// FUN_0c1bda60 @ 0xc1bda60  (thumb)

undefined8 FUN_0c1bda60(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80) = 0x200000000;
  return uVar1;
}


