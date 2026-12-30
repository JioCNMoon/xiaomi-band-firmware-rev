// FUN_0c39deda @ 0xc39deda  (thumb)

void FUN_0c39deda(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = blend_mode();
  *(undefined4 *)(unaff_r4 + 0x290) = uVar1;
  (**(code **)(**(int **)(unaff_r4 + 0x2a0) + 0x2c))(*(int **)(unaff_r4 + 0x2a0),uVar1);
  return;
}


