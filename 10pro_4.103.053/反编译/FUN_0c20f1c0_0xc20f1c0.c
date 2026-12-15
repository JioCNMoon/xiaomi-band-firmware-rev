// FUN_0c20f1c0 @ 0xc20f1c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20f1c0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r7;
  uint uVar5;
  undefined4 uVar6;
  undefined4 in_r12;
  undefined4 in_cr2;
  
  FUN_0c20c76c();
  FUN_0c20dc7c();
  FUN_0c20cdf4();
  if (*(int *)(unaff_r7 + 0x40) == -1) {
    iVar4 = 0x7fffffff;
    uVar3 = 0;
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar5 = 0xffffffff;
    do {
      FUN_0c20c100(uVar2);
      FUN_0c20e548(uVar6,(int)(char)uVar3);
      iVar1 = FUN_0c20c9f8();
      if (iVar1 < iVar4) {
        uVar5 = uVar3;
      }
      uVar3 = uVar3 + 1;
      if (iVar1 < iVar4) {
        iVar4 = iVar1;
      }
      FUN_0c20c100(uVar2);
    } while (uVar3 != 8);
    *(uint *)(unaff_r7 + 0x40) = uVar5;
    if (7 < uVar5) {
      iVar1 = 0x2cd862f8;
      func_0x0c596c78(3,0x2cbdfac8,0x11c);
      iVar4 = func_0x0c595d28();
      *(int *)(iVar4 + 0x3c) = iVar4;
      *(undefined4 *)(iVar1 + 0x30) = 0x2cbda4e4;
      coprocessor_load(0xc,in_cr2,in_r12);
      *(int *)(unaff_r7 + 0x2c) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
  FUN_0c20c100(*(undefined4 *)(unaff_r7 + 0x48));
  FUN_0c20e548(*(undefined4 *)(unaff_r7 + 4),(int)(char)uVar2);
  return 1;
}


