//  @ 0xc237cb0  (thumb)

void FUN_0c237cb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + param_4) = param_3;
  *(undefined2 *)(unaff_r7 + 0x28) = unaff_r6;
  func_0x0c06b0e8(6,0x2c648194,0x2c6a5183,0x2c6a839d);
  if (iRam200cbcac != 0) {
    func_0x0c3b5ca0();
    iRam200cbcac = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  uRam200ba270 = 0;
  func_0x0c06b0e8(6,0x2c6a514d,0x2c6a5183,0x2c6a839d);
  return;
}


