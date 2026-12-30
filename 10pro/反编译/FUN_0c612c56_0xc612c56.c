// FUN_0c612c56 @ 0xc612c56  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612c56(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r4;
  int unaff_r5;
  uint uVar10;
  int unaff_r6;
  int unaff_r8;
  code *pcVar11;
  int unaff_r9;
  undefined4 *puVar12;
  int unaff_r10;
  uint uVar13;
  int *piVar14;
  undefined8 uVar15;
  byte in_stack_00000158;
  
  if (unaff_r9 < *(int *)(unaff_r8 + 0x1c) - param_3 >> 4) {
LAB_0c612c62:
    iVar2 = *unaff_r4;
    if (unaff_r5 <= unaff_r6) {
      param_4 = iVar2 + param_4;
      iVar8 = unaff_r5;
      do {
        iVar8 = iVar8 + 1;
        *(undefined1 *)(param_4 + 8) = 0;
        param_4 = param_4 + 0x10;
      } while (iVar8 <= unaff_r6);
      iVar8 = unaff_r6 - unaff_r5;
      if (unaff_r6 < unaff_r5) {
        iVar8 = 0;
      }
      param_4 = (unaff_r5 + 1 + iVar8) * 0x10;
    }
    unaff_r4[1] = iVar2 + (unaff_r9 + 1) * 0x10;
    unaff_r4[4] = *(int *)(unaff_r10 + 0x34);
    *(ushort *)((int)unaff_r4 + 0x22) = *(ushort *)((int)unaff_r4 + 0x22) | 0x10;
    *(int *)(unaff_r8 + 0xc) = iVar2 + param_4;
    return;
  }
  iVar2 = *(int *)(unaff_r8 + 100) * 2;
  if (*(int *)(unaff_r8 + 100) < 0xf4241) {
    if (999999 < iVar2) {
      iVar2 = 1000000;
    }
    iVar8 = unaff_r9 + (param_3 - *(int *)(unaff_r8 + 0x20) >> 4) + 5;
    if (iVar8 < iVar2) {
      iVar8 = iVar2;
    }
    uVar7 = 1;
    if (iVar8 < 0xf4241) {
      FUN_0c6124b0();
      if (*(int *)(*(int *)(unaff_r8 + 0x10) + 0xc) < 1) {
        param_4 = unaff_r5 << 4;
      }
      else {
        FUN_0c6165e4();
        param_4 = unaff_r5 << 4;
      }
      goto LAB_0c612c62;
    }
  }
  else {
    FUN_0c61230c();
    uVar7 = (undefined2)param_3;
  }
  FUN_0c6124b0();
  uVar15 = FUN_0c611ff0();
  uVar3 = -(int)uVar15 | (uint)((ulonglong)uVar15 >> 0x20);
  piVar14 = (int *)&stack0x00000150;
  bVar1 = in_stack_00000158;
  while (bVar1 = bVar1 & 0x3f, bVar1 != 0x16) {
    if (bVar1 == 0x26) {
      pcVar11 = *(code **)(*piVar14 + 0xc);
      puVar12 = *(undefined4 **)(*(int *)(uVar3 + 0x14) + 0xc);
      goto joined_r0x0c612eda;
    }
    if (bVar1 == 6) {
      puVar12 = *(undefined4 **)(*(int *)(uVar3 + 0x14) + 0xc);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c612f96;
      goto LAB_0c612d5e;
    }
    if (*(int *)(uVar3 + 0x1c) - *(int *)(uVar3 + 0xc) < 0x11) {
      piVar14 = (int *)((int)piVar14 - *(int *)(uVar3 + 0x20));
      if (0 < *(int *)(*(int *)(uVar3 + 0x10) + 0xc)) {
        FUN_0c6165e4(uVar3);
      }
      iVar2 = *(int *)(uVar3 + 100) * 2;
      if (1000000 < *(int *)(uVar3 + 100)) goto LAB_0c612f7c;
      if (999999 < iVar2) {
        iVar2 = 1000000;
      }
      iVar8 = (*(int *)(uVar3 + 0xc) - *(int *)(uVar3 + 0x20) >> 4) + 6;
      if (iVar8 < iVar2) {
        iVar8 = iVar2;
      }
      if (1000000 < iVar8) goto LAB_0c612f84;
      FUN_0c6124b0(uVar3,iVar8,1);
      piVar14 = (int *)((int)piVar14 + *(int *)(uVar3 + 0x20));
    }
    piVar4 = (int *)FUN_0c61e830(uVar3,piVar14,0x17);
    if ((*(byte *)(piVar4 + 2) & 0xf) == 0) {
      FUN_0c612048(uVar3,piVar14,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar9 = *(int **)(uVar3 + 0xc);
    if (piVar14 < piVar9) {
      do {
        *piVar9 = piVar9[-4];
        piVar9[1] = piVar9[-3];
        *(char *)(piVar9 + 2) = (char)piVar9[-2];
        piVar9 = piVar9 + -4;
      } while (piVar14 < piVar9);
      piVar9 = *(int **)(uVar3 + 0xc);
    }
    *(int **)(uVar3 + 0xc) = piVar9 + 4;
    iVar2 = piVar4[1];
    *piVar14 = *piVar4;
    piVar14[1] = iVar2;
    bVar1 = *(byte *)(piVar4 + 2);
    *(byte *)(piVar14 + 2) = bVar1;
  }
  pcVar11 = (code *)*piVar14;
  puVar12 = *(undefined4 **)(*(int *)(uVar3 + 0x14) + 0xc);
joined_r0x0c612eda:
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)FUN_0c61ce70(uVar3);
  }
  if (*(int *)(uVar3 + 0x1c) - *(int *)(uVar3 + 0xc) < 0x141) {
    piVar14 = (int *)((int)piVar14 - *(int *)(uVar3 + 0x20));
    if (0 < *(int *)(*(int *)(uVar3 + 0x10) + 0xc)) {
      FUN_0c6165e4(uVar3);
    }
    iVar2 = *(int *)(uVar3 + 100) * 2;
    if (1000000 < *(int *)(uVar3 + 100)) goto LAB_0c612f7c;
    if (999999 < iVar2) {
      iVar2 = 1000000;
    }
    iVar8 = (*(int *)(uVar3 + 0xc) - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
    if (iVar8 < iVar2) {
      iVar8 = iVar2;
    }
    if (1000000 < iVar8) {
LAB_0c612f84:
      do {
        FUN_0c6124b0(uVar3,0xf4308,1);
        FUN_0c611ff0(uVar3,0x2cb3a954);
LAB_0c612f96:
        puVar12 = (undefined4 *)FUN_0c61ce70(uVar3);
LAB_0c612d5e:
        iVar2 = *(int *)(*piVar14 + 0xc);
        uVar13 = (uint)*(byte *)(iVar2 + 8);
        bVar1 = *(byte *)(iVar2 + 6);
        uVar10 = (*(int *)(uVar3 + 0xc) - (int)piVar14 >> 4) - 1;
        if ((int)uVar13 < *(int *)(uVar3 + 0x1c) - *(int *)(uVar3 + 0xc) >> 4) goto LAB_0c612dd6;
        piVar14 = (int *)((int)piVar14 - *(int *)(uVar3 + 0x20));
        if (0 < *(int *)(*(int *)(uVar3 + 0x10) + 0xc)) {
          FUN_0c6165e4(uVar3);
        }
        iVar8 = *(int *)(uVar3 + 100) * 2;
        if (1000000 < *(int *)(uVar3 + 100)) {
LAB_0c612f7c:
          FUN_0c61230c(uVar3,5);
          goto LAB_0c612f84;
        }
        if (999999 < iVar8) {
          iVar8 = 1000000;
        }
        iVar6 = uVar13 + (*(int *)(uVar3 + 0xc) - *(int *)(uVar3 + 0x20) >> 4) + 5;
        if (iVar6 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 < 0xf4241) {
          FUN_0c6124b0(uVar3,iVar6,1);
          piVar14 = (int *)((int)piVar14 + *(int *)(uVar3 + 0x20));
LAB_0c612dd6:
          *(undefined2 *)(puVar12 + 8) = uVar7;
          puVar12[4] = *(undefined4 *)(iVar2 + 0x34);
          *puVar12 = piVar14;
          puVar12[1] = piVar14 + (uVar13 + 1) * 4;
          *(undefined2 *)((int)puVar12 + 0x22) = 0;
          *(undefined4 **)(uVar3 + 0x14) = puVar12;
          if ((int)uVar10 < (int)(uint)bVar1) {
            do {
              iVar2 = *(int *)(uVar3 + 0xc);
              uVar10 = uVar10 + 1;
              *(int *)(uVar3 + 0xc) = iVar2 + 0x10;
              *(undefined1 *)(iVar2 + 8) = 0;
            } while (bVar1 != uVar10);
          }
          FUN_0c620d10(uVar3,puVar12);
          return;
        }
      } while( true );
    }
    FUN_0c6124b0(uVar3,iVar8,1);
    piVar14 = (int *)((int)piVar14 + *(int *)(uVar3 + 0x20));
  }
  *(undefined2 *)(puVar12 + 8) = uVar7;
  *(undefined2 *)((int)puVar12 + 0x22) = 2;
  iVar2 = *(int *)(uVar3 + 0xc);
  *puVar12 = piVar14;
  puVar12[1] = iVar2 + 0x140;
  *(undefined4 **)(uVar3 + 0x14) = puVar12;
  if (*(int *)(uVar3 + 0x70) << 0x1f < 0) {
    FUN_0c612710(uVar3,0,0xffffffff,1,(*(int *)(uVar3 + 0xc) - (int)piVar14 >> 4) + -1);
  }
  uVar5 = (*pcVar11)(uVar3);
  FUN_0c612970(uVar3,puVar12,uVar5);
  return;
}


