// FUN_0c3568ac @ 0xc3568ac  (thumb)

undefined8 FUN_0c3568ac(void)

{
  int iVar1;
  
  iVar1 = iRam200d280c;
  if (iRam200d280c == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a83d,0x179,0x2c70a8a7,0x2c70a857,0x2c5e8ede,0x2c70a848);
    FUN_0c064b8a(0x2c70a626,0x179,0);
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + 0x100) + 0x28))();
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c70a8b7,0x2c70a83d,0x17e);
  }
  return CONCAT44(1,(uint)(iVar1 != 0));
}


