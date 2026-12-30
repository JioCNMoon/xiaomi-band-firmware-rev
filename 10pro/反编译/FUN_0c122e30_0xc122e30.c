// FUN_0c122e30 @ 0xc122e30  (thumb)

int FUN_0c122e30(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4;
  decode_start_networking_frame();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
     (((iVar3 = (short)uVar1 * 0x10,
       0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
       ((uint)(*(int *)(iVar3 + 0x200ef188) << 0xe) >> 0x14 < 100)) &&
      (iVar2 = *(int *)(((*(int *)(iVar3 + 0x200ef188) << 0xe) >> 0x14) * 8 + 0x200ef7cc),
      iVar2 != 0)))) {
    if ((int)((uint)*(byte *)(iVar3 + 0x200ef188) << 0x1d) < 0) {
      if (*(int *)(*(int *)(iVar2 + 8) + 0xe8) != 0) {
        decode_update_device_info_frame(0xffffffe2);
        FUN_0c1143b4();
        return -1;
      }
      if (param_4 < 8) {
        iVar3 = FUN_0c11aee0(iVar2,iVar3,param_3,param_4,uVar4);
        FUN_0c1143b4();
        return -(uint)(iVar3 == 0);
      }
    }
    decode_update_device_info_frame(0xffffffea);
    FUN_0c1143b4();
  }
  else {
    decode_update_device_info_frame(0xfffffff7);
    FUN_0c1143b4();
  }
  return -1;
}


