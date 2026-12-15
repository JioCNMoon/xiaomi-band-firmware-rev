// FUN_0c8d9f2c @ 0xc8d9f2c  (thumb)

void FUN_0c8d9f2c(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce006a8,*(undefined4 *)(param_1 + 8),param_1);
  if ((((*(int *)(param_1 + 0xc) < 0) && (*(int *)(param_1 + 0x10) == 0)) &&
      (*(char *)(param_1 + 0x14) == '\0')) && (*(int *)(param_1 + 0x18) < 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  if (*(char *)(param_1 + 0x1d) == '\0') {
    return;
  }
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar7 = uRam201178e4;
  for (piVar6 = (int *)iRam201178f8; piVar6 != (int *)0x201178f8; piVar6 = (int *)*piVar6) {
    uVar4 = piVar6[3];
    if ((0 < (int)uVar4) && ((int)uVar7 < (int)uVar4)) {
      uVar7 = uVar4;
    }
  }
  if (uRam201179d8 == uVar7) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar4 = uVar7 - uRam201179d8;
  bVar8 = CARRY4(uRam20117be0,uVar4);
  uRam20117be0 = uRam20117be0 + uVar4;
  iRam20117be4 = iRam20117be4 + ((int)uVar4 >> 0x1f) + (uint)bVar8;
  uVar9 = FUN_0c8fad24();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  uVar4 = (uint)uVar9;
  uVar3 = uVar7 + uVar4;
  iVar5 = iVar2 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar4);
  if ((int)((iVar5 - iRam20117be4) - (uint)(uVar3 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar3 < uRam20117be0))))
  {
    uRam20117be0 = uVar3;
    iRam20117be4 = iVar5;
  }
  iVar5 = FUN_0c278a10(0x20117be8);
  cVar1 = cRam20117d59;
  if (iVar5 == 0) {
    if (((int)uVar7 < (int)uRam201179d8) ||
       ((int)((iVar2 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar2,iRam20117be4) != SBORROW4(iVar2 - iRam20117be4,(uint)(uVar4 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar1,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar7) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar2 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar2,iRam20117be4) != SBORROW4(iVar2 - iRam20117be4,(uint)(uVar4 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,0xc8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam20117be0 - uVar4,
               (iRam20117be4 - iVar2) - (uint)(uRam20117be0 < uVar4),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar7;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar7);
  return;
}


