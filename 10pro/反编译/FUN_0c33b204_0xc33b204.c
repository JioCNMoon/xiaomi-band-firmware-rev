// FUN_0c33b204 @ 0xc33b204  (thumb)

undefined4 FUN_0c33b204(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  byte bVar6;
  undefined1 auStack_30 [20];
  
  iVar5 = (*pcRam20106ed8)();
  if ((iVar5 != 0) && (iVar5 = (*pcRam20106ed8)(), iVar5 != 0)) {
    *(undefined1 *)(param_1 + 2) = 0;
    return 0;
  }
  *pbRam20106e3c = *pbRam20106e3c & 0xfe;
  uVar4 = uRam20107002;
  uVar3 = uRam20107000;
  uVar1 = uRam20106e98;
  if (bRam20106ea2 == '\x01') {
    bVar6 = *pbRam20106e3c & 0x30;
    if ((*pbRam20106e3c & 0x30) == 0) {
      *(undefined1 *)(param_1 + 2) = 6;
      (**(code **)(*(int *)(iRam20106d3c + 0x1c) + 0x1c))();
      (**(code **)(*(int *)(iRam20106d3c + 0x1c) + 0x18))(*(int *)(iRam20106d3c + 0x1c),bVar6);
      bRam20106ea2 = bVar6;
      FUN_0c130d20(3,0x2cb66928,0x2cd063d8,uRam20107002,uRam20107000);
      return 0;
    }
    if (cRam20106ea1 == '\x10') {
LAB_0c33b2d6:
      *(undefined1 *)(param_1 + 2) = 5;
      cRam20106ea1 = 0;
      FUN_0c130d20(3,0x2cb6695c,0x2cd063d8,uVar4,uVar3);
      return 0;
    }
    if (cRam20106ea1 == '@') goto LAB_0c33b2a8;
  }
  else if (cRam20106ea1 == '\x10') {
    if ((*pbRam20106e3c & 0x30) != 0) goto LAB_0c33b2d6;
  }
  else if ((cRam20106ea1 == '@') && ((*pbRam20106e3c & 0x30) != 0)) {
LAB_0c33b2a8:
    *(undefined1 *)(param_1 + 2) = 7;
    cRam20106ea1 = 0;
    FUN_0c130d20(3,0x2cb66990,0x2cd063d8,uVar4,uVar3);
    return 0;
  }
  *param_1 = uRam20106e98;
  uVar2 = uRam20106e9a;
  param_1[1] = uRam20106e9a;
  uVar3 = uRam20107002;
  if ((uVar1 < 0x151) && (uVar2 < 0x1e1)) {
    if (cRam20106e96 == '\x06') {
      *(undefined1 *)(param_1 + 2) = 1;
      uVar4 = uRam20107000;
      uRam20106ccb = 1;
      FUN_0c142194(auStack_30);
      FUN_0c130d20(3,0x2cb669f0,0x2cd063d8,uVar1,uVar2,uVar3,uVar4);
    }
    else if (cRam20106e96 == '\a') {
      *(undefined1 *)(param_1 + 2) = 2;
      uRam20106ccb = 1;
    }
    else if (cRam20106e96 == '\0') {
      *(undefined1 *)(param_1 + 2) = 4;
      uVar4 = uRam20107000;
      uRam20106ccb = 2;
      FUN_0c142194(auStack_30);
      FUN_0c130d20(3,0x2cb66a38,0x2cd063d8,uVar1,uVar2,uVar3,uVar4);
    }
    return 0;
  }
  FUN_0c130d20(1,0x2cb669c8,uVar1,uVar2);
  return 1;
}


