// FUN_0c1e7328 @ 0xc1e7328  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c1e7328(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a3b8);
    return 5;
  }
  iVar1 = ps_record_2(1,0x70);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x60) = param_3;
    *(undefined4 *)(iVar1 + 100) = param_2;
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,iVar1);
    *param_1 = iVar1;
    return 0;
  }
  FUN_0ca3dfe4(0x2cbcfed4,0xcd,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


