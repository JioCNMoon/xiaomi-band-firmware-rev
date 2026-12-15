// FUN_0c97fd48 @ 0xc97fd48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c97fd48(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  char in_CY;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c983d1c(0x2ce0f3d8,0x2cced2ac,*param_1);
    func_0x0c595e30(param_3,0x200ebf68,0x60);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x13] + 0x14);
    uVar1 = *(undefined4 *)(param_1[0x13] + 0xc);
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 0x14) = uVar1;
    *(undefined4 *)(param_3 + 0x18) = 0;
    return;
  }
  FUN_0ca3dfe4(0x2ccef56c,0x301,0);
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c97e774();
  FUN_0c97e78c(1);
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(byte *)(unaff_r4 + 0x87) = *(byte *)(unaff_r4 + 0x87) | 1;
  return;
}


