// FUN_0c8d8bb0 @ 0xc8d8bb0  (thumb)

void FUN_0c8d8bb0(uint param_1)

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
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if ((int)param_1 < 0) {
    return;
  }
  if (param_1 == 0) {
    param_1 = 5000;
  }
  if (uRam201178e4 == param_1) {
    return;
  }
  uRam201178e4 = param_1;
  FUN_0ca46938(&uStack_30,0x20,0x2ccb3144);
  FUN_0c281b38(uRam20117810,0x2cccd320,&uStack_30,0xc8d5f41,0);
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
    uStack_2c = 0x2ccccc8c;
    uStack_30 = 0x2ce00878;
    iStack_28 = iRam201179e4;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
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
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c280bc0(0x20117be8,0xc8d7ed1,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam20117be0 - uVar4,
               (iRam20117be4 - iVar2) - (uint)(uRam20117be0 < uVar4));
LAB_0c8d6e1a:
  uStack_30 = 0x2ce00858;
  uRam201179d8 = uVar7;
  uStack_2c = uVar7;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978);
  return;
}


