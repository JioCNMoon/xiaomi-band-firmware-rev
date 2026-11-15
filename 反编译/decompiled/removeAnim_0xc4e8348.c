/* removeAnim @ 0xc4e8348 */

void removeAnim(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_d4 [192];
  uint uStack_14;
  
  uStack_14 = (uint)*(ushort *)(param_3 + 0x11);
  if (sRam00000019 != 0x1d) {
    return;
  }
  iVar1 = func_0x0c4c91d4();
  puVar2 = *(undefined4 **)(iVar1 + 0x70);
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[1] == 0x50000)) {
    func_0x0c4c8364(0x11);
    func_0x0c4c82bc(auStack_d4);
    func_0x0c4c81fc(*puVar2,0x50000,auStack_d4);
  }
  return;
}

