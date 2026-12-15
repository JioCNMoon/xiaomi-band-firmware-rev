// FUN_0c1d6056 @ 0xc1d6056  (thumb)

int FUN_0c1d6056(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = *(uint *)(unaff_r5 + 8);
  if (*(char *)((int)unaff_r6 + 0x11) == '\0') {
    FUN_0c1d5b14();
    uVar5 = FUN_0c287754();
    *(undefined8 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined1 *)(unaff_r7 + 0x20) = 1;
    if (uVar4 < 100) {
      *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x18;
    }
    else {
      *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x18;
      FUN_0c287554(unaff_r6[5],unaff_r7 + 0x18,uRam2cd80e94);
      FUN_0c280bc0(unaff_r6 + 6,0xc1d5c41,uVar4,0);
    }
    bVar1 = *(byte *)(unaff_r6 + 2);
    uVar4 = ((uint)bVar1 * 0x7fff) / 0xff;
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x18) = 0xe;
    iVar2 = FUN_0ca2a76c(*unaff_r6,*(undefined4 *)(unaff_r7 + 0xc),8,(uint)bVar1 * -0x40400081);
    if (iVar2 < 0) {
      FUN_0ca40254();
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)unaff_r6 + 6) = (short)uVar4;
      *(byte *)(unaff_r6 + 2) = bVar1;
      iVar3 = *(int *)(unaff_r5 + 8);
      *(byte *)((int)unaff_r6 + 0xd9) = *(byte *)(unaff_r5 + 7) & 0xf;
      *(undefined1 *)(unaff_r6 + 0x36) = 1;
      *(undefined1 *)((int)unaff_r6 + 0xda) = 0;
      if (0 < iVar3) {
        FUN_0c280bc0(unaff_r6 + 0x1e,&UNK_0c1d6651);
      }
    }
  }
  else {
    iVar2 = -0x8a;
  }
  return iVar2;
}


