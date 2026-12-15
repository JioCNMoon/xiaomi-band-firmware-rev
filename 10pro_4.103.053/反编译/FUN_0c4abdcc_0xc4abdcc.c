// FUN_0c4abdcc @ 0xc4abdcc  (thumb)

undefined4 FUN_0c4abdcc(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int unaff_r7;
  
  uVar4 = (uint)*(byte *)(unaff_r7 + 0xd);
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abde6:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abde6;
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  bVar3 = (byte)uVar4;
  bVar1 = *(byte *)(unaff_r7 + 0xe);
  uVar2 = (uint)bVar1;
  if (uVar2 - 0x61 < 0x1a) {
    if ((uVar2 - 0x61 & 0xff) < 6) {
      bVar1 = bVar1 - 0x20;
LAB_0c4abdfc:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abdfe;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abdfc;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abe02;
LAB_0c4abdfe:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
LAB_0c4abe02:
  *(byte *)(unaff_r7 + 6) = bVar3;
  uVar4 = (uint)*(byte *)(unaff_r7 + 0xf);
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abe1a:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abe1a;
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  bVar3 = (byte)uVar4;
  bVar1 = *(byte *)(unaff_r7 + 0x10);
  uVar2 = (uint)bVar1;
  if (uVar2 - 0x61 < 0x1a) {
    if ((uVar2 - 0x61 & 0xff) < 6) {
      bVar1 = bVar1 - 0x20;
LAB_0c4abe32:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abe34;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abe32;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abe38;
LAB_0c4abe34:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
LAB_0c4abe38:
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x11);
  *(byte *)(unaff_r7 + 5) = bVar3;
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abe50:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abe50;
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  bVar3 = (byte)uVar4;
  bVar1 = *(byte *)(unaff_r7 + 0x12);
  uVar2 = (uint)bVar1;
  if (uVar2 - 0x61 < 0x1a) {
    if ((uVar2 - 0x61 & 0xff) < 6) {
      bVar1 = bVar1 - 0x20;
LAB_0c4abe68:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abe6a;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abe68;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abe6e;
LAB_0c4abe6a:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
LAB_0c4abe6e:
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x13);
  *(byte *)(unaff_r7 + 4) = bVar3;
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abe86:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abe86;
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  bVar3 = (byte)uVar4;
  bVar1 = *(byte *)(unaff_r7 + 0x14);
  uVar2 = (uint)bVar1;
  if (uVar2 - 0x61 < 0x1a) {
    if (5 < (uVar2 - 0x61 & 0xff)) goto LAB_0c4abea2;
    bVar1 = bVar1 - 0x20;
LAB_0c4abe9c:
    bVar1 = bVar1 - 0x37;
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abe9c;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abea2;
  }
  bVar3 = bVar1 | (byte)(uVar4 << 4);
LAB_0c4abea2:
  *(byte *)(unaff_r7 + 7) = bVar3;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 4);
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


