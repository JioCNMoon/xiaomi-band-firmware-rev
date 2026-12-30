// FUN_0c12350c @ 0xc12350c  (thumb)

undefined4 FUN_0c12350c(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  decode_start_networking_frame();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
     ((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
      (iVar3 = *(int *)((short)uVar1 * 0x10 + 0x200ef188), (uint)(iVar3 << 0xe) >> 0x14 < 100)))) {
    iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x200ef7cc);
    if (iVar3 != 0) {
      uVar2 = FUN_0c12184c(iVar3,param_2);
      FUN_0c1143b4();
      return uVar2;
    }
  }
  decode_update_device_info_frame(0xfffffff7);
  FUN_0c1143b4();
  return 0xffffffff;
}


