// FUN_0c7638dc @ 0xc7638dc  (thumb)

void FUN_0c7638dc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_58;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined4 uStack_30;
  undefined *puStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uStack_1c = 0x2cc8ab98;
    uStack_20 = 0x2cddba84;
code_r0x0c76396a:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 8) == '\0') {
    return;
  }
  uVar1 = func_0x0c596428(param_2);
  switch(uVar1) {
  case 1:
    FUN_0c8f7474(0x2d,0,1);
    FUN_0c763ba8(8,&stack0xffffffef);
    break;
  case 2:
    uVar2 = 6;
    goto code_r0x0c763984;
  case 3:
    goto FUN_0c763780;
  case 4:
    if (iRam2010dffc == 0) {
      uStack_1c = 0x2cc52434;
code_r0x0c7639de:
      uStack_20 = 0x2cddbaf8;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
    }
    else {
      if (*(int *)(iRam2010dffc + 4) == 0) {
        uStack_1c = 0x2cc6581c;
        goto code_r0x0c7639de;
      }
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0x10))();
    }
    if (iRam2010e008 != 0) {
      FUN_0c87eda8();
      iRam2010e008 = 0;
    }
    if (iRam2010dfe8 != 0) {
      func_0x0c596ec8();
      iRam2010dfe8 = 0;
    }
FUN_0c763780:
    FUN_0c8a9ea4(0x2cc8aba4);
    iVar3 = FUN_0c20010c();
    if (iVar3 != 0) {
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc8ac54,iVar3);
      FUN_0c1feff0(iVar3);
    }
    func_0x0c596e18(auStack_78,0,0x2c);
    uStack_6c = 0x200eaec8;
    uStack_68 = 0x2cc50ec0;
    puStack_64 = &UNK_0c871e21;
    puStack_58 = &UNK_0c871e51;
    (*pcRam200eae94)(auStack_78);
    iVar3 = FUN_0c20010c();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8ac68,0x2cbe2cf8,0x2cddbae8);
    }
    else {
      FUN_0c1ffbe0(iVar3,0x2ccd01b8,0x2cbf0fcc);
      FUN_0c1ffa50(iVar3,0x2cc4b99c,0);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar3);
      FUN_0c1feff0(iVar3);
    }
    func_0x0c596e18(auStack_4c,0);
    uStack_46 = 0x11;
    uStack_40 = 0x200eaec8;
    puStack_38 = &UNK_0c871e21;
    puStack_2c = &UNK_0c871e51;
    (*pcRam200eae90)(auStack_4c);
    return;
  case 5:
    func_0x0c596f60(iRam2010e010,0);
    uVar2 = 2;
code_r0x0c763984:
    uVar1 = (undefined1)uVar2;
    puStack_2c = (undefined *)uVar2;
    if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
      if (uVar2 != 5) {
        iStack_28 = iRam2010e010;
        uStack_30 = 0x2cddbb4c;
        puStack_2c = (undefined *)iRam2010e014;
        FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8);
        return;
      }
      uStack_30 = 0x2cddbb4c;
      FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8);
      cRam2010e018 = cRam200e2f8d;
      if (cRam200e2f8d == '\b') {
LAB_0c763c6e:
        uStack_30 = 0x2cddbb4c;
        cRam200e2f8d = cRam2010e018;
        FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8);
        iVar3 = FUN_0c763708();
        if (iVar3 != 0) {
          (**(code **)(iVar3 + 0x68))();
        }
LAB_0c763c8a:
        if (cRam2010e018 == '\t') goto LAB_0c763c30;
      }
      else {
        if (cRam200e2f8d != '\t') goto LAB_0c763bf0;
LAB_0c763c30:
        FUN_0c8f7474(0x2d,1);
      }
      if (0xc < uVar2) goto LAB_0c763c40;
    }
    else {
      uStack_30 = 0x2cddbb4c;
      FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8);
      if ((uVar2 == 2) || (uVar2 == 6)) {
        cRam2010e018 = cRam200e2f8d;
        uRam200e2f8c = uVar1;
        if (cRam200e2f8d == '\b') goto LAB_0c763c6e;
        if (cRam200e2f8d == '\t') {
          FUN_0c8f7474(0x2d,1);
        }
      }
      else {
        cRam2010e018 = cRam200e2f8d;
        if (cRam200e2f8d != '\b') goto LAB_0c763c8a;
        if (uVar2 != 8) goto LAB_0c763c6e;
      }
    }
LAB_0c763bf0:
    UNRECOVERED_JUMPTABLE = *(code **)(uVar2 * 8 + 0x2cddbb64);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      cRam200e2f8d = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0);
      return;
    }
LAB_0c763c40:
    uStack_30 = 0x2cddbb4c;
    cRam200e2f8d = uVar1;
    puStack_2c = (undefined *)uVar2;
    FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8);
    return;
  case 6:
    if (iRam2010dffc == 0) {
      uStack_1c = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010dffc + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7639b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010dffc + 4) + 0x10))();
        return;
      }
      uStack_1c = 0x2cc6581c;
    }
    uStack_20 = 0x2cddbaf8;
    goto code_r0x0c76396a;
  case 9:
    uRam2010dfec = 0;
    uRam2010dff4 = 0;
  }
  return;
}


