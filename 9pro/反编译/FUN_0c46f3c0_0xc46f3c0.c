// FUN_0c46f3c0 @ 0xc46f3c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c46f3c0(int *param_1,int param_2)

{
  int iVar1;
  int iStack00000000;
  int iStack00000004;
  
  if (param_2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iStack00000004 = *param_1;
  if (iStack00000004 < 1) {
    iStack00000000 = param_2;
    FUN_0c06b0e8(3,0x2c79a2c0,0x2c6923b3,0x2c79b1c6);
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[1];
  }
  return iVar1;
}


