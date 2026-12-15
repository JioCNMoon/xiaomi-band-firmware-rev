// FUN_0c484278 @ 0xc484278  (thumb)

void FUN_0c484278(int param_1,byte *param_2)

{
  char *pcVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *extraout_r1;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 *unaff_r4;
  int *piVar14;
  byte *unaff_r5;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar15;
  int unaff_r8;
  byte *unaff_r9;
  byte *pbVar16;
  undefined4 in_lr;
  
code_r0x0c484278:
  iVar6 = param_1;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r7;
  uVar15 = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(byte **)((int)register0x00000054 + -8) = unaff_r9;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar15;
  *(byte **)((int)register0x00000054 + -0x14) = unaff_r6;
  *(byte **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x1c) = unaff_r4;
  unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x98);
  unaff_r6 = (byte *)((int)register0x00000054 + -0x58);
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x38) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x400;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
  *(undefined1 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = 0;
    puVar4[4] = 0;
    puVar4[1] = 0x10000;
  }
  *(byte **)((int)register0x00000054 + -0x90) = param_2;
  *(byte **)((int)register0x00000054 + -0x8c) = param_2;
  unaff_r5 = (byte *)((int)register0x00000054 + -0x88);
  unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x90);
  *(undefined4 *)unaff_r5 = *unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((int)register0x00000054 + -0x8c);
  *(undefined4 **)((int)register0x00000054 + -0x48) = puVar4;
  *(undefined4 **)((int)register0x00000054 + -0x44) = puVar4;
  *(undefined4 *)((int)register0x00000054 + -0x78) =
       *(undefined4 *)((int)register0x00000054 + -0x40);
  *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
  *(undefined4 *)((int)register0x00000054 + -100) = 0x100;
  *(undefined1 *)((int)register0x00000054 + -0x60) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
  pbVar16 = param_2;
  do {
    pbVar11 = pbVar16;
    pbVar16 = pbVar11 + 1;
    bVar3 = *pbVar11;
    uVar10 = (uint)(byte)(bVar3 - 9);
    unaff_r9 = param_2;
    if (0x17 < uVar10) {
      *(byte **)((int)register0x00000054 + -0x88) = pbVar11;
      *unaff_r4 = *(undefined4 *)unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x8c) =
           *(undefined4 *)((int)register0x00000054 + -0x84);
      if (bVar3 != 0) goto LAB_0c483e9c;
      *(int *)((int)register0x00000054 + -0x5c) = (int)pbVar11 - (int)param_2;
      *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
      *(int *)((int)register0x00000054 + -0x24) = (int)pbVar11 - (int)param_2;
      *(undefined1 *)((int)register0x00000054 + -0x60) = 1;
      *(undefined1 *)((int)register0x00000054 + -0x28) = 1;
      goto LAB_0c483f20;
    }
  } while ((int)((0x800013U >> uVar10) << 0x1f) < 0);
  *(byte **)((int)register0x00000054 + -0x88) = pbVar11;
  *unaff_r4 = *(undefined4 *)unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((int)register0x00000054 + -0x84);
LAB_0c483e9c:
  FUN_0c387590((undefined1 *)((int)register0x00000054 + -0x78),unaff_r4,unaff_r6);
  if (*(char *)((int)register0x00000054 + -0x60) == '\0') {
    *(undefined4 *)unaff_r5 = *unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    pbVar11 = *(byte **)((int)register0x00000054 + -0x90);
    do {
      pbVar16 = pbVar11;
      uVar10 = *pbVar16 - 9 & 0xff;
      if (0x17 < uVar10) break;
      pbVar11 = pbVar16 + 1;
    } while ((int)((0x800013U >> uVar10) << 0x1f) < 0);
    *(byte **)((int)register0x00000054 + -0x88) = pbVar16;
    *unaff_r4 = *(undefined4 *)unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    if (*pbVar16 != 0) goto LAB_0c484064;
    pbVar16 = *(byte **)((int)register0x00000054 + -0x34);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
    *(undefined1 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) =
         *(undefined4 *)((int)register0x00000054 + -0x70);
    uVar15 = 0;
    if ((int)pbVar16 - *(int *)((int)register0x00000054 + -0x38) != 0x10) goto LAB_0c484058;
    pbVar11 = pbVar16 + -0x10;
    *(byte **)((int)register0x00000054 + -0x34) = pbVar11;
    if (pbVar11 == unaff_r6) {
      FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
      goto LAB_0c484132;
    }
    uVar15 = *(undefined4 *)(pbVar16 + -0xc);
    uVar9 = *(undefined4 *)(pbVar16 + -8);
    uVar12 = *(undefined4 *)(pbVar16 + -4);
    *(undefined4 *)unaff_r6 = *(undefined4 *)pbVar11;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar12;
    pbVar16[-0xffffffff00000002] = 0;
    pbVar16[-0xffffffff00000001] = 0;
  }
  else {
    *(char *)((int)register0x00000054 + -0x28) = *(char *)((int)register0x00000054 + -0x60);
    *(undefined4 *)((int)register0x00000054 + -0x6c) =
         *(undefined4 *)((int)register0x00000054 + -0x70);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
  }
