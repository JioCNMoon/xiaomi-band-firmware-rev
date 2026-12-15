// FUN_0c4abebc @ 0xc4abebc  (thumb)

undefined4 FUN_0c4abebc(undefined4 param_1,undefined4 param_2,int param_3)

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
LAB_0c4abed6:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abed6;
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
LAB_0c4abeec:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abeee;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abeec;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abef2;
LAB_0c4abeee:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
LAB_0c4abef2:
  *(byte *)(unaff_r7 + 6) = bVar3;
  uVar4 = (uint)*(byte *)(unaff_r7 + 0xf);
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abf0a:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abf0a;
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
LAB_0c4abf22:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abf24;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abf22;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c4abf28;
LAB_0c4abf24:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
LAB_0c4abf28:
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x11);
  *(byte *)(unaff_r7 + 5) = bVar3;
  if (uVar4 - 0x61 < 0x1a) {
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x20;
LAB_0c4abf40:
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if ((uVar4 - 0x41 & 0xff) < 6) goto LAB_0c4abf40;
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
LAB_0c4abf56:
      bVar1 = bVar1 - 0x37;
      goto LAB_0c4abf58;
    }
  }
  else {
    if ((uVar2 - 0x41 & 0xff) < 6) goto LAB_0c4abf56;
    bVar1 = (byte)(uVar2 - 0x30);
    if (9 < (uVar2 - 0x30 & 0xff)) {
      *(byte *)(unaff_r7 + 4) = bVar3;
      goto LAB_0c4abea4;
    }
LAB_0c4abf58:
    bVar3 = bVar1 | (byte)(uVar4 << 4);
  }
  *(byte *)(unaff_r7 + 4) = bVar3;
LAB_0c4abea4:
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 4);
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


