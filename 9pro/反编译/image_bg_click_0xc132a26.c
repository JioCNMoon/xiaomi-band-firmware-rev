// image_bg_click @ 0xc132a26  (thumb)

int image_bg_click(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  int unaff_r11;
  bool bVar5;
  
  iVar1 = func_0x0c475bfc();
  if (iVar1 == 0) {
    if (unaff_r8[3] == 0 && (uint)(0x100000 < (uint)unaff_r8[2]) <= (uint)unaff_r8[3]) {
      bVar3 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((unaff_r9 & 1) << 7);
      goto LAB_0c132a44;
    }
    iVar1 = FUN_0c12ef10();
    if (iVar1 != 0) goto LAB_0c1326e2;
  }
  else {
    uVar2 = FUN_0c12eea2(iVar1,0x2c6244e2,7,0x2c654d7a);
    bVar3 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar2 & 1) << 7);
LAB_0c132a44:
    *(byte *)(unaff_r4 + 0xc8c) = bVar3;
  }
  iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
  if (iVar1 == 0) {
    func_0x0c13bf12();
    *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1adf25;
    *(undefined4 *)(unaff_r4 + 0xbd4) = *unaff_r8;
    *(undefined1 *)(unaff_r8 + 0x68) = 2;
    iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
    if (iVar1 == 0) {
      func_0x0c4518a0();
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      uVar2 = *(uint *)(unaff_r4 + 0x90);
      iVar4 = *(int *)(unaff_r4 + 0x94);
      if (((-1 < iVar1) &&
          (bVar5 = uVar2 < *(uint *)(*(int *)(unaff_r7 + 0x18) + 8),
          (int)((iVar4 - iVar1) - (uint)bVar5) < 0 ==
          (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar5)))) &&
         (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x1a0) != '\x01')) {
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
      }
      if (uVar2 != 0 || iVar4 != 0) {
        *(uint *)(unaff_r4 + 0x6a0) = uVar2;
        *(int *)(unaff_r4 + 0x6a4) = iVar4;
        iVar1 = func_0x0c13dcf8();
        if (iVar1 != 0) {
          unaff_r6 = 0x2a;
        }
        if (*(int *)(*(int *)(unaff_r7 + 0x18) + 8) == 0 &&
            *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) == 0) {
          on_create();
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
          *(undefined1 *)(unaff_r4 + 0x100) = 0;
          *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
          func_0x0c125140();
        }
      }
      if (*(char *)(unaff_r11 + 0x2df) != '\x14') {
        return unaff_r6;
      }
      if (-1 < *(char *)(unaff_r4 + 0x12d)) {
        return unaff_r6;
      }
      *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
      return unaff_r6;
    }
    FUN_0c12f298();
  }
LAB_0c1326e2:
  func_0x0c13bf3c(unaff_r7 + 0x34);
  return iVar1;
}


