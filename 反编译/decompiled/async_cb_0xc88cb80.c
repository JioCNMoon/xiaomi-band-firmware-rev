/* async_cb @ 0xc88cb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * async_cb(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int iVar3;
  int unaff_r6;
  
  uVar1 = _DAT_0c88cba8;
  puVar2 = (undefined4 *)(unaff_r6 + 6);
  iVar3 = (uint)*(byte *)(unaff_r6 + 0x12) << 0x1f;
  *puVar2 = _DAT_0c88cba8;
  if (-1 < iVar3) {
    return puVar2;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r6 + 0x1a),*(uint *)(unaff_r6 + 0x12) & 0xfffffffe,uVar1,
                  iVar3,in_r3);
  return puVar2;
}

