// FUN_0c122ee8 @ 0xc122ee8  (thumb)

undefined8 FUN_0c122ee8(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  decode_start_networking_frame();
  if (((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200eeffa))) &&
     (uVar2 = *(ushort *)(param_1 * 4 + 0x200eeff8), uVar2 < 100)) {
    iVar1 = (short)uVar2 * 0x10;
    if ((((int)((uint)*(ushort *)(iVar1 + 0x200ef18a) << 0x14) >> 0x16 < 1) ||
        (iVar3 = *(int *)((short)uVar2 * 0x10 + 0x200ef188), 99 < (uint)(iVar3 << 0xe) >> 0x14)) ||
       (*(int *)(((iVar3 << 0xe) >> 0x14) * 8 + 0x200ef7cc) == 0)) goto LAB_0c122faa;
    if (param_4 < 8) {
      if (param_5 == 0) {
        if (-1 < param_4) {
LAB_0c122f50:
          *(uint *)(iVar1 + 0x200ef190) = param_3;
          *(int *)(iVar1 + 0x200ef194) = param_4;
          goto LAB_0c122f58;
        }
      }
      else if (param_5 == 1) {
        uVar4 = *(uint *)(iVar1 + 0x200ef190);
        param_4 = param_4 + *(int *)(iVar1 + 0x200ef194) + (uint)CARRY4(param_3,uVar4);
joined_r0x0c122fa6:
        if ((-1 < param_4) && (param_3 = param_3 + uVar4, param_4 < 8)) goto LAB_0c122f50;
      }
      else if (param_5 == 2) {
        lVar5 = Referer();
        uVar4 = (uint)lVar5;
        if (-1 < lVar5) {
          param_4 = (int)((ulonglong)lVar5 >> 0x20) + param_4 + (uint)CARRY4(param_3,uVar4);
          goto joined_r0x0c122fa6;
        }
      }
    }
    decode_update_device_info_frame(0xffffffea);
  }
  else {
LAB_0c122faa:
    decode_update_device_info_frame(0xfffffff7);
  }
  param_3 = 0xffffffff;
  param_4 = -1;
LAB_0c122f58:
  FUN_0c1143b4();
  return CONCAT44(param_4,param_3);
}