LAB_0c483f20:
  FUN_0ca57f88(*(undefined4 *)((int)register0x00000054 + -0x38));
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  FUN_0ca57f88(*(undefined4 *)((int)register0x00000054 + -0x70));
  if (*(int *)((int)register0x00000054 + -0x74) != 0) {
    FUN_0c9c1eac(*(int *)((int)register0x00000054 + -0x74),1);
  }
  *unaff_r7 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0;
  pcVar1 = (char *)0x2cc1d4b4;
  do {
    pcVar13 = pcVar1;
    pcVar1 = pcVar13 + 1;
  } while (*pcVar1 != '\0');
  *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
  *(undefined2 *)((int)register0x00000054 + -0x7c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x80) = 0x2cc1d4b4;
  *(char **)((int)register0x00000054 + -0x88) = pcVar13 + -0x2cc1d4b3;
  *(undefined2 *)((int)register0x00000054 + -0x7a) = 0x405;
  if (*(short *)((int)register0x00000054 + -0x4a) != 3) goto LAB_0c48404c;
  pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
  pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
  unaff_r6 = pbVar11;
  while (unaff_r6 != pbVar11 + (int)pbVar16 * 0x20) {
    uVar2 = *(ushort *)((int)register0x00000054 + -0x7a);
    if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c484034;
    uVar10 = (uint)*(ushort *)(unaff_r6 + 0xe);
    if (-1 < (int)(uVar10 << 0x15)) goto LAB_0c484040;
    pbVar7 = unaff_r5;
    if ((uVar2 & 0x1000) == 0) {
      iVar5 = *(int *)((int)register0x00000054 + -0x88);
      if ((int)(uVar10 << 0x13) < 0) goto LAB_0c483fde;
      if (*(int *)unaff_r6 == iVar5) {
        pbVar7 = *(byte **)((int)register0x00000054 + -0x80);
        goto LAB_0c484004;
      }
LAB_0c483fa2:
      unaff_r6 = unaff_r6 + 0x20;
    }
    else {
      iVar5 = 0xd - (uint)*(byte *)((int)register0x00000054 + -0x7b);
      if ((int)(uVar10 << 0x13) < 0) {
LAB_0c483fde:
        if (0xd - (uint)unaff_r6[0xd] != iVar5) goto LAB_0c483fa2;
        pbVar8 = unaff_r6;
        if ((uVar2 & 0x1000) == 0) {
          pbVar7 = *(byte **)((int)register0x00000054 + -0x80);
        }
      }
      else {
        if (*(int *)unaff_r6 != iVar5) goto LAB_0c483fa2;
LAB_0c484004:
        pbVar8 = *(byte **)(unaff_r6 + 8);
      }
      if (pbVar7 == pbVar8) break;
      iVar5 = FUN_0ca4ed90(pbVar7,pbVar8,iVar5);
      if (iVar5 == 0) {
        if (*(short *)((int)register0x00000054 + -0x4a) != 3) goto LAB_0c484028;
        pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
        pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
        break;
      }
      unaff_r6 = unaff_r6 + 0x20;
      if (*(short *)((int)register0x00000054 + -0x4a) != 3) goto LAB_0c484028;
      pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
      pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
    }
  }
  if (unaff_r6 != pbVar11 + (int)pbVar16 * 0x20) {
    pcVar1 = (char *)0x2ccd9bf8;
    do {
      pcVar13 = pcVar1;
      pcVar1 = pcVar13 + 1;
    } while (*pcVar1 != '\0');
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x2ccd9bf8;
    *(undefined2 *)((int)register0x00000054 + -0x6c) = 0;
    *(char **)((int)register0x00000054 + -0x78) = pcVar13 + -0x2ccd9bf7;
    *(undefined2 *)((int)register0x00000054 + -0x6a) = 0x405;
    iVar5 = FUN_0c483388(unaff_r6 + 0x10,(undefined1 *)((int)register0x00000054 + -0x78));
    if (iVar5 != 0) {
LAB_0c484132:
      pcVar1 = (char *)0x2cc25e48;
      do {
        pcVar13 = pcVar1;
        pcVar1 = pcVar13 + 1;
      } while (*pcVar1 != '\0');
      *(undefined2 *)((int)register0x00000054 + -0x6c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0x2cc25e48;
      *(char **)((int)register0x00000054 + -0x78) = pcVar13 + -0x2cc25e47;
      *(undefined2 *)((int)register0x00000054 + -0x6a) = 0x405;
      if (*(short *)((int)register0x00000054 + -0x4a) == 3) {
        pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
        pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
        unaff_r5 = pbVar11;
LAB_0c484160:
        if (unaff_r5 != pbVar11 + (int)pbVar16 * 0x20) {
          do {
            uVar2 = *(ushort *)((int)register0x00000054 + -0x6a);
            if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c484034;
            uVar10 = (uint)*(ushort *)(unaff_r5 + 0xe);
            if (-1 < (int)(uVar10 << 0x15)) goto LAB_0c484040;
            if ((uVar2 & 0x1000) == 0) {
              unaff_r6 = *(byte **)((int)register0x00000054 + -0x78);
              if ((int)(uVar10 << 0x13) < 0) goto LAB_0c48422a;
              if (*(byte **)unaff_r5 == unaff_r6) {
                pbVar7 = *(byte **)((int)register0x00000054 + -0x70);
                goto LAB_0c484206;
              }
            }
            else {
              unaff_r6 = (byte *)(0xd - (uint)*(byte *)((int)register0x00000054 + -0x6b));
              if ((int)(uVar10 << 0x13) < 0) {
LAB_0c48422a:
                if (unaff_r6 == (byte *)(0xd - (uint)unaff_r5[0xd])) {
                  pbVar8 = unaff_r5;
                  if ((uVar2 & 0x1000) == 0) {
                    pbVar7 = *(byte **)((int)register0x00000054 + -0x70);
                  }
                  else {
                    pbVar7 = (byte *)((int)register0x00000054 + -0x78);
                  }
                  goto LAB_0c484208;
                }
              }
              else if (unaff_r6 == *(byte **)unaff_r5) goto LAB_0c484244;
            }
            unaff_r5 = unaff_r5 + 0x20;
            if (unaff_r5 == pbVar11 + (int)pbVar16 * 0x20) break;
          } while( true );
        }
        goto LAB_0c48419a;
      }
      goto LAB_0c48404c;
    }
  }
  piVar14 = *(int **)((int)register0x00000054 + -0x44);
  if (piVar14 == (int *)0x0) goto LAB_0c484108;
  iVar6 = *piVar14;
  goto joined_r0x0c4840c2;
LAB_0c484244:
  pbVar7 = (byte *)((int)register0x00000054 + -0x78);
LAB_0c484206:
  pbVar8 = *(byte **)(unaff_r5 + 8);
LAB_0c484208:
  if (pbVar7 == pbVar8) goto LAB_0c48419a;
  iVar5 = FUN_0ca4ed90(pbVar7,pbVar8,unaff_r6);
  uVar10 = (uint)*(ushort *)((int)register0x00000054 + -0x4a);
  if (iVar5 == 0) goto LAB_0c484256;
  unaff_r5 = unaff_r5 + 0x20;
  if (uVar10 != 3) goto LAB_0c484028;
  pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
  pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
  goto LAB_0c484160;
LAB_0c48419a:
  if (unaff_r5 == pbVar11 + (int)pbVar16 * 0x20) {
LAB_0c4841d6:
    piVar14 = *(int **)((int)register0x00000054 + -0x44);
    if (piVar14 == (int *)0x0) goto LAB_0c484108;
    iVar6 = *piVar14;
    goto joined_r0x0c4841de;
  }
  if (*(short *)(unaff_r5 + 0x1e) != 4) {
    uVar15 = 0;
    in_lr = 0xc484271;
    FUN_0ca3dfe4(0x2cc09220,0x666);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar15;
    param_1 = (int)*(short *)((int)extraout_r1 * 2);
    param_2 = extraout_r1;
    unaff_r8 = iVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xa0);
    goto code_r0x0c484278;
  }
  pbVar11 = *(byte **)(unaff_r5 + 0x18);
  unaff_r9 = (byte *)((int)register0x00000054 + -0x94);
  unaff_r6 = pbVar11;
  while( true ) {
    if (unaff_r6 == pbVar11 + *(int *)(unaff_r5 + 0x10) * 0x10) goto LAB_0c4841d6;
    *(byte **)((int)register0x00000054 + -0xa0) = unaff_r9;
    *(undefined4 **)((int)register0x00000054 + -0x9c) = unaff_r4;
    FUN_0c4836f8(iVar6,unaff_r6,0,unaff_r7);
    uVar10 = (uint)*(ushort *)(unaff_r5 + 0x1e);
    unaff_r6 = unaff_r6 + 0x10;
    if (uVar10 != 4) break;
    pbVar11 = *(byte **)(unaff_r5 + 0x18);
  }
  FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
