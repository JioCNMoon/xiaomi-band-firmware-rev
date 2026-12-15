// FUN_0c35f258 @ 0xc35f258  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c35f258(undefined4 param_1,undefined4 *param_2,undefined1 param_3,uint param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  
  if (param_2 == (undefined4 *)0x0) {
    return 7;
  }
  uStack_1c = *param_2;
  uStack_18 = *(undefined2 *)(param_2 + 1);
  uStack_16 = param_3;
  if (param_4 < 4) {
    uStack_15 = (undefined1)param_4;
    uStack_14 = param_5;
    iVar1 = FUN_0cb8c1f0(&uStack_1c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfeadc,0x2cda0670,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  FUN_0ca3dfe4(0x2cbfe51c,0x47,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


