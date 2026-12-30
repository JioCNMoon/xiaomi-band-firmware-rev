// FUN_0c01b20c @ 0xc01b20c  (thumb)

undefined4 FUN_0c01b20c(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x31c) < *(int *)(param_1 + 0x324)) {
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x324);
  }
  uVar1 = FUN_0c0172c8();
  *param_2 = uVar1;
  return *(undefined4 *)(param_1 + 0x31c);
}


