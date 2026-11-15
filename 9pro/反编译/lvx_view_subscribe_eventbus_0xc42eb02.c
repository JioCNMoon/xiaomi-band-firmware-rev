// lvx_view_subscribe_eventbus @ 0xc42eb02  (thumb)

void lvx_view_subscribe_eventbus(void)

{
  int iVar1;
  ushort *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint uVar2;
  char in_ZR;
  uint uStack00000000;
  
  if (in_ZR == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 3;
  }
  uStack00000000 = uVar2;
  func_0x0c06b0e8(6,0x2c76c72b,0x2c6bf31a,0x2c76d656);
  *(uint *)(unaff_r7 + 0x1c) = uVar2;
  *(byte *)(unaff_r7 + 0x25) = *(byte *)(unaff_r7 + 0x25) | 0x20;
  if (((*unaff_r4 - 0x1c & 0xffff) < 0x1a) &&
     (-1 < (-0x200000a >> (*unaff_r4 - 0x1c & 0xff)) << 0x1f)) {
    *(byte *)(unaff_r7 + 0x80) = *(byte *)(unaff_r7 + 0x80) | 1;
  }
  if (((*unaff_r4 - 0x17 & 0xffff) < 0x1f) &&
     ((int)((0x4300c29fU >> (*unaff_r4 - 0x17 & 0xff)) << 0x1f) < 0)) {
    *(byte *)(unaff_r7 + 0x25) = *(byte *)(unaff_r7 + 0x25) | 0x20;
  }
  if (*unaff_r4 == 0x16) {
    if ((char)unaff_r4[8] == '\x01') {
      func_0x0c06b0e8(6,0x2c76c744,0x2c6bf31a,0x2c76d656);
      func_0x0c272c20();
      func_0x0c25b7d8();
      func_0x0c3e39a8(0xf0016);
      goto LAB_0c42ead6;
    }
    func_0x0c25ab50(0x42);
    if (-1 < (int)((uint)*(byte *)(unaff_r8 + 0x10) << 0x1f)) {
      func_0x0c06b0e8(6,0x2c76c770,0x2c6bf31a,0x2c76d656);
      goto LAB_0c42ead6;
    }
  }
  func_0x0c25b7d8();
  uStack00000000 = (uint)*unaff_r4;
  func_0x0c06b0e8(6,0x2c76c79a,0x2c6bf31a,0x2c76d656);
  iVar1 = func_0x0c3e39b4();
  if (iVar1 != 0) {
    iVar1 = func_0x0c3c8910();
    if (iVar1 == 2) {
      return;
    }
    func_0x0c3ce76c(0x2c6bf31a,0x10);
    return;
  }
  uStack00000000 = (uint)*unaff_r4;
  func_0x0c06b0e8(4,0x2c76c7df,0x2c6bf31a,0x2c76d656);
LAB_0c42ead6:
  func_0x0c271760();
  return;
}


