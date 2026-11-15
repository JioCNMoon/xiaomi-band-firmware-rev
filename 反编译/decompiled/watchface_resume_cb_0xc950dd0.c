/* watchface_resume_cb @ 0xc950dd0 */

void watchface_resume_cb(void)

{
  int unaff_r5;
  int *unaff_r7;
  
  unaff_r7[1] = unaff_r5;
  func_0x0c6888b8(*unaff_r7,unaff_r7[2] - *unaff_r7);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f)) {
    return;
  }
  func_0x0c6888b8(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  return;
}

