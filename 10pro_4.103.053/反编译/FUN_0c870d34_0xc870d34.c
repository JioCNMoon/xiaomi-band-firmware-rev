// FUN_0c870d34 @ 0xc870d34  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c870d34(int param_1,int param_2,code *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  code *pcStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  cVar1 = *(char *)(param_2 + 0x58);
  iVar2 = func_0x0c596660(0xac);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cc4b99c,0x2cdf9ee4);
    if (param_4 == 2) {
      iVar2 = FUN_0c8fcb18(2,param_3,0);
      if (iVar2 != 0) {
        FUN_0c8fcaf8();
        FUN_0c8fca8c(iVar2);
      }
    }
    else {
      iVar2 = FUN_0c8fcb18(1,param_3,0);
      if (iVar2 != 0) {
        FUN_0c8fcaf8();
        FUN_0c8fca8c(iVar2);
      }
    }
    func_0x0c595d30(&iStack_90);
    puStack_8c = &UNK_0c871cbd;
    uStack_5c = 0;
    uStack_58 = 0;
    puStack_7c = &UNK_0c871cc9;
    iStack_90 = param_1;
    pcStack_74 = param_3;
    FUN_0c870b80();
    if (param_3 != (code *)0x0) {
      (*param_3)(&iStack_90);
    }
    return;
  }
  func_0x0c595e00(iVar2,0,0xac);
  if (cVar1 == '\0') {
    FUN_0c871764(param_1,param_2,iVar2,param_3,param_4,0);
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0c8716e4(param_2,iVar2);
      FUN_0c871690(&uStack_e8,*(undefined4 *)(param_2 + 0x2c));
      uStack_c8 = uStack_e8;
      uStack_c4 = uStack_e4;
      uStack_c0 = uStack_e0;
      uStack_bc = uStack_dc;
      uStack_b8 = uStack_d8;
      uStack_b4 = uStack_d4;
      iStack_b0 = iStack_d0;
      uStack_ac = uStack_cc;
      uStack_98 = uStack_d8;
      uStack_94 = uStack_d4;
      iStack_90 = iStack_d0;
      puStack_8c = (undefined *)uStack_cc;
      uStack_88 = uStack_e8;
      uStack_84 = uStack_e4;
      uStack_80 = uStack_e0;
      uStack_78 = uStack_d8;
      iStack_70 = iStack_d0;
      uStack_6c = uStack_cc;
      uStack_68 = uStack_e8;
      uStack_64 = uStack_e4;
      uStack_60 = uStack_e0;
      uStack_54 = uStack_d4;
      iStack_50 = iStack_d0;
      uStack_4c = uStack_cc;
      uStack_38 = uStack_d8;
      uStack_34 = uStack_d4;
      iStack_30 = iStack_d0;
      uStack_2c = uStack_cc;
LAB_0c870e0e:
      puStack_f0 = &uStack_c8;
      if (*(char *)(param_2 + 0x6c) == '\0') {
        uVar4 = 3;
      }
      else {
        uVar4 = 7;
      }
      iVar3 = FUN_0c8717ec(param_1,param_2,iVar2,uVar4,puStack_f0,&UNK_0c870edd,param_5);
      if (iVar3 == 0) {
        FUN_0c871a70(param_1,iVar2,param_3,param_2,param_4);
        return;
      }
      return;
    }
  }
  else {
    FUN_0c871764(param_1,param_2,iVar2,param_3,param_4,param_2 + 0x24);
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0c8716e4(param_2,iVar2);
      FUN_0c871504(param_2,&uStack_c8);
      goto LAB_0c870e0e;
    }
  }
  if ((param_1 != 0) && (iVar2 != 0)) {
    if ((*(int *)(iVar2 + 4) != 0) || (*(int *)(iVar2 + 8) != 0)) {
      FUN_0c870804(param_1,iVar2);
    }
    if ((param_4 & 0xff) == 2) {
      graphics_2(param_1,param_3,param_2);
    }
    else {
      func_0x0c5964b8(param_1,1);
      app_tbspk_mode_init_6(param_1,param_3,param_2);
    }
    (*(code *)0x1c066089)(iVar2);
    return;
  }
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(3,0,0x2ccc12d4,&stack0xffffffdc);
  }
  return;
}


