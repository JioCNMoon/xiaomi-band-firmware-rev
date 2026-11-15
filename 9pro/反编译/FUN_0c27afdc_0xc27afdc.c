//  @ 0xc27afdc  (thumb)

void FUN_0c27afdc(int param_1,int param_2)

{
  if (param_2 == 0x12) {
    if (*(int *)(param_1 + 0x38) == 0) {
      func_0x0c06b0e8(4,0x2c6bd4e7,0x2c6bf31a,0x2c6c02c5);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 2;
      FUN_0c27af94();
    }
  }
  else if (param_2 == 0x16) {
    func_0x0c06b0e8(6,0x2c6bd50b,0x2c6bf31a,0x2c6c01cf,0x2c6a9bd9);
    func_0x0c25db30(0);
  }
  else if (param_2 == 4) {
    func_0x0c06b0e8(6,0x2c6bd50b,0x2c6bf31a,0x2c6c01cf,0x2c6a9baa);
    func_0x0c25de98(1);
  }
  return;
}


