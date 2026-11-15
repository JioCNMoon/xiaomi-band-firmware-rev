//  @ 0xc1f967c  (thumb)

void FUN_0c1f967c(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(param_4 + 1) = param_3;
  *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 2) = 3;
  *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 3) = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x60,param_2,0x150);
  *(undefined4 *)(unaff_r7 + 0x60) = 0xa2a08;
  *(undefined2 *)(unaff_r7 + 0x68) = 0x26;
  func_0x0c4349f0(unaff_r7 + 0x70);
  func_0x0c44f53e(unaff_r7 + 0x60);
  func_0x0c06b0e8(6,0x2c68e627,0x2c685930,0x2c690d4a);
  if (*(int *)(unaff_r4 + 4) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(unaff_r4 + 4) = 0;
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  func_0x0c1d8498();
  return;
}


