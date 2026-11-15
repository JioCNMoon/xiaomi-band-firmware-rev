//  @ 0xc27a570  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c27a570(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int *unaff_r5;
  
  if (param_3 != 0) {
    func_0x0c1d284c();
    func_0x0c1d289e(unaff_r4 + 4);
    func_0x0c1d9eea(unaff_r4 + 4,0xffffffff);
    *unaff_r4 = 1;
    iVar2 = *unaff_r5;
    if (iVar2 == 0x2c6c07c0) {
      func_0x0c1c2d28();
      uVar1 = func_0x0c1d1eb0();
      func_0x0c2eee14(uVar1,0x200cdec0,0xff,0);
      uVar1 = func_0x0c1c073c();
      func_0x0c2eee14(uVar1,0x200c90a0,0xff,0);
    }
    else if ((iVar2 == 0x2c6c0820) || (iVar2 == 0x2c6c0800)) {
      FUN_0c279648();
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


