// FUN_0c672b48 @ 0xc672b48  (thumb)

void FUN_0c672b48(undefined4 param_1,undefined2 param_2,undefined2 param_3,ushort param_4)

{
  code *pcVar1;
  uint uVar2;
  int unaff_r4;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_CY;
  
  *unaff_r7 = (char)unaff_r8;
  *(undefined2 *)(unaff_r4 + 4) = param_2;
  *(undefined2 *)(unaff_r4 + 2) = param_3;
  if (in_CY == '\0') {
    FUN_0c6608d8();
    unaff_r8 = 3;
  }
  else {
    if (((int)((uint)*(byte *)(unaff_r9 + 0x9f) << 0x1f) < 0) &&
       (uVar2 = *(uint *)(unaff_r9 + 0x5c) & 0xf, uVar2 != 0)) {
      param_4 = param_4 + (short)uVar2 + -0x10 & 0xff;
    }
    *(ushort *)(unaff_r4 + 2) = param_4;
    pcVar1 = pcRam20128a0c;
    *(int *)(unaff_r7 + 4) = unaff_r4;
    (*pcVar1)(0x62);
    if ((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x9f) << 0x1f)) &&
       (unaff_r8 = FUN_0c67270c(), unaff_r8 == 0)) {
      return;
    }
  }
  *(undefined1 *)(unaff_r9 + 0x14) = 1;
  pcVar1 = pcRam20128a0c;
  unaff_r7[8] = (char)unaff_r8;
  (*pcVar1)(0x60,unaff_r7 + 8);
  return;
}


