// FUN_0c3f3c2c @ 0xc3f3c2c  (thumb)

undefined4 FUN_0c3f3c2c(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x31c) < *(int *)(param_1 + 0x324)) {
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x324);
  }
  uVar1 = FUN_0c3ed6ea();
  *param_2 = uVar1;
  return *(undefined4 *)(param_1 + 0x31c);
}


