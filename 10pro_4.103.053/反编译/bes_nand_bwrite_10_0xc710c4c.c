// bes_nand_bwrite_10 @ 0xc710c4c  (thumb)

void bes_nand_bwrite_10(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0c5f7534(param_2,0,param_3 * 100 + *(int *)(param_4 + 0xa8),0,0,1);
    FUN_0c5f7ad4(param_2,3);
    func_0x0c5964a8(param_2,&UNK_0c710f8d);
    (*(code *)0x2c6c0d)(param_2,&UNK_0c710f8d,4,param_4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7b380,0x2cc7b4b4,0x2cdd631c);
  return;
}


