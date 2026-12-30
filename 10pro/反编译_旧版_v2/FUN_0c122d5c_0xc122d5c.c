// FUN_0c122d5c @ 0xc122d5c  (FUN_0c3a2658)

undefined4 FUN_0c122d5c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  decode_start_networking_frame();
  if ((((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
      (uVar2 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar2 < 100)) &&
     (((iVar5 = (short)uVar2 * 0x10,
       0 < (int)((uint)*(ushort *)((short)uVar2 * 0x10 + 0x200ef18a) << 0x14) >> 0x16 &&
       (iVar3 = *(int *)(iVar5 + 0x200ef188), (uint)(iVar3 << 0xe) >> 0x14 < 100)) &&
      (iVar3 = *(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar3 != 0)))) {
    bVar1 = *(byte *)(iVar5 + 0x200ef188);
    if ((bVar1 & 1) == 0) {
      func_0x0c11b024(iVar3,1,bVar1 & 1,1,param_4);
    }
    func_0x0c1218c0(param_1);
    uVar4 = 0;
  }
  else {
    decode_update_device_info_frame(0xfffffff7);
    uVar4 = 0xffffffff;
  }
  decode_remove_device_info_frame();
  return uVar4;
}


