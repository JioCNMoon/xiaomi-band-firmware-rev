// FUN_0c122ccc @ 0xc122ccc  (FUN_0c3a2658)

undefined4 FUN_0c122ccc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  decode_start_networking_frame();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
      (uVar1 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar1 < 100)) &&
     (((0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
       (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x200ef188), (uint)(iVar2 << 0xe) >> 0x14 < 100)) &&
      (iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar2 != 0)))) {
    if (*(int *)(*(int *)(iVar2 + 8) + 0xe8) == 0) {
      func_0x0c11b024(iVar2,1,0,0,param_4);
      uVar3 = 0;
      goto LAB_0c122d2e;
    }
    decode_update_device_info_frame(0xffffffe2);
  }
  else {
    decode_update_device_info_frame(0xfffffff7);
  }
  uVar3 = 0xffffffff;
LAB_0c122d2e:
  decode_remove_device_info_frame();
  return uVar3;
}


