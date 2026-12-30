// FUN_0c107e24 @ 0xc107e24  (thumb)

uint FUN_0c107e24(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar5 = 0;
    FUN_0c124180(0x2cb26538,0xc1);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    uStack_38 = *(undefined4 *)(param_1 + 8);
    uStack_34 = *(undefined4 *)(param_1 + 0xc);
    unaff_r4 = param_1;
    if (iVar5 != 0) {
      iVar5 = iVar5 + 8;
      uVar1 = FUN_0c109438(iVar5,0x50,0x2cb2656c,0x2cb26564,0x2cb26594,0x2cb2658c,0x2cb26580);
      iVar2 = FUN_0c1093f8(iVar5,uVar1,param_2,param_3,&uStack_38);
      FUN_0c136424(&uStack_30);
      uVar1 = FUN_0c109438(iVar5,0x50,0x2cb2659c,uStack_30,uStack_2c,uStack_28,uStack_24);
      iVar5 = FUN_0c1093f8(iVar5,uVar1,param_2 + iVar2,param_3 - iVar2,&uStack_38);
      uVar6 = *(uint *)(param_1 + 8);
      uVar3 = iVar5 + iVar2;
      *(uint *)(param_1 + 8) = uVar6 + uVar3;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,uVar3);
      return uVar3;
    }
  }
  uVar7 = FUN_0c124180(0x2cb26538,199);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  *(int *)(iVar2 + 0x58) = iVar2;
  *(int *)(iVar4 + 0x58) = unaff_r4;
  *(int *)(iVar5 + 0x58) = unaff_r4;
  *(int *)(unaff_r4 + 0x54) = unaff_r4;
  *(int *)(unaff_r5 + 0x54) = unaff_r4;
  *(int *)(param_4 + 0x58) = unaff_r4;
  iVar5 = *(int *)(iVar2 + 0x14);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb26538,0xfa,0);
  }
  else {
    iVar2 = report_screen_on_count_power_event(0x58);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,iVar5,0x58);
      *(int *)(iVar4 + 0x14) = iVar2;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf7f8);
  return 0xfffffff4;
}


