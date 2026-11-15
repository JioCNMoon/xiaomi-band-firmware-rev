/* requestFullscreen @ 0xc861d98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
requestFullscreen(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 >> 0x1c);
  *puVar2 = _DAT_0c861de8;
  iVar3 = (uint)*(byte *)(puVar2 + 5) << 0x1f;
  if (iVar3 < 0) {
    func_0x0c6888b8(puVar2[7],puVar2[5] & 0xfffffffe,iVar3,(uint)*(byte *)(puVar2 + 5),param_4);
    bVar1 = *(byte *)(puVar2 + 2);
  }
  else {
    bVar1 = *(byte *)(puVar2 + 2);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0c6888b8(puVar2,0x20);
    return puVar2;
  }
  func_0x0c6888b8(puVar2[4],puVar2[2] & 0xfffffffe);
  func_0x0c6888b8(puVar2,0x20);
  return puVar2;
}

