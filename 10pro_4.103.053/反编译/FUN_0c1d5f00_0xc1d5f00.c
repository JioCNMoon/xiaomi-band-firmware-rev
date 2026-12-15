// FUN_0c1d5f00 @ 0xc1d5f00  (thumb)

int FUN_0c1d5f00(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  float fVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  bVar1 = *(byte *)(unaff_r5 + 7);
  if (*(char *)(unaff_r6 + 0x11) != '\0') {
    return -0x8a;
  }
  fVar5 = *(float *)(unaff_r5 + 0x10) * 255.0;
  *(short *)(unaff_r6 + 6) = (short)(int)(*(float *)(unaff_r5 + 0x10) * 32767.0);
  *(char *)(unaff_r6 + 8) = (0.0 < fVar5) * (char)(int)fVar5;
  iVar2 = FUN_0c1d5b14();
  uVar3 = *(uint *)(unaff_r7 + 0x10);
  iVar4 = (int)uVar3 >> 0x1f;
  if (-1 < iVar2) {
    *(uint *)(unaff_r5 + 0xc) = uVar3;
    *(byte *)(unaff_r6 + 0xd9) = bVar1 & 0xf;
    *(undefined1 *)(unaff_r6 + 0xda) = 0;
    *(undefined1 *)(unaff_r6 + 0xd8) = 1;
    if (0 < (int)uVar3) {
      FUN_0c280bc0(unaff_r6 + 0x78,&UNK_0c1d6651,uVar3,iVar4);
      uVar6 = FUN_0c287754();
      *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
      *(undefined1 *)(unaff_r7 + 0x20) = 1;
      goto LAB_0c1d5f96;
    }
  }
  uVar6 = FUN_0c287754();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  if (iVar4 < 0) {
    FUN_0c287554(*(undefined4 *)(unaff_r6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
    return iVar2;
  }
LAB_0c1d5f96:
  if ((int)(uint)(uVar3 < 100) <= iVar4) {
    FUN_0c287554(*(undefined4 *)(unaff_r6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
    FUN_0c280bc0(unaff_r6 + 0x18,0xc1d5c41,uVar3,iVar4);
  }
  return iVar2;
}


