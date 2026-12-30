// FUN_0c612eca @ 0xc612eca  (thumb)

void FUN_0c612eca(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  int *unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  uint uVar6;
  int unaff_r11;
  int *piVar7;
  
  if (*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0xc) < 0x141) {
    piVar7 = (int *)(unaff_r11 - *(int *)(unaff_r4 + 0x20));
    if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
      FUN_0c6165e4();
    }
    iVar4 = *(int *)(unaff_r4 + 100) * 2;
    if (1000000 < *(int *)(unaff_r4 + 100)) goto LAB_0c612f7c;
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar3 = (*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 0x20) >> 4) + 0x19;
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    if (1000000 < iVar3) {
      do {
        while( true ) {
          FUN_0c6124b0();
          FUN_0c611ff0();
          puVar2 = (undefined4 *)FUN_0c61ce70();
          iVar4 = *(int *)(*piVar7 + 0xc);
          uVar6 = (uint)*(byte *)(iVar4 + 8);
          bVar1 = *(byte *)(iVar4 + 6);
          uVar5 = (*(int *)(unaff_r4 + 0xc) - (int)piVar7 >> 4) - 1;
          if ((int)uVar6 < *(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0xc) >> 4)
          goto LAB_0c612dd6;
          piVar7 = (int *)((int)piVar7 - *(int *)(unaff_r4 + 0x20));
          if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
            *(int *)(unaff_r7 + 4) = iVar4;
            FUN_0c6165e4();
            iVar4 = *(int *)(unaff_r7 + 4);
          }
          iVar3 = *(int *)(unaff_r4 + 100);
          *(int *)(unaff_r7 + 4) = iVar4;
          iVar4 = iVar3 * 2;
          if (iVar3 < 0xf4241) break;
LAB_0c612f7c:
          FUN_0c61230c();
        }
        if (999999 < iVar4) {
          iVar4 = 1000000;
        }
        iVar3 = uVar6 + (*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 0x20) >> 4) + 5;
        if (iVar3 < iVar4) {
          iVar3 = iVar4;
        }
      } while (1000000 < iVar3);
      FUN_0c6124b0();
      iVar4 = *(int *)(unaff_r7 + 4);
      piVar7 = (int *)((int)piVar7 + *(int *)(unaff_r4 + 0x20));
LAB_0c612dd6:
      *(undefined2 *)(puVar2 + 8) = unaff_r6;
      puVar2[4] = *(undefined4 *)(iVar4 + 0x34);
      *puVar2 = piVar7;
      puVar2[1] = piVar7 + (uVar6 + 1) * 4;
      *(undefined2 *)((int)puVar2 + 0x22) = 0;
      *(undefined4 **)(unaff_r4 + 0x14) = puVar2;
      if ((int)uVar5 < (int)(uint)bVar1) {
        do {
          iVar4 = *(int *)(unaff_r4 + 0xc);
          uVar5 = uVar5 + 1;
          *(int *)(unaff_r4 + 0xc) = iVar4 + 0x10;
          *(undefined1 *)(iVar4 + 8) = 0;
        } while (bVar1 != uVar5);
      }
      FUN_0c620d10();
      return;
    }
    FUN_0c6124b0();
    unaff_r11 = (int)piVar7 + *(int *)(unaff_r4 + 0x20);
  }
  *(undefined2 *)(unaff_r5 + 8) = unaff_r6;
  *(undefined2 *)((int)unaff_r5 + 0x22) = 2;
  iVar4 = *(int *)(unaff_r4 + 0xc);
  *unaff_r5 = unaff_r11;
  unaff_r5[1] = iVar4 + 0x140;
  *(int **)(unaff_r4 + 0x14) = unaff_r5;
  if (*(int *)(unaff_r4 + 0x70) << 0x1f < 0) {
    FUN_0c612710();
  }
  (*unaff_r8)();
  FUN_0c612970();
  return;
}


