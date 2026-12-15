// FUN_0c36c89c @ 0xc36c89c  (thumb)

undefined4 FUN_0c36c89c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  int aiStack_48 [2];
  int iStack_40;
  int aiStack_38 [2];
  int iStack_30;
  
  bVar1 = iRam20103244 == 3;
  uStack_54 = 0;
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  iVar2 = FUN_0c347cb4(*param_3,auStack_50);
  if (iVar2 < 0) {
    return 0xfffffffb;
  }
  iVar2 = FUN_0ca4803c(param_3[1]);
  iVar3 = FUN_0ca4803c(param_3[2]);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  FUN_0ca4ef40(6,0,0x2cc0496c,*param_3,iVar2,iVar3);
  FUN_0ca61a5c(2,aiStack_48);
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar7 = (uint)bVar1 << 1;
    if (iVar3 == 0) {
      iVar6 = 0;
      do {
        uStack_54._0_3_ = CONCAT21(1,(undefined1)uStack_54);
        uStack_54 = CONCAT13((char)iVar6,(undefined3)uStack_54);
        iVar3 = FUN_0c34dfdc(param_1,auStack_50,iVar7,&uStack_54,4);
        if (iVar3 != 0) goto LAB_0c36c944;
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
    }
    else {
      iVar6 = 0;
      do {
        uStack_54._0_3_ = CONCAT21(1,(undefined1)uStack_54);
        uStack_54 = CONCAT13((char)iVar6,(undefined3)uStack_54);
        iVar5 = FUN_0c34dfdc(param_1,auStack_50,iVar7,&uStack_54,4);
        if (iVar5 != 0) goto LAB_0c36c944;
        iVar6 = iVar6 + 1;
        FUN_0ca545cc(iVar3 * 1000);
      } while (iVar2 != iVar6);
    }
  }
LAB_0c36c950:
  FUN_0ca61a5c(2,aiStack_38);
  iVar3 = (aiStack_38[0] - aiStack_48[0]) * 1000 + (iStack_30 - iStack_40) / 1000000;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0ca9dd58((int)((longlong)iVar2 * 1000),
                         (int)((ulonglong)((longlong)iVar2 * 1000) >> 0x20),iVar3,0);
  }
  FUN_0ca4ef40(6,0,0x2cc049c4,iVar2,iVar3,uVar4);
  return 0;
LAB_0c36c944:
  FUN_0ca4ef40(6,0,0x2cc0499c,iVar6);
  iVar2 = iVar6;
  goto LAB_0c36c950;
}


