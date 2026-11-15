//  @ 0xc42ea4e  (thumb)

void FUN_0c42ea4e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ushort *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar3;
  
  if (*(char *)(param_3 + param_4) != 0) {
    *(int *)(unaff_r7 + 0x1c) = (int)*(char *)(param_3 + param_4);
  }
  uVar2 = (uint)*unaff_r4;
  if (uVar2 == 0x26) {
    func_0x0c06b0e8(6,0x2c76c70e,0x2c6bf31a,0x2c76d656);
    *(undefined1 *)(unaff_r7 + 0x24) = 6;
  }
  else {
    if (uVar2 - 0x2b < 2) {
      if (uVar2 == 0x2c) {
        uVar3 = 3;
      }
      else {
        uVar3 = 0xffffffff;
      }
      func_0x0c06b0e8(6,0x2c76c72b,0x2c6bf31a,0x2c76d656);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    }
    else {
      if (1 < uVar2 - 0x36) goto LAB_0c42ea6c;
      *(byte *)(unaff_r7 + 0x80) = *(byte *)(unaff_r7 + 0x80) | 1;
    }
    *(byte *)(unaff_r7 + 0x25) = *(byte *)(unaff_r7 + 0x25) | 0x20;
  }
LAB_0c42ea6c:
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
  func_0x0c06b0e8(4,0x2c76c7df,0x2c6bf31a,0x2c76d656);
LAB_0c42ead6:
  func_0x0c271760();
  return;
}


