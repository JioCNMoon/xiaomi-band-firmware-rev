// FUN_0c123714 @ 0xc123714  (thumb)

int FUN_0c123714(uint param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  
  if (0x1ff < param_2) {
    decode_update_device_info_frame(0xffffffea);
    return -1;
  }
  decode_start_networking_frame();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
     (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
       (iVar3 = *(int *)((short)uVar1 * 0x10 + 0x200ef188), (uint)(iVar3 << 0xe) >> 0x14 < 100)) &&
      (iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar3 != 0)))) {
    if (*(int *)(*(int *)(iVar3 + 8) + 0xe8) == 0) {
      pbVar2 = (byte *)FUN_0c11848c();
      if (pbVar2 != (byte *)0x0) {
        *pbVar2 = *pbVar2 | 0x40;
        *(uint *)(pbVar2 + 0x34) = param_2;
        iVar3 = FUN_0c11b024(pbVar2,0,0,0);
        iVar3 = iVar3 + -1;
        if (iVar3 != 0) {
          iVar3 = -1;
        }
        goto LAB_0c123796;
      }
    }
    else {
      decode_update_device_info_frame(0xffffffe2);
    }
  }
  else {
    decode_update_device_info_frame(0xfffffff7);
  }
  iVar3 = -1;
LAB_0c123796:
  FUN_0c1143b4();
  return iVar3;
}


