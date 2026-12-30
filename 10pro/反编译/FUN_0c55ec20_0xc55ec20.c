// FUN_0c55ec20 @ 0xc55ec20  (thumb)

uint FUN_0c55ec20(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int extraout_r1;
  uint extraout_r1_00;
  int *piVar9;
  int iVar10;
  int extraout_r1_01;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  char *pcVar14;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar16;
  int *piVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined *puVar20;
  undefined8 uVar21;
  longlong lVar22;
  byte abStack_60 [12];
  int iStack_28;
  
  lVar3 = CONCAT44(unaff_r6,unaff_r5);
  piVar17 = (int *)&stack0xffffffc0;
  puVar18 = &stack0xffffffc0;
  puVar16 = &stack0xffffffc0;
  piVar12 = &iStack_28;
  FUN_0c130d20(6,0x2cb8b664,0x2cbd6454,0x2cd36e24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar5 = FUN_0c130d20(4,0x2cb8b68c,0x2cbd6454,0x2cd36e24);
    return uVar5;
  }
  pcVar14 = *(char **)(param_1 + 0x18);
  if (*pcVar14 != '\b') {
    uVar5 = FUN_0c130d20(3,0x2cb87abc,0x2cbd6454,0x2cd36e24);
LAB_0c55ec50:
    return uVar5;
  }
  uVar21 = FUN_0c3ff4a4();
  uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
  if ((uint)uVar21 != 0) {
    return (uint)uVar21;
  }
  uVar13 = (byte)pcVar14[1] - 0x14;
  piVar11 = (int *)0xc55ec70;
  uVar2 = SUB41(pcVar14,0);
  iVar10 = 0;
  lVar22 = (ulonglong)uVar8 << 0x20;
  uVar5 = 0;
  lVar4 = 0xc55ec7000000000;
  switch(uVar13) {
  case 0:
    return 0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
FUN_0c61ec50:
    if (uVar13 == 7) {
      iVar10 = *(int *)(*unaff_r6 + 0xc);
    }
    else {
      iVar10 = *(int *)(uVar8 + (uVar13 + 0x43) * 4);
    }
code_r0x0c61ec5c:
    if (iVar10 == 0) goto code_r0x0c61ecb6;
    iVar10 = FUN_0c61dd08(iVar10,*(undefined4 *)(uVar8 + (unaff_r8 + 0x2a) * 4));
    do {
      if ((*(byte *)(iVar10 + 8) & 0xf) != 0) goto code_r0x0c61ec0e;
      if (unaff_r8 < 0x12) {
        if (0xc < unaff_r8) break;
      }
      else if (unaff_r8 == 0x13) break;
      FUN_0c612094();
      uVar8 = extraout_r1_00;
code_r0x0c61ecb6:
      iVar10 = uVar8 + 0x38;
    } while( true );
  case 0x12:
    goto FUN_0c61ed8e;
  case 0x13:
    goto FUN_0c61ed66;
  case 0x14:
FUN_0c61ecd8:
    piVar9 = (int *)((ulonglong)lVar22 >> 0x20);
    iVar6 = (int)lVar22;
    puVar19 = puVar16 + -0x1c;
    puVar18 = puVar16 + -0x1c;
    piVar12 = (int *)(puVar16 + -0x14);
    *piVar12 = (int)piVar11;
    *(uint *)(puVar16 + -0x10) = uVar13;
    unaff_r8 = (uint)(byte)puVar16[0x1c];
    puVar16[-0xc] = 3;
    if (*(int *)(puVar16 + 0x14) == 0) {
      *(uint *)(puVar16 + -0x1c) = unaff_r8;
      uVar5 = FUN_0c61e9b8(iVar6,piVar9,piVar12,*(undefined4 *)(puVar16 + 0x18));
      return uVar5;
    }
    iVar10 = *(int *)(iVar6 + 0x10);
    if (*(int *)(iVar10 + 0x118) == 0) {
      bVar1 = *(byte *)(iVar10 + 0x40);
      iVar10 = iVar10 + 0x38;
    }
    else {
      iVar10 = FUN_0c61dd08(*(int *)(iVar10 + 0x118),*(undefined4 *)(iVar10 + (unaff_r8 + 0x2a) * 4)
                           );
      bVar1 = *(byte *)(iVar10 + 8);
    }
    piVar17 = (int *)(puVar16 + -0x1c);
    lVar3 = lVar22;
    if ((bVar1 & 0xf) != 0) goto code_r0x0c61ed0c;
    iVar10 = *(int *)(iVar6 + 0x10);
    uVar5 = *(byte *)(piVar9 + 2) & 0xf;
    if (uVar5 == 5) {
      iVar6 = *(int *)(*piVar9 + 0x18);
    }
    else if (uVar5 == 7) {
      iVar6 = *(int *)(*piVar9 + 0xc);
    }
    else {
      iVar6 = *(int *)(iVar10 + uVar5 * 4 + 0x10c);
    }
    if (iVar6 == 0) goto code_r0x0c61edac;
    iVar10 = FUN_0c61dd08(iVar6,*(undefined4 *)(iVar10 + (unaff_r8 + 0x2a) * 4));
FUN_0c61ed66:
    piVar17 = (int *)puVar18;
    for (; (*(byte *)(iVar10 + 8) & 0xf) == 0; iVar10 = iVar10 + 0x38) {
      if (0x11 < unaff_r8) goto code_r0x0c61ed9a;
      puVar19 = (undefined1 *)piVar17;
      if (0xc < unaff_r8) {
        do {
          lVar4 = lVar3;
          if ((*(byte *)(piVar12 + 2) & 0xf) == 3) {
            uVar13 = *(byte *)((int)((ulonglong)lVar3 >> 0x20) + 8) & 0xf;
FUN_0c61ed8e:
            piVar11 = (int *)((ulonglong)lVar4 >> 0x20);
            if (uVar13 == 3) {
              puVar20 = &UNK_0c61edc3;
              uVar21 = FUN_0c6120cc((int)lVar4,piVar12);
              piVar9 = (int *)((ulonglong)uVar21 >> 0x20);
              iVar6 = (int)uVar21;
              *(undefined1 *)((int)((ulonglong)lVar3 >> 0x20) + iVar6) = uVar2;
              *(undefined1 *)((int)piVar11 + (int)piVar9) = uVar2;
              *(undefined **)((int)piVar17 + -4) = puVar20;
              *(undefined4 *)((int)piVar17 + -8) = unaff_r10;
              *(undefined4 *)((int)piVar17 + -0xc) = unaff_r9;
              *(uint *)((int)piVar17 + -0x10) = unaff_r8;
              *(int **)((int)piVar17 + -0x14) = piVar12;
              *(longlong *)((int)piVar17 + -0x1c) = lVar3;
              uVar5 = *(byte *)(piVar9 + 2) & 0xf;
              uVar15 = *(undefined4 *)(iVar6 + 0xc);
              iVar10 = *(int *)(iVar6 + 0x10);
              if (uVar5 == 5) {
                iVar7 = *(int *)(*piVar9 + 0x18);
code_r0x0c61edf8:
                if (iVar7 != 0) goto code_r0x0c61edfa;
code_r0x0c61ee3c:
                bVar1 = *(byte *)(iVar10 + 0x40);
                iVar10 = iVar10 + 0x38;
              }
              else {
                if (uVar5 != 7) {
                  iVar7 = *(int *)(iVar10 + uVar5 * 4 + 0x10c);
                  goto code_r0x0c61edf8;
                }
                iVar7 = *(int *)(*piVar9 + 0xc);
                if (iVar7 == 0) goto code_r0x0c61ee3c;
code_r0x0c61edfa:
                iVar10 = FUN_0c61dd08(iVar7,*(undefined4 *)(iVar10 + (uVar13 + 0x2a) * 4));
                bVar1 = *(byte *)(iVar10 + 8);
              }
              if ((bVar1 & 0xf) != 0) goto code_r0x0c61ee0e;
              iVar10 = *(int *)(iVar6 + 0x10);
              uVar5 = *(byte *)(piVar11 + 2) & 0xf;
              if (uVar5 == 5) {
                iVar7 = *(int *)(*piVar11 + 0x18);
code_r0x0c61ee60:
                if (iVar7 != 0) goto code_r0x0c61ee62;
code_r0x0c61ee9a:
                iVar10 = iVar10 + 0x38;
              }
              else {
                if (uVar5 != 7) {
                  iVar7 = *(int *)(iVar10 + uVar5 * 4 + 0x10c);
                  goto code_r0x0c61ee60;
                }
                iVar7 = *(int *)(*piVar11 + 0xc);
                if (iVar7 == 0) goto code_r0x0c61ee9a;
code_r0x0c61ee62:
                iVar10 = FUN_0c61dd08(iVar7,*(undefined4 *)(iVar10 + (uVar13 + 0x2a) * 4));
              }
              if ((*(byte *)(iVar10 + 8) & 0xf) == 0) {
                FUN_0c612110(iVar6,piVar9,piVar11);
                return 0;
              }
code_r0x0c61ee0e:
              *(undefined4 *)((int)piVar17 + -0x28) = uVar15;
              FUN_0c61e944(iVar6,iVar10,piVar9,piVar11);
              bVar1 = *(byte *)(*(int *)(iVar6 + 0xc) + 8);
              if (bVar1 == 1) {
                return 0;
              }
              uVar5 = bVar1 & 0xf;
              if ((bVar1 & 0xf) != 0) {
                uVar5 = 1;
              }
              return uVar5;
            }
          }
          FUN_0c612094((int)lVar4,piVar12,(int)((ulonglong)lVar4 >> 0x20),0x2cc05434);
code_r0x0c61ed9a:
          puVar19 = (undefined1 *)piVar17;
        } while (unaff_r8 == 0x13);
      }
      FUN_0c612094((int)lVar3,piVar12,(int)((ulonglong)lVar3 >> 0x20),0x2cc05454);
      iVar10 = extraout_r1_01;
code_r0x0c61edac:
      piVar17 = (int *)puVar19;
    }
code_r0x0c61ed0c:
    *piVar17 = piVar12[0xb];
    uVar5 = FUN_0c61e944((int)lVar3,iVar10,piVar12,(int)((ulonglong)lVar3 >> 0x20));
    return uVar5;
  default:
    goto LAB_0c55ec50;
  }
  if (((pcVar14[8] & 0xfU) == 3) && (uVar13 = *(byte *)(unaff_r6 + 2) & 0xf, uVar13 == 3)) {
    piVar11 = unaff_r6;
    lVar22 = FUN_0c6120cc();
    *(undefined1 *)((int)unaff_r6 + (int)lVar22) = uVar2;
    *(undefined1 *)((int)piVar11 + (int)((ulonglong)lVar22 >> 0x20)) = uVar2;
    puVar16 = &stack0xffffffac;
    goto FUN_0c61ecd8;
  }
  piVar12 = unaff_r6;
  FUN_0c612094();
  if (*(int *)(*piVar12 + 0x18) == 0) {
    bVar1 = *(byte *)(extraout_r1 + 0x40);
  }
  else {
    iVar10 = FUN_0c61dd08(*(int *)(*piVar12 + 0x18),
                          *(undefined4 *)(extraout_r1 + (unaff_r8 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar10 + 8);
  }
  if ((bVar1 & 0xf) != 0) {
code_r0x0c61ec0e:
    uVar5 = FUN_0c61e944();
    return uVar5;
  }
  uVar8 = *(uint *)(unaff_r5 + 0x10);
  uVar13 = *(byte *)(unaff_r6 + 2) & 0xf;
  if (uVar13 != 5) goto FUN_0c61ec50;
  iVar10 = *(int *)(*unaff_r6 + 0x18);
  goto code_r0x0c61ec5c;
}


