//  @ 0xc03f06e  (thumb)

int FUN_0c03f06e(undefined4 *param_1)

{
  int iVar1;
  undefined2 unaff_r6;
  undefined4 unaff_r8;
  
  *param_1 = unaff_r8;
  *(undefined2 *)(param_1 + 1) = unaff_r6;
  func_0x0c068350();
  iVar1 = func_0x0c45bb8c();
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5d9923,0x2c5da21e,-iVar1);
    func_0x0c0707a4();
  }
  return iVar1;
}


