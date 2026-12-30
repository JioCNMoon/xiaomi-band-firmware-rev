// FUN_0c612e30 @ 0xc612e30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612e30(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 unaff_r6;
  int unaff_r7;
  code *pcVar8;
  uint uVar9;
  int *unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if (!(bool)in_ZR && in_NG == in_OV) {
      FUN_0c6165e4();
    }
    iVar4 = *(int *)(unaff_r4 + 100) * 2;
    if (1000000 < *(int *)(unaff_r4 + 100)) goto LAB_0c612f7c;
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar2 = (*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 0x20) >> 4) + 6;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    if (1000000 < iVar2) goto LAB_0c612f84;
    FUN_0c6124b0();
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(unaff_r4 + 0x20));
    do {
      piVar1 = (int *)FUN_0c61e830();
      if ((*(byte *)(piVar1 + 2) & 0xf) == 0) {
        FUN_0c612048();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar5 = *(int **)(unaff_r4 + 0xc);
      if (unaff_r11 < piVar5) {
        do {
          *piVar5 = piVar5[-4];
          piVar5[1] = piVar5[-3];
          *(char *)(piVar5 + 2) = (char)piVar5[-2];
          piVar5 = piVar5 + -4;
        } while (unaff_r11 < piVar5);
        piVar5 = *(int **)(unaff_r4 + 0xc);
      }
      *(int **)(unaff_r4 + 0xc) = piVar5 + 4;
      iVar4 = piVar1[1];
      *unaff_r11 = *piVar1;
      unaff_r11[1] = iVar4;
      bVar3 = *(byte *)(piVar1 + 2);
      *(byte *)(unaff_r11 + 2) = bVar3;
      bVar3 = bVar3 & 0x3f;
      if (bVar3 == 0x16) {
        pcVar8 = (code *)*unaff_r11;
        puVar7 = *(undefined4 **)(*(int *)(unaff_r4 + 0x14) + 0xc);
joined_r0x0c612eda:
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)FUN_0c61ce70();
        }
        if (*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0xc) < 0x141) {
          unaff_r11 = (int *)((int)unaff_r11 - *(int *)(unaff_r4 + 0x20));
          if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
            FUN_0c6165e4();
          }
          iVar4 = *(int *)(unaff_r4 + 100) * 2;
          if (1000000 < *(int *)(unaff_r4 + 100)) goto LAB_0c612f7c;
          if (999999 < iVar4) {
            iVar4 = 1000000;
          }
          iVar2 = (*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 0x20) >> 4) + 0x19;
          if (iVar2 < iVar4) {
            iVar2 = iVar4;
          }
          if (1000000 < iVar2) goto LAB_0c612f84;
          FUN_0c6124b0();
          unaff_r11 = (int *)((int)unaff_r11 + *(int *)(unaff_r4 + 0x20));
        }
        *(undefined2 *)(puVar7 + 8) = unaff_r6;
        *(undefined2 *)((int)puVar7 + 0x22) = 2;
        iVar4 = *(int *)(unaff_r4 + 0xc);
        *puVar7 = unaff_r11;
        puVar7[1] = iVar4 + 0x140;
        *(undefined4 **)(unaff_r4 + 0x14) = puVar7;
        if (*(int *)(unaff_r4 + 0x70) << 0x1f < 0) {
          FUN_0c612710();
        }
        (*pcVar8)();
        FUN_0c612970();
        return;
      }
      if (bVar3 == 0x26) {
        pcVar8 = *(code **)(*unaff_r11 + 0xc);
        puVar7 = *(undefined4 **)(*(int *)(unaff_r4 + 0x14) + 0xc);
        goto joined_r0x0c612eda;
      }
      if (bVar3 == 6) {
        puVar7 = *(undefined4 **)(*(int *)(unaff_r4 + 0x14) + 0xc);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c612f96;
        goto LAB_0c612d5e;
      }
    } while (0x10 < *(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0xc));
    iVar4 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc);
    unaff_r11 = (int *)((int)unaff_r11 - *(int *)(unaff_r4 + 0x20));
    in_NG = iVar4 < 0;
    in_ZR = iVar4 == 0;
    in_OV = '\0';
  } while( true );
LAB_0c612d5e:
  iVar4 = *(int *)(*unaff_r11 + 0xc);
  uVar9 = (uint)*(byte *)(iVar4 + 8);
  bVar3 = *(byte *)(iVar4 + 6);
  uVar6 = (*(int *)(unaff_r4 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar9 < *(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0xc) >> 4) {
LAB_0c612dd6:
    *(undefined2 *)(puVar7 + 8) = unaff_r6;
    puVar7[4] = *(undefined4 *)(iVar4 + 0x34);
    *puVar7 = unaff_r11;
    puVar7[1] = unaff_r11 + (uVar9 + 1) * 4;
    *(undefined2 *)((int)puVar7 + 0x22) = 0;
    *(undefined4 **)(unaff_r4 + 0x14) = puVar7;
    if ((int)uVar6 < (int)(uint)bVar3) {
      do {
        iVar4 = *(int *)(unaff_r4 + 0xc);
        uVar6 = uVar6 + 1;
        *(int *)(unaff_r4 + 0xc) = iVar4 + 0x10;
        *(undefined1 *)(iVar4 + 8) = 0;
      } while (bVar3 != uVar6);
    }
    FUN_0c620d10();
    return;
  }
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(unaff_r4 + 0x20));
  if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
    *(int *)(unaff_r7 + 4) = iVar4;
    FUN_0c6165e4();
    iVar4 = *(int *)(unaff_r7 + 4);
  }
  iVar2 = *(int *)(unaff_r4 + 100);
  *(int *)(unaff_r7 + 4) = iVar4;
  iVar4 = iVar2 * 2;
  if (iVar2 < 0xf4241) {
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar2 = uVar9 + (*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 0x20) >> 4) + 5;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 < 0xf4241) {
      FUN_0c6124b0();
      iVar4 = *(int *)(unaff_r7 + 4);
      unaff_r11 = (int *)((int)unaff_r11 + *(int *)(unaff_r4 + 0x20));
      goto LAB_0c612dd6;
    }
  }
  else {
LAB_0c612f7c:
    FUN_0c61230c();
  }
LAB_0c612f84:
  FUN_0c6124b0();
  FUN_0c611ff0();
LAB_0c612f96:
  puVar7 = (undefined4 *)FUN_0c61ce70();
  goto LAB_0c612d5e;
}


