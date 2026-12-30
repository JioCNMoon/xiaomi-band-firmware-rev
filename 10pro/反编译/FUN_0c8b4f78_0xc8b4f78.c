// FUN_0c8b4f78 @ 0xc8b4f78  (thumb)

void FUN_0c8b4f78(byte *param_1)

{
  int unaff_r6;
  uint *unaff_r7;
  char in_NG;
  float fVar1;
  undefined8 uVar2;
  
  if (in_NG == '\0') {
    param_1 = (byte *)((int)unaff_r7 + 1);
  }
  fVar1 = (float)FUN_0c96fbd4(param_1);
  uVar2 = FUN_0c67ddfc((float)(longlong)*(int *)(unaff_r6 + 0x48) * fVar1);
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  FUN_0c9717e0();
  FUN_0c8d0f40();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
    return;
  }
  return;
}


