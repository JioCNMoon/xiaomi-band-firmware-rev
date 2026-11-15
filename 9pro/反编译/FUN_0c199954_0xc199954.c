//  @ 0xc199954  (thumb)

void FUN_0c199954(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  
  func_0x0c06b0e8();
  *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
  puVar1 = (undefined4 *)create_setting();
  (**(code **)(*(int *)*puVar1 + 0x24))();
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
  iVar2 = FUN_0c187530();
  if (unaff_r5 != iVar2) {
    func_0x0c06b0e8(6,0x2c67501b,0x2c674d55,0x1f);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
    puVar1 = (undefined4 *)create_setting();
    (**(code **)(*(int *)*puVar1 + 0x24))();
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
  iVar2 = FUN_0c187530();
  if (unaff_r5 != iVar2) {
    func_0x0c06b0e8(6,0x2c67502d,0x2c674d55,1);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
    puVar1 = (undefined4 *)create_setting();
    (**(code **)(*(int *)*puVar1 + 0x24))();
  }
  return;
}


