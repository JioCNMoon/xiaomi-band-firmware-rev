// FUN_0c990e20 @ 0xc990e20  (thumb)

undefined4 FUN_0c990e20(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(ushort *)(param_1 + 0x3c)) {
    uVar1 = *(undefined4 *)(param_1 + param_2 * 8 + 0x44);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


