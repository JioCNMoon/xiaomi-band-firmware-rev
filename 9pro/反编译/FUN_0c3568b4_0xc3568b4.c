// FUN_0c3568b4 @ 0xc3568b4  (thumb)

undefined8 FUN_0c3568b4(void)

{
  int *in_r3;
  int iVar1;
  
  iVar1 = *in_r3;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a83d,0x179);
    FUN_0c064b8a(0x2c70a626,0x179,0);
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + 0x100) + 0x28))();
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c70a8b7,0x2c70a83d,0x17e);
  }
  return CONCAT44(1,(uint)(iVar1 != 0));
}


