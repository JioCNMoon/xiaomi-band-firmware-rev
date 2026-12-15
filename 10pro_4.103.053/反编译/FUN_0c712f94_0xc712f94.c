// FUN_0c712f94 @ 0xc712f94  (thumb)

undefined4 FUN_0c712f94(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r8;
  
  iVar1 = iRam2010a360;
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc7b8f0,0x13f,0);
    goto LAB_0c713112;
  }
  puVar3 = (undefined4 *)0x200de52c;
  unaff_r8 = (int *)0x2010a360;
  if (iRam200de52c == 0) goto LAB_0c712fb6;
  iRam200de52c = FUN_0ca53f70(0x2cc7b94c,0);
  if (iRam200de52c == 0) goto LAB_0c712fb6;
  iVar2 = FUN_0c9136f0(0x2cc7b94c);
  if (iVar2 == 0) {
    iRam200de52c = -1;
    FUN_0ca4ef40(3,0,0x2cc7b960,0x2cc452d0,0x2cdd6620);
  }
  else {
    while( true ) {
      *puVar3 = 0;
LAB_0c712fb6:
      if (iVar1 == 0) {
        unaff_r5 = FUN_0c20010c();
      }
      else {
        unaff_r5 = FUN_0c1ff578(iVar1);
      }
      FUN_0c1ffed0(unaff_r5,0x2cc7b934);
      FUN_0c1ffbe0(unaff_r5,0x2cc7b934,*param_2);
      if (param_1 != 0) {
        iVar1 = FUN_0c1ff808(unaff_r5,param_1);
        unaff_r6 = param_1;
        if (iVar1 == 0) {
LAB_0c713112:
          iVar1 = FUN_0c20010c();
          FUN_0c1ff898(unaff_r5,unaff_r6,iVar1);
        }
        param_1 = FUN_0c1ff808(iVar1,0x2cc7b940);
        if (param_1 == 0) {
          FUN_0c1ffa50(iVar1,0x2cc7b940,*(undefined1 *)(param_2 + 1));
        }
        else {
          iVar2 = FUN_0c200264();
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc7b990,0x2cc452d0,0x2cdd6630);
          }
          *(uint *)(param_1 + 0xc) = *(byte *)(param_2 + 1) + 1;
        }
      }
      param_2 = (undefined4 *)FUN_0c1ff65c(unaff_r5);
      FUN_0c1feff0(unaff_r5);
      if (param_2 == (undefined4 *)0x0) break;
      iVar4 = *unaff_r8;
      iVar2 = func_0x0c5975d8(param_2);
      iVar2 = norflash_calib_magic_word_valid_3(iVar4,iVar2 + 1);
      *unaff_r8 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd6630);
        return 0xffffffff;
      }
      func_0x0c596378(iVar2,param_2);
      iVar2 = func_0x0c5975d8(param_2);
      if (iVar2 != 0) {
        if (iRam2010a33c != 0) {
          FUN_0ca57f88();
        }
        if (iRam2010a340 != 0) {
          FUN_0ca57f88();
        }
        iRam2010a33c = FUN_0ca4e878(0x2cc7b9cc);
        iRam2010a340 = FUN_0ca57fd4(iVar2);
        func_0x0c595e30(iRam2010a340,param_2,iVar2);
        iRam2010a344 = iVar2;
        FUN_0ca6c144(1,0x2010a348,0xc712de9,0x2010a33c,0,0);
        FUN_0c200308(param_2);
        return 0;
      }
      FUN_0ca3dfe4(0x2cc7b8f0,0xbc,0);
      puVar3 = (undefined4 *)0x0;
    }
    FUN_0ca4ef40(3,0,0x2cc7b9ac,0x2cc452d0,0x2cdd6630);
  }
  return 0xffffffff;
}


