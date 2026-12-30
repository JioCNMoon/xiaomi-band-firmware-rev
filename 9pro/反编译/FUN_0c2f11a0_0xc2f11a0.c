// FUN_0c2f11a0 @ 0xc2f11a0  (thumb)

void FUN_0c2f11a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) goto LAB_0c2f11ac;
  uVar1 = 0xc1;
  while( true ) {
    param_3 = 0;
    FUN_0c064b8a(0x2c6ede6d,uVar1);
LAB_0c2f11ac:
    if ((byte)(*(char *)(param_3 + 0x22) - 1U) < 0xfe) break;
    uVar1 = 0xc4;
  }
  *(char *)(param_3 + 0x22) = *(char *)(param_3 + 0x22) + '\x01';
  return;
}


