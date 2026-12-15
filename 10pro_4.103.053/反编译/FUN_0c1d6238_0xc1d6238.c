// FUN_0c1d6238 @ 0xc1d6238  (thumb)

int FUN_0c1d6238(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  bVar1 = *(byte *)(unaff_r5 + 7);
  if (*(char *)(unaff_r6 + 0x11) != '\0') {
    return -0x8a;
  }
  uVar5 = (uint)*(byte *)(unaff_r5 + 0x10);
  if (10 < uVar5) {
    FUN_0c287754(param_1,*(undefined4 *)(unaff_r5 + 8));
    return -0x16;
  }
  if ((uVar5 == 10) && (uVar5 = (uint)*(byte *)(unaff_r6 + 0x10), 9 < uVar5)) {
    uVar4 = 0xff;
    uVar3 = 0x7fff;
  }
  else {
    uVar5 = (uVar5 * 1000) / 9;
    uVar3 = (undefined2)
            ((uint)((int)((ulonglong)(uVar5 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
    uVar4 = (undefined1)
            ((uint)((int)((ulonglong)(uVar5 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
  }
  *(undefined2 *)(unaff_r6 + 6) = uVar3;
  *(undefined1 *)(unaff_r6 + 8) = uVar4;
  iVar2 = FUN_0c1d5b14();
  if (iVar2 < 0) {
    uVar5 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r5 + 0xc) = uVar5;
    *(byte *)(unaff_r6 + 0xd9) = bVar1 & 0xf;
    *(undefined1 *)(unaff_r6 + 0xd8) = 1;
    *(undefined1 *)(unaff_r6 + 0xda) = 0;
    if (0 < (int)uVar5) {
      iVar6 = (int)uVar5 >> 0x1f;
      FUN_0c280bc0(unaff_r6 + 0x78,&UNK_0c1d6651,uVar5,iVar6);
      uVar7 = FUN_0c287754();
      *(undefined8 *)(unaff_r7 + 0x18) = uVar7;
      *(undefined1 *)(unaff_r7 + 0x20) = 1;
      goto LAB_0c1d62e2;
    }
  }
  uVar7 = FUN_0c287754();
  iVar6 = (int)uVar5 >> 0x1f;
  *(undefined8 *)(unaff_r7 + 0x18) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  if (iVar6 < 0) {
    FUN_0c287554(*(undefined4 *)(unaff_r6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
    return iVar2;
  }
LAB_0c1d62e2:
  if ((int)(uint)(uVar5 < 100) <= iVar6) {
    FUN_0c287554(*(undefined4 *)(unaff_r6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
    FUN_0c280bc0(unaff_r6 + 0x18,0xc1d5c41,uVar5,iVar6);
  }
  return iVar2;
}


