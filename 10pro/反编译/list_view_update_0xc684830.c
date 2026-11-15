// list_view_update @ 0xc684830  (FUN_0c3a2658)

ulonglong list_view_update(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulonglong in_d0;
  ulonglong uVar4;
  
  uVar1 = (uint)((int)(in_d0 >> 0x20) << 1) >> 0x15;
  if (uVar1 == 0) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      return in_d0;
    }
    in_d0 = _fusion_async_cb();
    if (param_1 < -50000) goto LAB_0c684904;
    uVar1 = ((uint)((int)(in_d0 >> 0x20) << 1) >> 0x15) - 0x36;
  }
  else if (uVar1 == 0x7ff) {
    uVar4 = fusion_center_subscribe_all();
    return uVar4;
  }
  uVar2 = (uint)(in_d0 >> 0x20);
  if ((50000 < param_1) || (param_1 = param_1 + uVar1, 0x7fe < param_1)) {
    if ((longlong)in_d0 < 0) {
      uVar4 = _fusion_async_cb(0x8800759c,0xfe37e43c,0x8800759c,0x7e37e43c);
    }
    else {
      uVar4 = _fusion_async_cb(0x8800759c,0x7e37e43c,0x8800759c,0x7e37e43c);
    }
    return uVar4;
  }
  if (0 < param_1) {
    return CONCAT44(uVar2 & 0x800fffff | param_1 * 0x100000,(int)in_d0);
  }
  if (param_1 + 0x35 < 0 == SCARRY4(param_1,0x35)) {
    uVar4 = _fusion_async_cb((int)in_d0,uVar2 & 0x800fffff | (param_1 + 0x36) * 0x100000,0,
                             0x3c900000);
    return uVar4;
  }
  bVar3 = (longlong)in_d0 < 0;
  in_d0 = 0x1a56e1fc2f8f359;
  if (bVar3) {
    in_d0 = 0x81a56e1fc2f8f359;
  }
LAB_0c684904:
  uVar4 = _fusion_async_cb((int)in_d0,(int)(in_d0 >> 0x20),0xc2f8f359,0x1a56e1f);
  return uVar4;
}


