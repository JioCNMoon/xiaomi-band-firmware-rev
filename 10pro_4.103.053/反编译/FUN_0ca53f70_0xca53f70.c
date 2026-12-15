// FUN_0ca53f70 @ 0xca53f70  (thumb)

undefined4 FUN_0ca53f70(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_78 [8];
  int iStack_70;
  
  iVar1 = FUN_0ca29b30(param_1,auStack_78);
  if (iVar1 == 0) {
    if (iStack_70 << 0x11 < 0) {
      return 0;
    }
    if (((-1 < (int)(param_2 << 0x1e)) || (iStack_70 << 0x18 < 0)) &&
       ((-1 < (int)(param_2 << 0x1d) || (iStack_70 << 0x17 < 0)))) {
      if ((param_2 & 1) == 0) {
        return 0;
      }
      if (iStack_70 << 0x19 < 0) {
        return 0;
      }
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0xd;
  }
  return 0xffffffff;
}


