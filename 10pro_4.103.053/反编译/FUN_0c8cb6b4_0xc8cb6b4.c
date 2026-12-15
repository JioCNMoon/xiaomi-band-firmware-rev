// FUN_0c8cb6b4 @ 0xc8cb6b4  (thumb)

undefined4 FUN_0c8cb6b4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdff00c);
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xbc);
  }
  return uVar1;
}


