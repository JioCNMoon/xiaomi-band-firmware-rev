// osType @ 0xc237f98  (thumb)

void osType(int param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6a51f3,0x2c6a5183,0x2c6a848f);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a5224,0x2c6a5183,0x2c6a848f);
    FUN_0c237314(param_2);
    *(int *)(param_1 + 0x38) = param_2;
    uRam200cbcb0 = func_0x0c3b4534(0x280001,&UNK_0c2b65f3,0);
  }
  return;
}


