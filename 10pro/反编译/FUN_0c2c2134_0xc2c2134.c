// FUN_0c2c2134 @ 0xc2c2134  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c2134(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = FUN_0c12afd0(param_2,1,param_3,*(undefined4 *)(param_1 + 0x8c)), param_3 != iVar1)) {
    FUN_0c2be4d4(param_1,0x2cb4f960);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


