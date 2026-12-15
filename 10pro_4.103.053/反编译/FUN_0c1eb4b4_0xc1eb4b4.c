// FUN_0c1eb4b4 @ 0xc1eb4b4  (thumb)

undefined4 FUN_0c1eb4b4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined1 uStack_44;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2cbd0fa0,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab38);
  lVar4 = FUN_0ca4fa14(0);
  piVar1 = piRam200cef20;
  lRam200fe530 = lVar4;
  if (iRam200fe538 == 0) {
    iRam200fe538 = 1;
  }
  else {
    lVar4 = lVar4 - CONCAT44(lRam200fe530._4_4_,(undefined4)lRam200fe530);
    if ((int)((ulonglong)lVar4 >> 0x20) < (int)(uint)((uint)lVar4 < 0x3d)) {
      iRam200fe538 = iRam200fe538 + 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
      lRam200fe530 = CONCAT44(lRam200fe530._4_4_,(undefined4)lRam200fe530);
      if (2 < iRam200fe538) {
        lRam200fe530._0_4_ = 0;
        lRam200fe530._4_4_ = 0;
        iRam200fe538 = 0;
        func_0x0c596e18(auStack_78,0,0x58);
        uStack_70 = 0x73;
        auStack_78[0] = 3;
        uStack_68 = FUN_0ca4fa14(0);
        uStack_60 = 0;
        uStack_44 = 3;
        uStack_58 = 1;
        FUN_0c1defb8(auStack_78,0x58);
        FUN_0ca4ef40(6,0,0x2cbd0f38,0x2cbcb8a4,0x2cbd0cec,0x2cd7a978,1,1);
        piVar1 = piRam200cef20;
        lRam200fe530 = CONCAT44(lRam200fe530._4_4_,(undefined4)lRam200fe530);
      }
    }
    else {
      iRam200fe538 = 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
    }
  }
  do {
    if (piVar1 == (int *)0x200cef20) {
      uStack_20 = FUN_0c347c5c(param_1);
      uStack_24 = 0x2cd7a724;
      uStack_28 = 0x2cbc4b3c;
      FUN_0ca4ef40(6,0,0x2cbd0c6c,0x2cbcb8a4);
      uVar3 = 0xffffffff;
      lVar4 = lRam200fe530;
LAB_0c1ea6c6:
      lRam200fe530._4_4_ = (undefined4)((ulonglong)lVar4 >> 0x20);
      lRam200fe530._0_4_ = (undefined4)lVar4;
      return uVar3;
    }
    iVar2 = FUN_0c347bf4(piVar1[0xc],param_1);
    if (iVar2 == 0) {
      FUN_0c1e93c0(piVar1 + 4,8);
      FUN_0c1e93c0(piVar1 + 4,5);
      uVar3 = 0;
      lVar4 = lRam200fe530;
      goto LAB_0c1ea6c6;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}