LAB_0c484256:
  if (uVar10 != 3) goto LAB_0c484028;
  pbVar11 = *(byte **)((int)register0x00000054 + -0x50);
  pbVar16 = *(byte **)((int)register0x00000054 + -0x58);
  goto LAB_0c48419a;
joined_r0x0c4841de:
  if (iVar6 == 0) goto LAB_0c4840f6;
  if (piVar14[2] == iVar6) goto LAB_0c4840f2;
  iVar6 = *(int *)(iVar6 + 8);
  FUN_0ca57f88();
  *piVar14 = iVar6;
  goto joined_r0x0c4841de;
LAB_0c484028:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c484034:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c484040:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c48404c:
  uVar15 = 0xc484059;
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c484058:
  FUN_0ca3dfe4(0x2cc09220,0x872,uVar15);
LAB_0c484064:
  *(int *)((int)register0x00000054 + -0x5c) =
       (int)pbVar16 - *(int *)((int)register0x00000054 + -0x8c);
  *(undefined4 *)((int)register0x00000054 + -0x6c) =
       *(undefined4 *)((int)register0x00000054 + -0x70);
  *(int *)((int)register0x00000054 + -0x24) =
       (int)pbVar16 - *(int *)((int)register0x00000054 + -0x8c);
  *(undefined1 *)((int)register0x00000054 + -0x60) = 2;
  *(undefined1 *)((int)register0x00000054 + -0x28) = 2;
  goto LAB_0c483f20;
joined_r0x0c4840c2:
  if (iVar6 == 0) goto LAB_0c4840f6;
  if (piVar14[2] == iVar6) goto LAB_0c4840f2;
  iVar6 = *(int *)(iVar6 + 8);
  FUN_0ca57f88();
  *piVar14 = iVar6;
  goto joined_r0x0c4840c2;
LAB_0c4840f2:
  *(undefined4 *)(iVar6 + 4) = 0;
LAB_0c4840f6:
  if (piVar14[4] != 0) {
    FUN_0c9c1eac(piVar14[4],1);
  }
  FUN_0c9c1eac(piVar14,0x14);
LAB_0c484108:
  FUN_0ca57f88(*(undefined4 *)((int)register0x00000054 + -0x38));
  if (*(int *)((int)register0x00000054 + -0x3c) != 0) {
    FUN_0c9c1eac(*(int *)((int)register0x00000054 + -0x3c),1);
  }
  return;
}


