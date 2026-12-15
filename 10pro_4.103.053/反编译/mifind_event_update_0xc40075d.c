// mifind_event_update @ 0xc40075d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
mifind_event_update(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = _LAB_0c4007a8;
  iVar2 = (uint)*(byte *)(param_1 + 5) << 0x1f;
  if (iVar2 < 0) {
    func_0x0c9c1eac(param_1[7],param_1[5] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 5),param_4);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[4],param_1[2] & 0xfffffffe);
    func_0x0c9c1eac(param_1,0x20);
    return param_1;
  }
  func_0x0c9c1eac(param_1,0x20);
  return param_1;
}


