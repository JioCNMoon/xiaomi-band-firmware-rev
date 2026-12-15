// FUN_0c8054c0 @ 0xc8054c0  (thumb)

void FUN_0c8054c0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  undefined8 uVar11;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 0x58) + 0x3c))();
  if (iVar2 == 1) {
    (**(code **)(*(int *)(param_1 + 0x58) + 0x38))();
    (**(code **)(*(int *)(param_1 + 0x58) + 0x34))();
    piVar3 = *(int **)(param_1 + 0x168);
    if (piVar3 == (int *)0x0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,piVar3[2],piVar3);
    if (*(char *)((int)piVar3 + 0x1d) == '\0') {
      return;
    }
    piVar5 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar5;
    *piVar5 = *piVar3;
    *piVar3 = 0;
    piVar3[1] = 0;
    *(undefined1 *)((int)piVar3 + 0x1d) = 0;
    piVar5 = piRam201178f4;
    *piVar3 = 0x201178f0;
    piVar3[1] = (int)piVar5;
    *piRam201178f4 = (int)piVar3;
    piRam201178f4 = piVar3;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar8 = uRam201178e4;
    piVar3 = piRam201178f8;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 0) {
        return;
      }
      func_0x0c596508(param_1 + 0x9c,0x168);
    }
    (**(code **)(*(int *)(param_1 + 0x58) + 0x38))(0);
    pcVar9 = *(code **)(*(int *)(param_1 + 0x58) + 0x30);
    (**(code **)(*(int *)(param_1 + 0x58) + 0x40))();
    (*pcVar9)();
    if ((*(char *)(param_1 + 0x16c) == '\0') || (*(int *)(param_1 + 0x168) == 0)) {
      return;
    }
    FUN_0c8d9b98(*(int *)(param_1 + 0x168),0);
    iVar2 = *(int *)(param_1 + 0x168);
    FUN_0ca4ef40(6,0,0x2cccd594,0x2cccc978,0x2ce0078c,*(undefined4 *)(iVar2 + 8),iVar2,0xec54);
    if ((*(int *)(iVar2 + 0xc) == 0xec54) ||
       (*(undefined4 *)(iVar2 + 0xc) = 0xec54, uVar8 = uRam201178e4, piVar3 = piRam201178f8,
       *(char *)(iVar2 + 0x1d) == '\0')) {
      return;
    }
  }
  for (; piVar3 != (int *)0x201178f8; piVar3 = (int *)*piVar3) {
    uVar6 = piVar3[3];
    if ((0 < (int)uVar6) && ((int)uVar8 < (int)uVar6)) {
      uVar8 = uVar6;
    }
  }
  if (uRam201179d8 == uVar8) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar6 = uVar8 - uRam201179d8;
  bVar10 = CARRY4(uRam20117be0,uVar6);
  uRam20117be0 = uRam20117be0 + uVar6;
  iRam20117be4 = iRam20117be4 + ((int)uVar6 >> 0x1f) + (uint)bVar10;
  uVar11 = FUN_0c8fad24();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  uVar6 = (uint)uVar11;
  uVar4 = uVar8 + uVar6;
  iVar7 = iVar2 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
  if ((int)((iVar7 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar7,iRam20117be4) != SBORROW4(iVar7 - iRam20117be4,(uint)(uVar4 < uRam20117be0))))
  {
    uRam20117be0 = uVar4;
    iRam20117be4 = iVar7;
  }
  iVar7 = FUN_0c278a10(0x20117be8);
  cVar1 = cRam20117d59;
  if (iVar7 == 0) {
    if (((int)uVar8 < (int)uRam201179d8) ||
       ((int)((iVar2 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar2,iRam20117be4) != SBORROW4(iVar2 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar1,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar8) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar2 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar2,iRam20117be4) != SBORROW4(iVar2 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar6,
               (iRam20117be4 - iVar2) - (uint)(uRam20117be0 < uVar6),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar8;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar8);
  return;
}


