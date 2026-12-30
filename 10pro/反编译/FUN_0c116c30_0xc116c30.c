// FUN_0c116c30 @ 0xc116c30  (thumb)

void FUN_0c116c30(int param_1,byte *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) != 3) {
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb27a74);
      }
      FUN_0c114418(0x2cb27a4c,0x548);
    }
    if (*(int *)(param_2 + 0x24) == 0) {
      FUN_0c114418(0x2cb27a4c,0x54d);
    }
    FUN_0c11e764(param_1);
    iVar3 = *(int *)(param_2 + 8);
    FUN_0c11ea30(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0x1c);
    FUN_0c11e764(uVar5);
    if ((iVar3 != 0) && (pcVar1 = *(code **)(iVar3 + 0x54), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_2);
    }
    iVar3 = *(int *)(param_2 + 0x20);
    piVar2 = *(int **)(param_2 + 0x24);
    pbVar4 = param_2 + 0x20;
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *(byte **)(param_2 + 0x20) = pbVar4;
    *(byte **)(param_2 + 0x24) = pbVar4;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    FUN_0c11e764(uVar5);
    iVar3 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x80) = pbVar4;
    *(int *)(param_2 + 0x20) = iVar3;
    *(undefined4 **)(param_2 + 0x24) = (undefined4 *)(param_1 + 0x80);
    *(byte **)(iVar3 + 4) = pbVar4;
    iVar3 = *(int *)(param_2 + 8);
    *(int *)(param_2 + 0x1c) = param_1;
    if ((*(int *)(iVar3 + 0xdc4) == param_1) || (*(int *)(iVar3 + 0xdc8) == param_1)) {
      *param_2 = *param_2 | 4;
      *(int *)(iVar3 + 0xdd4) = *(int *)(iVar3 + 0xdd4) + 1;
      *param_2 = *param_2 & 0xef;
    }
    FUN_0c11e764(param_1);
    FUN_0c11ea30(param_2);
    return;
  }
  if (0xfffffff < uRam200c8568) {
    FUN_0c130d20(6,0x2cb27a04);
  }
  FUN_0c114418(0x2cb27a4c,0x541);
  return;
}


