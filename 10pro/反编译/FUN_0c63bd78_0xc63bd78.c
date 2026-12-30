// FUN_0c63bd78 @ 0xc63bd78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63bd78(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  int in_r3;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar11;
  undefined8 uVar12;
  
  *(int *)(unaff_r7 + 0x10) = in_r3;
  if (*(char *)(in_r3 + 0x11) != '\0') {
    uVar5 = 0xffffff76;
    goto LAB_0c63b8d4;
  }
  iVar8 = (int)*(char *)(unaff_r11 + 0x114);
  uVar3 = (uint)*(byte *)(unaff_r11 + 0x115);
  if ((iVar8 < 0) || ((int)uVar3 <= iVar8)) {
    *(undefined1 *)(unaff_r11 + 0x114) = 0xff;
    if (uVar3 != 0) goto LAB_0c63bdc8;
    uVar12 = FUN_0c22987c();
    *(undefined8 *)(unaff_r7 + 0x18) = uVar12;
    *(undefined1 *)(unaff_r7 + 0x20) = 1;
LAB_0c63bfc0:
    FUN_0c130d20(6,0x2cc0e42c,100);
  }
  else {
    piVar7 = (int *)(unaff_r11 + (iVar8 + 0x4b) * 4);
    pcVar9 = (char *)(iVar8 + 0x118 + unaff_r11);
    do {
      piVar7 = piVar7 + 1;
      if ((*piVar7 != 0) && (*pcVar9 != '\0')) {
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
        uVar12 = FUN_0c22987c();
        *(undefined8 *)(unaff_r7 + 0x18) = uVar12;
        uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x14);
        *(undefined1 *)(unaff_r7 + 0x20) = 1;
        FUN_0c2297a0(uVar5,unaff_r7 + 0x18,uRam2ccdb904);
        goto LAB_0c63be36;
      }
      pcVar9 = pcVar9 + 1;
    } while ((char *)(unaff_r11 + 0x118 + uVar3) != pcVar9);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined1 *)(unaff_r11 + 0x114) = 0xff;
LAB_0c63bdc8:
    uVar10 = 0;
    iVar8 = 0;
    puVar6 = (uint *)(unaff_r11 + 300);
    puVar4 = puVar6 + uVar3;
    do {
      puVar6 = puVar6 + 1;
      bVar11 = CARRY4(*puVar6,uVar10);
      uVar10 = *puVar6 + uVar10;
      iVar8 = iVar8 + (uint)bVar11;
    } while (puVar4 != puVar6);
    *(uint *)(unaff_r7 + 8) = uVar10;
    *(int *)(unaff_r7 + 0xc) = iVar8;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
    uVar12 = FUN_0c22987c();
    *(undefined1 *)(unaff_r7 + 0x20) = 1;
    *(undefined8 *)(unaff_r7 + 0x18) = uVar12;
    uVar1 = uRam2ccdb904;
    if (*(int *)(unaff_r7 + 0xc) < 0) {
      FUN_0c2297a0(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x14),unaff_r7 + 0x18,uRam2ccdb904);
    }
    else {
      if (*(int *)(unaff_r7 + 0xc) < (int)(uint)(*(uint *)(unaff_r7 + 8) < 100)) goto LAB_0c63bfc0;
      iVar8 = *(int *)(unaff_r7 + 0x10);
      uVar5 = *(undefined4 *)(iVar8 + 0x14);
      *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
      FUN_0c2297a0(uVar5,unaff_r7 + 0x18,uVar1);
      FUN_0c223b84(iVar8 + 0x18,_FUN_0c63be64,*(undefined4 *)(unaff_r7 + 8),
                   *(undefined4 *)(unaff_r7 + 0xc));
    }
  }
LAB_0c63be36:
  uVar5 = FUN_0c223b84(unaff_r11 + 8,_FUN_0c63be80);
LAB_0c63b8d4:
  FUN_0c130d20(6,0x2cc0e490,uVar5);
  *(undefined4 *)(unaff_r9 + 0x90) = uVar5;
  if ((*(char *)(unaff_r9 + 0x96) != '\0') &&
     (iVar8 = FUN_0c13d64c(*(undefined4 *)(unaff_r8 + 0x8c)), iVar8 < 0)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb5f708,*puVar2);
  }
  if ((unaff_r4 & 4) != 0 || *(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c130d20(6,0x2cc0e740);
    FUN_0c21c868();
    FUN_0c0f9e48(*(undefined4 *)(unaff_r8 + 0x8c));
    FUN_0c21b874();
  }
  return;
}


