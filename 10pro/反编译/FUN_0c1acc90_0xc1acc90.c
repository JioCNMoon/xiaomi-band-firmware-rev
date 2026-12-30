// FUN_0c1acc90 @ 0xc1acc90  (thumb)

void FUN_0c1acc90(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  uint *puVar6;
  uint *unaff_r6;
  uint *puVar7;
  
  if (*(int *)(unaff_r4 + 0x118) << 0x1a < 0) {
    puVar6 = (uint *)(unaff_r4 + 0xf8);
    bVar1 = false;
    puVar7 = puVar6;
    do {
      while (uVar4 = *puVar7, (uVar4 & 0x1f) != 2) {
        puVar7 = (uint *)puVar7[3];
        if ((uVar4 & 0x1f) == 7) {
          bVar1 = true;
        }
        if (puVar7 == (uint *)0x0) goto LAB_0c1acd22;
      }
      iVar5 = FUN_0c1acbb0(puVar7);
      if (iVar5 == 0) {
        return;
      }
      puVar7 = (uint *)puVar7[3];
    } while (puVar7 != (uint *)0x0);
LAB_0c1acd22:
    if (bVar1) {
      iVar5 = FUN_0c130bb0();
      if (iVar5 == 0) {
        iVar5 = FUN_0c128aa8(2);
        if (iVar5 != 1) goto LAB_0c1accd2;
        uVar4 = 4;
      }
      else {
        iVar5 = FUN_0c128aa8(10);
        if (iVar5 != 1) goto LAB_0c1accd2;
        uVar4 = 0x10;
      }
      do {
        if ((((*puVar6 & 0x1f) == 7) && (puVar6[1] == uVar4)) &&
           (iVar5 = FUN_0c130b48(puVar6[2]), iVar5 == 0)) {
          return;
        }
        puVar6 = (uint *)puVar6[3];
      } while (puVar6 != (uint *)0x0);
    }
  }
  else {
    iVar5 = unaff_r4 + 0x70;
    do {
      while (((*(int *)(iVar5 + 4) != 3 || (pcVar3 = *(char **)(iVar5 + 8), *pcVar3 != 'U')) ||
             ((pcVar3[1] != '\x04' || (pcVar3[2] != '\x03'))))) {
        iVar5 = *(int *)(iVar5 + 0x18);
        if (iVar5 == 0) goto LAB_0c1accd2;
      }
      iVar2 = FUN_0c1acbb0(iVar5 + 0xc);
      if (iVar2 == 0) {
        return;
      }
      iVar5 = *(int *)(iVar5 + 0x18);
    } while (iVar5 != 0);
  }
LAB_0c1accd2:
  *unaff_r6 = *unaff_r6 | 4;
  return;
}


