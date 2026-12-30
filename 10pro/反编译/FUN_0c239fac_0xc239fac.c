// FUN_0c239fac @ 0xc239fac  (thumb)

undefined4 FUN_0c239fac(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,5,2);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x800) + 0x18);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,5);
    }
    return uVar1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x800) + 0x18);
}


