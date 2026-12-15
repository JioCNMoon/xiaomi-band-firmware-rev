// FUN_0c1d5db0 @ 0xc1d5db0  (thumb)

int FUN_0c1d5db0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  *(undefined4 *)unaff_r4[0x3c] = *(undefined4 *)(unaff_r5 + 8);
  puVar8 = (uint *)unaff_r4[0x3c];
  ((char *)((int)puVar8 + 2))[0] = '\0';
  ((char *)((int)puVar8 + 2))[1] = '\0';
  iVar6 = *unaff_r4;
  if (*(char *)(iVar6 + 0x11) != '\0') {
    return -0x8a;
  }
  iVar3 = (int)(char)*puVar8;
  uVar2 = (uint)*(byte *)((int)puVar8 + 1);
  if ((iVar3 < 0) || ((int)uVar2 <= iVar3)) {
    *(char *)puVar8 = -1;
    if (uVar2 == 0) {
      FUN_0c287754();
      goto LAB_0c1d5e80;
    }
  }
  else {
    puVar4 = puVar8 + iVar3;
    pcVar5 = (char *)(iVar3 + 4 + uVar2 * 4 + (int)puVar8);
    do {
      puVar4 = puVar4 + 1;
      if ((*puVar4 != 0) && (*pcVar5 != '\0')) {
        uVar10 = FUN_0c287754();
        *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
        *(undefined1 *)(unaff_r7 + 0x20) = 1;
        goto LAB_0c1d6444;
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 != (char *)((int)puVar8 + (short)(ushort)*(byte *)((int)puVar8 + 1) * 5 + 4));
    *(char *)puVar8 = -1;
  }
  uVar7 = 0;
  iVar3 = 0;
  puVar4 = puVar8 + uVar2;
  do {
    puVar8 = puVar8 + 1;
    bVar9 = CARRY4(*puVar8,uVar7);
    uVar7 = *puVar8 + uVar7;
    iVar3 = iVar3 + (uint)bVar9;
  } while (puVar8 != puVar4);
  iVar6 = *unaff_r4;
  uVar10 = FUN_0c287754();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  if (iVar3 < 0) {
LAB_0c1d6444:
    FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
  }
  else if ((int)(uint)(uVar7 < 100) <= iVar3) {
    FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),unaff_r7 + 0x18,uRam2cd80e94);
    FUN_0c280bc0(iVar6 + 0x18,0xc1d5c41,uVar7,iVar3);
  }
LAB_0c1d5e80:
  iVar6 = FUN_0c280bc0(unaff_r4 + 2,&UNK_0c1d68e1);
  if (-1 < iVar6) {
    bVar1 = *(byte *)unaff_r4[0x3c];
    *(byte *)(unaff_r6 + 0xd9) = *(byte *)(unaff_r5 + 7) & 0xf;
    *(undefined1 *)(unaff_r6 + 0xd8) = 1;
    *(byte *)(unaff_r6 + 0xda) = (byte)~bVar1 >> 7;
  }
  return iVar6;
}


