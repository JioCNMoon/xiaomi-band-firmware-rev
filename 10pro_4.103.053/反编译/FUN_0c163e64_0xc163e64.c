// FUN_0c163e64 @ 0xc163e64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c163e64(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float afStack_24 [2];
  
  if (*(char *)(param_1 + 0x1d9) == '\0') {
    FUN_0c1615e8(*(undefined4 *)(param_1 + 0x1d4),3);
    FUN_0c16162c(0x7f7fffff,0x7f7fffff,0xff7fffff,*(undefined4 *)(param_1 + 0x1d4));
    iVar1 = FUN_0c14d0cc(param_2,param_3,0x1c04fa5d,*(undefined4 *)(param_1 + 0x1d4));
    if (iVar1 != 0) {
      FUN_0c162230(*(undefined4 *)(param_1 + 0x1d4));
      fVar2 = *(float *)(param_3 + 8);
      FUN_0c16168c(*(undefined4 *)(param_1 + 0x1d4),&fStack_30,&fStack_2c,&fStack_28,afStack_24);
      FUN_0c16162c(fStack_30 - fVar2,fStack_2c - fVar2,fVar2 + fStack_28,fVar2 + afStack_24[0],
                   *(undefined4 *)(param_1 + 0x1d4));
      iVar1 = *(int *)(param_1 + 0x1d4);
      *(undefined1 *)(param_1 + 0x1d9) = 1;
    }
    return iVar1;
  }
  FUN_0c175ce8(3,0x2cbdd134,0x42,0x2cd81d64,0x2cbda4e4,0x2cbdd17c);
  FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


