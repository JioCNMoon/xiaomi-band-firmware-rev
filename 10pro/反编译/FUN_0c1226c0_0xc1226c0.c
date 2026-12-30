// FUN_0c1226c0 @ 0xc1226c0  (thumb)

int FUN_0c1226c0(uint param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  
  decode_start_networking_frame();
  if (((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
     (uVar2 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar2 < 100)) {
    iVar4 = 0;
    sVar3 = sRam200eeffa;
    while( true ) {
      if (sVar3 < 1) {
        iVar1 = (short)uVar2 * 0x10;
        uVar2 = *(ushort *)(iVar1 + 0x200ef18a);
        *(undefined4 *)(iVar4 * 4 + 0x200eeff8) = 0x1ffff;
        *(undefined2 *)(iVar4 * 4 + 0x200eeff8) = *(undefined2 *)(param_1 * 4 + 0x200eeff8);
        *(ushort *)(iVar1 + 0x200ef18a) =
             uVar2 & 0xf003 | (ushort)(((((uint)uVar2 << 0x14) >> 0x16) + 1 & 0x3ff) << 2);
        FUN_0c1143b4();
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 100) break;
      sVar3 = *(short *)(iVar4 * 4 + 0x200eeffa);
    }
    FUN_0c1143b4();
    decode_update_device_info_frame(0xfffffff4);
  }
  else {
    FUN_0c1143b4();
    decode_update_device_info_frame(0xfffffff7);
  }
  return -1;
}


