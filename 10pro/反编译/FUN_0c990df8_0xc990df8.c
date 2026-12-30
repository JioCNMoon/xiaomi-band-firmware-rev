// FUN_0c990df8 @ 0xc990df8  (thumb)

void FUN_0c990df8(int param_1,uint param_2,undefined4 param_3)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + 0x3c);
  if (param_2 < *puVar1) {
    param_1 = param_1 + param_2 * 8;
  }
  if (param_2 < *puVar1) {
    *(undefined4 *)(param_1 + 0x48) = param_3;
  }
  return;
}


