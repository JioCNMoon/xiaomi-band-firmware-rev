// FUN_0c20f1a0 @ 0xc20f1a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20f1a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r7;
  uint uVar5;
  undefined4 uVar6;
  undefined4 in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  
  iVar2 = *(int *)(unaff_r7 + 0x14) - (param_3 * param_4 + -0x37);
  if (in_ZR || in_NG != in_OV) {
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 7;
    }
  }
  else {
    iVar1 = iVar2 + -0x24;
    if (iVar2 + -0x24 < 0) {
      iVar1 = iVar2 + -0x1d;
    }
  }
  FUN_0c20c76c(*(undefined4 *)(unaff_r7 + 0x48),iVar1 >> 3);
  FUN_0c20dc7c();
  FUN_0c20cdf4();
  if (*(int *)(unaff_r7 + 0x40) == -1) {
    iVar2 = 0x7fffffff;
    uVar4 = 0;
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar5 = 0xffffffff;
    do {
      FUN_0c20c100(uVar3);
      FUN_0c20e548(uVar6,(int)(char)uVar4);
      iVar1 = FUN_0c20c9f8();
      if (iVar1 < iVar2) {
        uVar5 = uVar4;
      }
      uVar4 = uVar4 + 1;
      if (iVar1 < iVar2) {
        iVar2 = iVar1;
      }
      FUN_0c20c100(uVar3);
    } while (uVar4 != 8);
    *(uint *)(unaff_r7 + 0x40) = uVar5;
    if (7 < uVar5) {
      iVar1 = 0x2cd862f8;
      func_0x0c596c78(3,0x2cbdfac8,0x11c);
      iVar2 = func_0x0c595d28();
      *(int *)(iVar2 + 0x3c) = iVar2;
      *(undefined4 *)(iVar1 + 0x30) = 0x2cbda4e4;
      coprocessor_load(0xc,in_cr2,in_r12);
      *(int *)(unaff_r7 + 0x2c) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  FUN_0c20c100(*(undefined4 *)(unaff_r7 + 0x48));
  FUN_0c20e548(*(undefined4 *)(unaff_r7 + 4),(int)(char)uVar3);
  return 1;
}


