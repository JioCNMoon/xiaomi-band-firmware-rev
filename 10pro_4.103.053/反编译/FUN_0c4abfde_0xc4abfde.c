// FUN_0c4abfde @ 0xc4abfde  (thumb)

undefined4 FUN_0c4abfde(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r7 + 0xd);
  uVar3 = (uint)bVar1;
  if (uVar3 - 0x61 < 0x1a) {
    if ((uVar3 - 0x61 & 0xff) < 6) {
      bVar1 = bVar1 - 0x20;
LAB_0c4abff8:
      cVar2 = bVar1 - 0x37;
      goto LAB_0c4abffa;
    }
LAB_0c4ac26c:
    cVar2 = '\0';
  }
  else {
    if ((uVar3 - 0x41 & 0xff) < 6) goto LAB_0c4abff8;
    cVar2 = (char)(uVar3 - 0x30);
    if (9 < (uVar3 - 0x30 & 0xff)) goto LAB_0c4ac26c;
LAB_0c4abffa:
    cVar2 = cVar2 * '\x11';
  }
  *(char *)(unaff_r7 + 6) = cVar2;
  bVar1 = *(byte *)(unaff_r7 + 0xe);
  uVar3 = (uint)bVar1;
  if (uVar3 - 0x61 < 0x1a) {
    if ((uVar3 - 0x61 & 0xff) < 6) {
      bVar1 = bVar1 - 0x20;
LAB_0c4ac018:
      cVar2 = (bVar1 - 0x37) * '\x11';
    }
    else {
LAB_0c4ac270:
      cVar2 = '\0';
    }
  }
  else {
    if ((uVar3 - 0x41 & 0xff) < 6) goto LAB_0c4ac018;
    if (9 < (uVar3 - 0x30 & 0xff)) goto LAB_0c4ac270;
    cVar2 = (char)(uVar3 - 0x30) * '\x11';
  }
  bVar1 = *(byte *)(unaff_r7 + 0xf);
  uVar3 = (uint)bVar1;
  *(char *)(unaff_r7 + 5) = cVar2;
  if (uVar3 - 0x61 < 0x1a) {
    if (5 < (uVar3 - 0x61 & 0xff)) {
LAB_0c4ac234:
      *(undefined1 *)(unaff_r7 + 4) = 0;
      goto LAB_0c4abea4;
    }
    bVar1 = bVar1 - 0x20;
LAB_0c4ac038:
    cVar2 = bVar1 - 0x37;
  }
  else {
    if ((uVar3 - 0x41 & 0xff) < 6) goto LAB_0c4ac038;
    cVar2 = (char)(uVar3 - 0x30);
    if (9 < (uVar3 - 0x30 & 0xff)) goto LAB_0c4ac234;
  }
  *(char *)(unaff_r7 + 4) = cVar2 * '\x11';
LAB_0c4abea4:
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 4);
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


