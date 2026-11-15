// notification_manager_poll_cb @ 0xc396a6c  (thumb)

void notification_manager_poll_cb(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int in_s15;
  int unaff_s16;
  
  if (in_ZR || in_NG != in_OV) {
    param_1 = (float)(longlong)unaff_s16;
  }
  func_0x0c3b3e8c(param_1 / (float)(longlong)in_s15);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x298) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r4 + 0x2a0),*(uint *)(unaff_r4 + 0x298) & 0xfffffffe);
  }
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *unaff_r6 = *unaff_r5;
  unaff_r6[1] = uVar1;
  unaff_r6[2] = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x298) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0x2a0);
  }
  else {
    iVar3 = unaff_r4 + 0x299;
  }
  *unaff_r10 = iVar3;
  return;
}


