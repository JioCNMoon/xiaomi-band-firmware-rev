// FUN_0c6b7148 @ 0xc6b7148  (thumb)

float FUN_0c6b7148(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar2;
  float extraout_s15;
  
  FUN_0c6b6fa8();
  uVar1 = (uint)*(ushort *)(unaff_r6 + unaff_r4 * 2);
  if (unaff_r4 + 1 < unaff_r5) {
    fVar2 = (float)(longlong)(int)uVar1 +
            (float)(longlong)(int)(*(ushort *)(unaff_r6 + unaff_r4 * 2 + 2) - uVar1) *
            (extraout_s15 - (float)(longlong)unaff_r4);
  }
  else {
    fVar2 = (float)uVar1;
  }
  return fVar2;
}


