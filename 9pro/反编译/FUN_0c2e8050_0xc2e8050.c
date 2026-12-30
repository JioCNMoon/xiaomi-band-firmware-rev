// FUN_0c2e8050 @ 0xc2e8050  (thumb)

undefined4 FUN_0c2e8050(undefined1 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c2e800c(param_1);
  if (uVar1 < 3) {
    uVar2 = *(undefined4 *)(uVar1 * 8 + 0x200d1258);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


