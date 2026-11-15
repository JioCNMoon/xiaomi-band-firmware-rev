/* LE_Enable_Encryption @ 0xc8897f2 */

void LE_Enable_Encryption(void)

{
  int iVar1;
  
  iVar1 = func_0x0c12bd0c();
  if (-1 < (int)((uint)*(byte *)(iVar1 + 8) << 0x1f)) {
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x10),*(uint *)(iVar1 + 8) & 0xfffffffe);
  return;
}

