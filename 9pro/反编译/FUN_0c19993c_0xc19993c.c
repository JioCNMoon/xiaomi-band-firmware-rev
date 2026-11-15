//  @ 0xc19993c  (thumb)

void FUN_0c19993c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
  iVar1 = FUN_0c187530();
  iVar3 = unaff_r5 + 0x50;
  if (iVar3 != iVar1) {
    func_0x0c06b0e8(6,0x2c67500d,0x2c674d55,0xffffffff);
    *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
    puVar2 = (undefined4 *)create_setting();
    (**(code **)(*(int *)*puVar2 + 0x24))();
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
  iVar1 = FUN_0c187530();
  if (iVar3 != iVar1) {
    func_0x0c06b0e8(6,0x2c67501b,0x2c674d55,0x1f);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
    puVar2 = (undefined4 *)create_setting();
    (**(code **)(*(int *)*puVar2 + 0x24))();
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
  iVar1 = FUN_0c187530();
  if (iVar3 != iVar1) {
    func_0x0c06b0e8(6,0x2c67502d,0x2c674d55,1);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
    puVar2 = (undefined4 *)create_setting();
    (**(code **)(*(int *)*puVar2 + 0x24))();
  }
  return;
}


