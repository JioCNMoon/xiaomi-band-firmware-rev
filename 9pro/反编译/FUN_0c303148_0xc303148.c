// FUN_0c303148 @ 0xc303148  (thumb)

undefined4 FUN_0c303148(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xe4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xda4);
    }
  }
  iStack_2c = 0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c3078d0(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffdc;
  }
  else {
    iVar3 = FUN_0c308ba0(param_2,&iStack_2c);
    iVar1 = iStack_2c;
    if (-1 < iVar3) {
      FUN_0c3029d4();
      if (iVar1 != 0) {
        param_2 = iVar1;
      }
      iVar5 = FUN_0c30af20(iVar5,param_2,&uStack_30,0,&iStack_28,aiStack_24);
      uVar2 = uStack_30;
      if ((iVar5 == 0) && (iStack_28 != 0)) {
        uVar2 = 0xffffffec;
LAB_0c3031d8:
        FUN_0c2ff1ae(uVar2);
        iVar3 = -1;
      }
      else {
        if (aiStack_24[0] != 0) {
          uVar2 = 0xffffffd8;
          goto LAB_0c3031d8;
        }
        if (iVar5 == 0) {
          uVar2 = 0xfffffffe;
          goto LAB_0c3031d8;
        }
        iVar3 = *(int *)(iVar5 + 8);
        if ((*(int *)(iVar3 + 0x48) != 0) &&
           (*(int *)(iVar3 + 0x48) < *(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0xdd0))) {
          uVar2 = 0xffffffe9;
          goto LAB_0c3031d8;
        }
        iVar4 = FUN_0c0675e6(uStack_30,5);
        if (iVar4 == 0) {
LAB_0c30322e:
          uVar2 = 0xffffffef;
          goto LAB_0c3031d8;
        }
        if (*(int *)(iVar3 + 0xe8) != 0) {
          uVar2 = 0xffffffe2;
          goto LAB_0c3031d8;
        }
        iVar4 = alarm_data_module_ringtimes_increase(3,iVar5,uVar2,param_3);
        iVar3 = 0;
        if (iVar4 == 0) {
          iVar5 = FUN_0c30abe4(iVar5,uStack_30);
          if (iVar5 != 0) goto LAB_0c30322e;
          uVar2 = 0xffffffe4;
          goto LAB_0c3031d8;
        }
      }
      FUN_0c302580();
      FUN_0c070790(iVar1);
      if (iVar3 != -1) {
        return 0;
      }
      goto LAB_0c303182;
    }
    uVar2 = 0xfffffff4;
  }
  FUN_0c2ff1ae(uVar2);
LAB_0c303182:
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


