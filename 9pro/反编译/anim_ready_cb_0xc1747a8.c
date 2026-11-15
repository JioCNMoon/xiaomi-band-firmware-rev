// anim_ready_cb @ 0xc1747a8  (thumb)

longlong anim_ready_cb(void)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = 6;
  return (ulonglong)*(uint *)(unaff_r7 + 0xc) << 0x20;
}


