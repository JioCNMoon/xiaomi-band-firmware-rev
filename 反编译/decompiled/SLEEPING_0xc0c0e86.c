/* SLEEPING @ 0xc0c0e86 */

void SLEEPING(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  func_0x0c0a9d3c();
  puVar2 = *(uint **)(unaff_r7 + 4);
  if (*puVar2 != 0) {
    uVar1 = puVar2[5];
    if (((byte)uVar1 & 1) == 0) {
      func_0x0c0adb38();
      puVar2 = *(uint **)(unaff_r7 + 4);
      *puVar2 = (byte)uVar1 & 1;
    }
  }
  *(uint **)(unaff_r7 + 4) = puVar2;
  func_0x0c0c7d54(puVar2 + 2);
  func_0x0c0adb38(*(undefined4 *)(unaff_r7 + 4));
  *(byte *)(unaff_r5 + 0x50) = *(byte *)(unaff_r5 + 0x50) | 8;
  func_0x0c078798();
  func_0x0c077e4c();
  return;
}

