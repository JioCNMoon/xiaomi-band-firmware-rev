/* media_session_async_send @ 0xc88cf60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * media_session_async_send(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_r3;
  
  puVar2 = (undefined4 *)(in_r3 + -4);
  *puVar2 = _DAT_0c88cfb0;
  iVar3 = (uint)*(byte *)(in_r3 + 0x10) << 0x1f;
  if (iVar3 < 0) {
    func_0x0c6888b8(*(undefined4 *)(in_r3 + 0x18),*(uint *)(in_r3 + 0x10) & 0xfffffffe,iVar3,
                    (uint)*(byte *)(in_r3 + 0x10),in_r3);
    bVar1 = *(byte *)(in_r3 + 4);
  }
  else {
    bVar1 = *(byte *)(in_r3 + 4);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0c6888b8(puVar2,0x20);
    return puVar2;
  }
  func_0x0c6888b8(*(undefined4 *)(in_r3 + 0xc),*(uint *)(in_r3 + 4) & 0xfffffffe);
  func_0x0c6888b8(puVar2,0x20);
  return puVar2;
}

