// FUN_0c123350 @ 0xc123350  (FUN_0c3a2658)

undefined4 FUN_0c123350(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c114408(param_2,0x48,1);
  if (-1 < iVar2) {
    decode_start_networking_frame();
    if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
        (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
       (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
         (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x200ef188), (uint)(iVar2 << 0xe) >> 0x14 < 100))
        && (iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar2 != 0)))) {
      uVar3 = func_0x0c1217a4(iVar2,param_2);
    }
    else {
      decode_update_device_info_frame(0xfffffff7);
      uVar3 = 0xffffffff;
    }
    decode_remove_device_info_frame();
    return uVar3;
  }
  decode_update_device_info_frame(0xfffffff2);
  return 0xffffffff;
}


