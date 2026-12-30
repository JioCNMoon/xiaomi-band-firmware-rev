// FUN_0c758a4c @ 0xc758a4c  (thumb)

void FUN_0c758a4c(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  ushort *puVar13;
  char cVar14;
  ushort uVar15;
  undefined4 uVar16;
  int *piVar17;
  short *psVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  uint *puVar22;
  ushort uVar23;
  short *psVar24;
  uint uVar25;
  undefined4 *puVar26;
  bool bVar27;
  int iStack_48;
  undefined *puStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar17 = piRam2013c2cc;
  if (piRam2013c2cc != (int *)0x0) {
LAB_0c758a7a:
    if (((piVar17[1] != (param_3 << 0x10) >> 0x18) || (*piVar17 != 3)) ||
       (iVar5 = piVar17[3], *(ushort *)(iVar5 + 0xe) != param_1)) goto LAB_0c758a72;
    iVar19 = piVar17[2];
    if ((param_3 << 8) >> 0x18 != 2) {
      FUN_0c7584d4(iVar19,param_4);
      return;
    }
    cVar14 = *(char *)(param_4 + 2);
    if (cVar14 == -0x3d) goto LAB_0c758d4e;
    uVar25 = param_3 & 0xff;
    uStack_39 = 0;
    uStack_3c = (undefined2)param_1;
    uStack_3a = (undefined1)(param_3 >> 8);
    puStack_40 = &UNK_0c818a4d;
    if (uVar25 == 0x53) {
      while (iVar11 = FUN_0c72aee8(iVar5 + 0x18), iVar11 != 0) {
        FUN_0c72af0c();
        status_init(iVar11 + -4);
      }
LAB_0c758dd8:
      puVar9 = (undefined2 *)FUN_0c72aee8(iVar19 + 0x14);
      *(undefined2 **)(iVar19 + 0x1c) = puVar9;
      goto joined_r0x0c758de6;
    }
    if (uVar25 == 0x55) {
      if (*(int *)(iVar5 + 0x18) != 0) {
        iVar11 = *(int *)(iVar5 + 0x18);
        do {
          uStack_38 = uRam2cda02f4;
          uStack_34 = uRam2cda02f8;
          uStack_30 = uRam2cda02fc;
          uStack_2c = uRam2cda0300;
          iVar21 = *(int *)(iVar11 + -4);
          puVar26 = (undefined4 *)(iVar11 + 0xd);
          if (*(char *)(iVar11 + 0xc) == '\x04') {
            uStack_2c = *(undefined4 *)(iVar11 + 0x10);
            puVar26 = &uStack_38;
          }
          iVar10 = FUN_0c130b48(puVar26,iVar19,0x10);
          if (iVar10 == 0) {
            FUN_0c72af30(iVar5 + 0x18,iVar11);
            FUN_0c72af0c(iVar11);
            status_init(iVar11 + -4);
          }
          iVar11 = iVar21;
        } while (iVar21 != 0);
      }
      goto LAB_0c758dd8;
    }
    if (uVar25 == 2) {
      FUN_0c763d64(&puStack_40,**(undefined2 **)(iVar19 + 0x1c),(*(undefined2 **)(iVar19 + 0x1c))[2]
                  );
      goto LAB_0c758b54;
    }
    psVar24 = *(short **)(iVar19 + 0x28);
    if (*(int *)(iVar19 + 0x24) != 0) {
      psVar18 = psVar24;
      if (psVar24 != (short *)0x0) goto LAB_0c758aee;
      goto LAB_0c758f2e;
    }
    psVar18 = *(short **)(iVar19 + 0x20);
    goto joined_r0x0c758eac;
  }
LAB_0c758b48:
  if ((param_3 << 8) >> 0x18 != 2) {
    status_init(param_4 + -4);
    return;
  }
  goto LAB_0c758b54;
LAB_0c758a72:
  piVar1 = piVar17 + -1;
  piVar17 = (int *)*piVar1;
  if ((int *)*piVar1 == (int *)0x0) goto LAB_0c758b48;
  goto LAB_0c758a7a;
joined_r0x0c758eac:
  if (psVar18 == (short *)0x0) goto LAB_0c758f2e;
  if ((psVar18[1] & 7U) == 2) goto LAB_0c758aee;
  psVar18 = *(short **)(psVar18 + -2);
  goto joined_r0x0c758eac;
LAB_0c758f2e:
  puVar6 = *(ushort **)(iVar19 + 0x1c);
  goto LAB_0c758b72;
  while( true ) {
    if ((uVar23 != uVar15) || ((*(byte *)(psVar12 + 3) & 0x30) == 0)) {
      FUN_0c763ddc(&puStack_40,uVar23);
      *(short **)(iVar19 + 0x24) = psVar12;
      *(short **)(iVar19 + 0x28) = psVar24;
      goto LAB_0c758b54;
    }
    *(short **)(iVar19 + 0x24) = psVar12;
    *(short **)(iVar19 + 0x28) = psVar24;
    puVar6 = (ushort *)FUN_0c72add4(6);
    *puVar6 = uVar23;
    puVar6[2] = 0x2902;
    puVar6[1] = puVar6[1] & 0xfff0 | 4;
    FUN_0c7584d4(iVar19,puVar6);
    if (psVar24 == (short *)0x0) break;
LAB_0c758aee:
    psVar12 = psVar18;
    psVar24 = *(short **)(psVar12 + -2);
    uVar23 = psVar12[2] + 1;
    psVar18 = psVar24;
    if (psVar24 == (short *)0x0) {
      puVar6 = *(ushort **)(iVar19 + 0x1c);
      uVar15 = puVar6[2];
      if (uVar15 < uVar23) goto LAB_0c758b72;
    }
    else {
      uVar15 = *psVar24 - 1;
      if (uVar15 < uVar23) goto LAB_0c758aee;
    }
  }
  puVar6 = *(ushort **)(iVar19 + 0x1c);
LAB_0c758b72:
  *(short **)(iVar19 + 0x28) = psVar24;
  *(undefined4 *)(iVar19 + 0x24) = 0;
  iVar5 = piVar17[3];
  if (*(int *)(iVar19 + 0x2c) != 0) {
    FUN_0c72adf0(iVar5 + 0x18);
    *(undefined4 *)(iVar19 + 0x2c) = 0;
  }
  if (pcRam2013c244 == (code *)0x0) {
    if (*(int *)(iVar19 + 0x20) != 0) {
      iVar5 = *(int *)(iVar19 + 0x20);
      do {
        iVar11 = *(int *)(iVar5 + -4);
        FUN_0c72af30(iVar19 + 0x14,iVar5);
        status_init(*(int *)(iVar19 + 0x20) + -4);
        *(int *)(iVar19 + 0x20) = iVar11;
        iVar5 = iVar11;
      } while (iVar11 != 0);
    }
  }
  else {
    puVar7 = (uint *)ctrl_data_init((uint)*(ushort *)(iVar19 + 0x10) << 5);
    func_0x0c4c8980(puVar7,0,(uint)*(ushort *)(iVar19 + 0x10) << 5);
    uVar23 = *puVar6;
    *(undefined1 *)(puVar7 + 5) = 0;
    uVar4 = _uRam2cda0474;
    uVar3 = uRam2cda0470;
    uVar25 = uRam2cda0468;
    puVar7[2] = uRam2cda046c;
    puVar7[3] = uVar3;
    *puVar7 = (uint)uVar23;
    puVar7[7] = 1;
    puVar7[1] = uVar25;
    puVar7[4] = uVar4;
    uVar25 = (uint)puVar6[1];
    bVar27 = -1 < (int)(uVar25 << 0x1c);
    iVar11 = 4;
    if (bVar27) {
      uVar25 = 2;
      iVar11 = 0x10;
    }
    if (!bVar27) {
      uVar25 = 0x10;
    }
    func_0x0c4c8db0((int)puVar7 + iVar11,puVar6 + 3,uVar25);
    if (*(ushort **)(iVar19 + 0x20) != (ushort *)0x0) {
      puVar22 = puVar7 + 0xc;
      puVar6 = *(ushort **)(iVar19 + 0x20);
      do {
        puVar20 = *(ushort **)(puVar6 + -2);
        FUN_0c72af30(iVar19 + 0x14,puVar6);
        if ((puVar6[1] & 7) == 2) {
          puVar22[-4] = (uint)puVar6[2];
          *(undefined1 *)(puVar22 + 1) = 3;
          bVar2 = (byte)puVar6[3];
          puVar13 = (ushort *)((int)puVar6 + 7);
          uVar25 = ((uint)bVar2 << 0x1e) >> 0x1f;
          if ((bVar2 & 0x4c) != 0) {
            uVar25 = uVar25 | 2;
          }
          puVar22[2] = (uint)bVar2;
          puVar22[3] = uVar25;
          puVar22[-3] = uRam2cda0468;
          puVar22[-2] = uRam2cda046c;
          puVar22[-1] = uRam2cda0470;
          *puVar22 = _uRam2cda0474;
          puVar8 = puVar22 + -3;
          if ((int)((uint)puVar6[1] << 0x1c) < 0) {
            uVar16 = 0x10;
          }
          else {
            uVar16 = 2;
            puVar8 = puVar22;
          }
        }
        else if ((puVar6[1] & 7) == 3) {
          uVar23 = puVar6[2];
          puVar22[3] = 1;
          uVar25 = uRam2cda0468;
          puVar22[-4] = (uint)uVar23;
          puVar22[-3] = uVar25;
          uVar25 = uRam2cda046c;
          *(undefined1 *)(puVar22 + 1) = 2;
          puVar22[-2] = uVar25;
          puVar8 = puVar22 + -3;
          puVar22[-1] = uRam2cda0470;
          *puVar22 = _uRam2cda0474;
          if ((int)((uint)puVar6[1] << 0x1c) < 0) {
            uVar16 = 0x10;
          }
          else {
            uVar16 = 2;
            puVar8 = puVar22;
          }
          puVar13 = puVar6 + 4;
        }
        else {
          uVar23 = *puVar6;
          *(undefined1 *)(puVar22 + 1) = 4;
          puVar22[-4] = (uint)uVar23;
          if ((int)((uint)puVar6[1] << 0x1c) < 0) {
            iVar11 = FUN_0c130b48(puVar6 + 2,0x2cda0468,0xc);
            if (((iVar11 == 0) && ((char)puVar6[9] == uRam2cda0474._2_1_)) &&
               (*(char *)((int)puVar6 + 0x13) == cRam2cda0477)) {
              uVar23 = puVar6[8];
              goto LAB_0c758e52;
            }
            uVar25 = 0;
          }
          else {
            uVar23 = puVar6[2];
LAB_0c758e52:
            uVar25 = (uint)uVar23;
            if (uVar25 < 0x2904) {
              if (uVar25 < 0x2902) {
                uVar25 = (uint)(uVar25 == 0x2900);
              }
              else {
                uVar25 = 3;
              }
            }
            else {
              uVar25 = (uint)(uVar25 - 0x2904 < 2);
            }
          }
          uVar3 = uRam2cda0468;
          puVar13 = puVar6 + 2;
          puVar22[3] = uVar25;
          puVar22[-3] = uVar3;
          puVar22[-2] = uRam2cda046c;
          puVar22[-1] = uRam2cda0470;
          *puVar22 = _uRam2cda0474;
          if ((puVar6[1] & 8) == 0) {
            uVar16 = 2;
            puVar8 = puVar22;
          }
          else {
            uVar16 = 0x10;
            puVar8 = puVar22 + -3;
          }
        }
        func_0x0c4c8db0(puVar8,puVar13,uVar16);
        status_init(puVar6 + -2);
        puVar22 = puVar22 + 8;
        puVar6 = puVar20;
      } while (puVar20 != (ushort *)0x0);
    }
    (*pcRam2013c244)(iVar5,puVar7,*(undefined2 *)(iVar19 + 0x10));
    status_init(puVar7);
  }
  iStack_48 = iVar19 + 0x14;
  status_init(*(int *)(iVar19 + 0x1c) + -4);
  *(undefined4 *)(iVar19 + 0x1c) = 0;
  *(undefined4 *)(iVar19 + 0x20) = 0;
  puVar9 = (undefined2 *)FUN_0c72aee8(iStack_48);
  *(undefined2 **)(iVar19 + 0x1c) = puVar9;
joined_r0x0c758de6:
  if (puVar9 == (undefined2 *)0x0) {
    cVar14 = *(char *)(param_4 + 2);
    iVar5 = piVar17[3];
LAB_0c758d4e:
    FUN_0c7581e4(iVar5,piVar17,cVar14);
  }
  else {
    *(undefined2 *)(iVar19 + 0x10) = 1;
    FUN_0c763cb8(&puStack_40,*puVar9,puVar9[2]);
  }
LAB_0c758b54:
  status_init(param_4);
  return;
}


