//  @ 0xc30a8c4  (thumb)

void FUN_0c30a8c4(int *param_1)

{
  int iVar1;
  int unaff_r4;
  
  (**(code **)(*param_1 + 8))(param_1,*(undefined1 *)(unaff_r4 + 0x24),0);
  func_0x0c049d4c(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),1);
  func_0x0c049d4c(20000);
  iVar1 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c5db2f6,iVar1);
    func_0x0c0707a4();
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6f36f0);
      func_0x0c06b0e8(1,0x2c6f3710,iVar1);
    }
  }
  return;
}


