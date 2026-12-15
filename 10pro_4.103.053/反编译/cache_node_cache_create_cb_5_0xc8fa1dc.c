// cache_node_cache_create_cb_5 @ 0xc8fa1dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f0cb2) */

void cache_node_cache_create_cb_5(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  pcVar2 = *(char **)(param_1 + 0x114);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\x01')) {
    uStack_14 = (uint)(byte)pcVar2[4];
    uStack_18 = 0x2ce048ac;
    FUN_0ca4ef40(6,0,0x2ccd5440,0x2ccd5354);
    if ((pcVar2[4] == '\0') && (cRam20118fa0 != '\0')) {
      cRam20118fa0 = pcVar2[4];
      FUN_0c8f0b08(iRam20118f90,1);
      iStack_20 = iRam20118f90;
      if (iRam20118f90 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce0321c);
      }
      else {
        *(undefined2 *)(iRam20118f90 + 0x50) = 0;
        *(undefined2 *)(iStack_20 + 0x52) = 5;
        uStack_1c = 0xc8f00a1;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_28 = 1;
        uVar3 = FUN_0c8ed49c(&uStack_28);
        uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
        if (uVar1 == 0 && (5 < (uint)uVar3) <= uVar1) {
          FUN_0ca4ef40(3,0,0x2ccd1d54,0x2ccd1a58,0x2ce03204);
          return;
        }
      }
      return;
    }
  }
  return;
}


