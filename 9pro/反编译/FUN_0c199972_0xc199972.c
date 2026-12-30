// FUN_0c199972 @ 0xc199972  (thumb)

void FUN_0c199972(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
  iVar1 = FUN_0c187530();
  if (unaff_r5 != iVar1) {
    FUN_0c06b0e8(6,0x2c67501b,0x2c674d55,0x1f);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676430;
    puVar2 = (undefined4 *)FUN_0c198996();
    (**(code **)(*(int *)*puVar2 + 0x24))();
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
  iVar1 = FUN_0c187530();
  if (unaff_r5 != iVar1) {
    FUN_0c06b0e8(6,0x2c67502d,0x2c674d55,1);
    *(undefined4 *)(unaff_r7 + 4) = 0x2c676438;
    puVar2 = (undefined4 *)FUN_0c198996();
    (**(code **)(*(int *)*puVar2 + 0x24))();
  }
  return;
}


