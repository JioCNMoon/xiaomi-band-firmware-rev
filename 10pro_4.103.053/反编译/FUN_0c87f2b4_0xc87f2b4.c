// FUN_0c87f2b4 @ 0xc87f2b4  (thumb)

void FUN_0c87f2b4(int param_1,uint param_2,undefined4 param_3)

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


