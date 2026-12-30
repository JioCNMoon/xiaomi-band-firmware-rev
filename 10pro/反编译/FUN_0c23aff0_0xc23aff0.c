// FUN_0c23aff0 @ 0xc23aff0  (thumb)

char FUN_0c23aff0(int *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    *param_4 = 1;
    return '\0';
  }
  *param_4 = *(byte *)(param_1 + 5) & 1;
  cVar13 = *(char *)(iVar7 + 0xc);
  if (cVar13 != '\x01') {
    if (cVar13 == '\x02') {
      *param_4 = 1;
      return '\0';
    }
    if (cVar13 != '\0') {
      return '\0';
    }
    piVar14 = *(int **)(iVar7 + 8);
    iVar20 = param_1[2];
    iVar17 = param_1[3];
    lVar24 = FUN_0c23a850(param_2);
    iVar9 = (int)((ulonglong)lVar24 >> 0x20);
    uVar10 = (uint)lVar24;
    if (lVar24 < 0) {
      FUN_0c23f74c(param_2,0x2cb4130c);
      return '\x1c';
    }
    wxpay_bind_success(&uStack_48);
    *(undefined4 *)(iVar20 + 0x20) = uStack_48;
    *(undefined4 *)(iVar20 + 0x24) = uStack_44;
    *(undefined4 *)(iVar20 + 0x28) = uStack_40;
    *(undefined4 *)(iVar20 + 0x2c) = uStack_3c;
    pcVar3 = pcRam200c9ae0;
    if (*(char *)(iVar17 + 0x310) == '\0') {
      iVar18 = *piVar14;
      if (iVar18 == 0) {
        return '\a';
      }
      iVar17 = *(int *)(iVar18 + 4);
      iVar16 = iVar18;
    }
    else {
      iVar16 = *piVar14;
      iVar17 = (uint)(*(char *)(iVar17 + 0x310) == '\x01') * 2;
      iVar18 = iVar16;
      if (iVar16 == 0) {
        return '\a';
      }
      do {
        if (*(int *)(iVar18 + 4) == iVar17) break;
        iVar18 = *(int *)(iVar18 + 0x1c);
      } while (iVar18 != 0);
    }
    do {
      if (*(int *)(iVar16 + 4) == 0) {
        iVar19 = iVar16;
        if (iVar18 != 0) goto LAB_0c23b4c2;
        uStack_58 = *(undefined4 *)(iVar20 + 4);
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0x14) = 0;
        puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
        if (puVar6 == (undefined4 *)0x0) {
          return '\x1b';
        }
        uVar11 = 0x2cca7fb0;
        iVar19 = 0;
        iVar17 = 0;
        goto LAB_0c23b4f8;
      }
      iVar16 = *(int *)(iVar16 + 0x1c);
    } while (iVar16 != 0);
    iVar19 = iVar16;
    if (iVar18 == 0) {
      return '\a';
    }
LAB_0c23b4c2:
    uStack_58 = *(undefined4 *)(iVar20 + 4);
    *(undefined4 *)(iVar20 + 0x10) = 0;
    *(undefined4 *)(iVar20 + 0x14) = 0;
    puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
    if (puVar6 == (undefined4 *)0x0) {
      return '\x1b';
    }
    uVar11 = 0x2cca7fb0;
    iVar16 = iVar18;
    if (iVar17 == 2) {
      uVar11 = 0x2cb41304;
    }
LAB_0c23b4f8:
    *puVar6 = uVar11;
    puVar6[3] = uStack_58;
    puVar6[5] = 0;
    puVar6[1] = iVar16;
    puVar6[2] = iVar17;
    puVar6[6] = 0;
    puVar6[7] = 0;
    do {
      iVar16 = *(int *)(iVar16 + 0x1c);
      lVar2 = lVar24;
      if (iVar16 == 0) goto LAB_0c23b536;
    } while (iVar17 != *(int *)(iVar16 + 4));
    if ((int)(uint)(uVar10 < 0x259) <= iVar9) {
      lVar2 = CONCAT44(iVar9 >> 1,uVar10 >> 1 | iVar9 * -0x80000000);
    }
LAB_0c23b536:
    *(longlong *)(puVar6 + 0xc) = lVar2;
    *(undefined2 *)(puVar6 + 0xe) = 0x703;
    *(undefined4 **)(iVar20 + 0x10) = puVar6;
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb41320,*puVar6,puVar6[0xc],puVar6[0xd]);
    }
    pcVar3 = pcRam200c9ae0;
    if (iVar19 != 0) {
      uVar11 = *(undefined4 *)(param_2 + 0x1d0);
      *(undefined4 *)(iVar20 + 0x14) = 0;
      uVar22 = *(undefined4 *)(iVar20 + 4);
      uVar21 = *(undefined4 *)(iVar20 + 0x10);
      puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
      if (puVar6 == (undefined4 *)0x0) {
        return '\x1b';
      }
      puVar6[1] = iVar19;
      puVar6[2] = 0;
      puVar6[3] = uVar22;
      puVar6[5] = uVar21;
      puVar6[6] = uVar11;
      puVar6[7] = 0;
      *puVar6 = 0x2cca7fb0;
      do {
        iVar19 = *(int *)(iVar19 + 0x1c);
        if (iVar19 == 0) goto LAB_0c23b086;
      } while (*(int *)(iVar19 + 4) != 0);
      if ((int)(uint)(uVar10 < 0x259) <= iVar9) {
        lVar24 = CONCAT44(iVar9 >> 1,uVar10 >> 1 | iVar9 * -0x80000000);
      }
LAB_0c23b086:
      *(longlong *)(puVar6 + 0xc) = lVar24;
      *(undefined2 *)(puVar6 + 0xe) = 0x704;
      *(undefined4 **)(iVar20 + 0x14) = puVar6;
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb41320,*puVar6,puVar6[0xc],puVar6[0xd]);
      }
      FUN_0c256d08(param_2,6,*(undefined4 *)(param_2 + 0x1d0),0,6);
    }
    *(undefined1 *)(iVar7 + 0xc) = 1;
  }
  iVar9 = param_1[2];
  iVar17 = param_1[3];
LAB_0c23b0e6:
  iVar16 = 0;
  *param_4 = 0;
  wxpay_bind_success(&uStack_38);
  iVar18 = 0;
  iVar20 = 0;
  puVar6 = (undefined4 *)(iVar9 + 0xc);
  do {
    puVar6 = puVar6 + 1;
    puVar15 = (undefined4 *)*puVar6;
    if ((puVar15 != (undefined4 *)0x0) &&
       (uVar10 = (uint)*(byte *)(puVar15 + 0x10), -1 < (int)(uVar10 << 0x1e))) {
      if ((int)(uVar10 << 0x1f) < 0) {
        *param_4 = (byte)((uVar10 << 0x1d) >> 0x1f);
        uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
        uVar4 = uVar8;
        if (uVar8 == 0) {
          if ((int)(uVar10 << 0x1d) < 0) {
            if (param_2 != 0) {
LAB_0c23b2c8:
              if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) goto LAB_0c23b2d0;
LAB_0c23b2f6:
              if (*param_4 == 0) {
                iVar16 = iVar16 + 1;
                goto LAB_0c23b11c;
              }
            }
            *(undefined4 **)(iVar9 + 0x18) = puVar15;
            *(undefined4 *)(iVar9 + (iVar20 + 4) * 4) = 0;
            goto LAB_0c23b5c4;
          }
          uVar4 = FUN_0c2398d0(puVar15[4],param_2,0,param_4);
          *(char *)((int)puVar15 + 0x39) = (char)uVar4;
          if (uVar4 != 0) goto LAB_0c23b366;
          if (*param_4 != 0) {
            *(byte *)(puVar15 + 0x10) = *(byte *)(puVar15 + 0x10) & 0xf9 | 6;
            if (param_2 != 0) goto LAB_0c23b2c8;
            goto LAB_0c23b2f6;
          }
          uVar25 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,puVar15[8],puVar15[9],
                                puVar15[10],puVar15[0xb]);
          iVar19 = (int)((ulonglong)uVar25 >> 0x20);
          uVar10 = puVar15[0xc];
          iVar12 = puVar15[0xd];
          bVar23 = (uint)uVar25 < uVar10;
          if ((int)((iVar19 - iVar12) - (uint)bVar23) < 0 !=
              (SBORROW4(iVar19,iVar12) != SBORROW4(iVar19 - iVar12,(uint)bVar23))) {
            uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
            if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0))
            goto LAB_0c23b2d0;
            goto LAB_0c23b2f2;
          }
          if (param_2 != 0) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_2,0x2cb4133c,*puVar15,iVar12,uVar10,iVar12);
            }
            uVar8 = 0x1c;
            puVar15[0xf] = 0x6e;
            *(undefined1 *)((int)puVar15 + 0x39) = 0x1c;
            bVar1 = *(byte *)(param_2 + 0x65e);
            goto joined_r0x0c23b36e;
          }
          puVar15[0xf] = 0x6e;
          *(undefined1 *)((int)puVar15 + 0x39) = 0x1c;
          if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) goto LAB_0c23b11c;
          iVar19 = puVar15[0xf];
LAB_0c23b47c:
          *(int *)(param_2 + 0x8ac) = iVar19;
          puVar5 = (undefined4 *)FUN_0c1245bc();
          *puVar5 = puVar15[0xf];
        }
        else {
LAB_0c23b366:
          if (param_2 != 0) {
            bVar1 = *(byte *)(param_2 + 0x65e);
            uVar8 = uVar4;
joined_r0x0c23b36e:
            if ((int)((uint)bVar1 << 0x1c) < 0) {
LAB_0c23b2d0:
              if (0 < *(int *)(*param_1 + 8)) {
                FUN_0c23f8c4(param_2,param_1,0x2cb41368,*puVar15,uVar8,*param_4);
              }
              uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
LAB_0c23b2f2:
              if (uVar8 == 0) goto LAB_0c23b2f6;
            }
          }
          if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) goto LAB_0c23b11c;
          iVar19 = puVar15[0xf];
          if (iVar19 != 0) goto LAB_0c23b47c;
        }
        uVar25 = FUN_0c23a850(param_2,&uStack_38);
        piVar14 = (int *)((ulonglong)uVar25 >> 0x20);
        if (param_1[4] == 0) {
          iVar19 = puVar15[1];
          if (iVar19 == 0) {
            iVar19 = 0;
          }
          else {
            do {
              iVar19 = *(int *)(iVar19 + 0x1c);
              if (iVar19 == 0) break;
            } while (puVar15[2] != *(int *)(iVar19 + 4));
          }
          puVar15[1] = iVar19;
          FUN_0c23ad48(param_1,param_2,puVar15,iVar19,uVar25);
          bVar1 = *(byte *)(puVar15 + 0x10);
          piVar14 = extraout_r1_00;
        }
        else {
          puVar15[0xf] = 0;
          *(undefined1 *)((int)puVar15 + 0x39) = 7;
          *(byte *)(puVar15 + 0x10) = *(byte *)(puVar15 + 0x10) & 0xf8 | 3;
          bVar1 = *(byte *)(puVar15 + 0x10);
        }
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
             (0 < *(int *)(*param_1 + 8))) {
            FUN_0c23f8c4(param_2,param_1,0x2cb41388,*puVar15);
          }
        }
        else {
          if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
             (piVar14 = param_1, 0 < *(int *)(*param_1 + 8))) {
            FUN_0c23f8c4(param_2,param_1,0x2cb41390,*puVar15);
            piVar14 = extraout_r1_01;
          }
          iVar16 = iVar16 + 1;
          FUN_0c256d08(param_2,piVar14,0,0,8);
        }
      }
      else {
        iVar18 = iVar18 + 1;
      }
    }
LAB_0c23b11c:
    if (iVar20 != 0) break;
    iVar20 = 1;
  } while( true );
  if (*(int *)(iVar9 + 0x18) != 0) {
LAB_0c23b5c4:
    *param_4 = 1;
    *(undefined1 *)(iVar7 + 0xc) = 2;
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    param_1[1] = *(int *)(*(int *)(iVar7 + 0x18) + 0x10);
    *(undefined4 *)(*(int *)(iVar7 + 0x18) + 0x10) = 0;
    FUN_0c23aef0(param_1[2],param_2);
    FUN_0c239b68(param_1[1],param_2,1,0x100,0,0);
    iVar7 = param_1[3];
    if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x44) & 0x30) != 0) {
      FUN_0c25ad20(&uStack_48,param_2,5);
      iVar7 = param_1[3];
    }
    FUN_0c265130(param_2,iVar7);
    *(int *)(param_2 + 0xd18) = *(int *)(param_2 + 0xd18) + 1;
    return '\0';
  }
  if (iVar16 == 0 && iVar18 == 0) goto LAB_0c23b13a;
  FUN_0c23a850(param_2,&uStack_38);
  if (extraout_r1 < 0) {
    uVar25 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x708),
                          *(undefined4 *)(param_2 + 0x70c),*(undefined4 *)(param_2 + 0x710),
                          *(undefined4 *)(param_2 + 0x714));
    FUN_0c23f74c(param_2,0x2cb413a0,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    return '\x1c';
  }
  if (iVar18 < 1) goto LAB_0c23b29a;
  iVar20 = 0;
  puVar6 = (undefined4 *)(iVar9 + 0xc);
  do {
    puVar6 = puVar6 + 1;
    puVar15 = (undefined4 *)*puVar6;
    if ((puVar15 != (undefined4 *)0x0) && (-1 < (int)((uint)*(byte *)(puVar15 + 0x10) << 0x1f))) {
      if ((puVar15[5] == 0) || (-1 < (int)((uint)*(byte *)(puVar15[5] + 0x40) << 0x1e))) {
        uVar25 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar9 + 0x20),
                              *(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar9 + 0x28),
                              *(undefined4 *)(iVar9 + 0x2c));
        iVar18 = (int)((ulonglong)uVar25 >> 0x20);
        iVar19 = puVar15[7];
        bVar23 = (uint)uVar25 < (uint)puVar15[6];
        if ((int)((iVar18 - iVar19) - (uint)bVar23) < 0 !=
            (SBORROW4(iVar18,iVar19) != SBORROW4(iVar18 - iVar19,(uint)bVar23))) goto LAB_0c23b28e;
      }
      uVar25 = FUN_0c23a850(param_2,&uStack_38);
      FUN_0c23ad48(param_1,param_2,puVar15);
      if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c23f8c4(param_2,param_1,0x2cb41388,*puVar15,uVar25);
        }
      }
      else {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c23f8c4(param_2,param_1,0x2cb413c4,*puVar15,puVar15[0xc],puVar15[0xd]);
        }
        iVar16 = iVar16 + 1;
        iVar20 = iVar20 + 1;
      }
    }
LAB_0c23b28e:
  } while ((undefined4 *)(iVar9 + 0x14) != puVar6);
  if (iVar20 < 1) goto LAB_0c23b29a;
  goto LAB_0c23b0e6;
LAB_0c23b29a:
  if (0 < iVar16) {
    *param_4 = 0;
    return '\0';
  }
LAB_0c23b13a:
  if (param_2 == 0) {
    iVar7 = *(int *)(iVar9 + 0x10);
    if (((iVar7 != 0) && ((int)((uint)*(byte *)(iVar7 + 0x40) << 0x1f) < 0)) &&
       (cVar13 = *(char *)(iVar7 + 0x39), cVar13 != '\0')) goto LAB_0c23b1a2;
LAB_0c23b782:
    puVar6 = *(undefined4 **)(iVar9 + 0x14);
joined_r0x0c23b7ec:
    if (puVar6 != (undefined4 *)0x0) {
LAB_0c23b192:
      if (((int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f) < 0) &&
         (cVar13 = *(char *)((int)puVar6 + 0x39), cVar13 != '\0')) goto LAB_0c23b1a2;
    }
  }
  else {
    uVar10 = (uint)*(byte *)(param_2 + 0x65e);
    if ((int)(uVar10 << 0x1c) < 0) {
      iVar7 = *param_1;
      if (*(int *)(iVar7 + 8) < 1) {
        puVar6 = *(undefined4 **)(iVar9 + 0x10);
        if (puVar6 != (undefined4 *)0x0) {
LAB_0c23b676:
          if (0 < *(int *)(iVar7 + 8)) {
            FUN_0c23f8c4(param_2,param_1,0x2cb413fc,*puVar6,*(byte *)(puVar6 + 0x10) & 1,
                         *(undefined1 *)((int)puVar6 + 0x39));
          }
          if (((int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f) < 0) &&
             (cVar13 = *(char *)((int)puVar6 + 0x39), cVar13 != '\0')) goto LAB_0c23b1a2;
        }
      }
      else {
        FUN_0c23f8c4(param_2,param_1,0x2cb413e4);
        puVar6 = *(undefined4 **)(iVar9 + 0x10);
        if (puVar6 != (undefined4 *)0x0) {
          uVar10 = (uint)*(byte *)(param_2 + 0x65e);
          if (-1 < (int)(uVar10 << 0x1c)) goto LAB_0c23b154;
          iVar7 = *param_1;
          goto LAB_0c23b676;
        }
      }
      puVar6 = *(undefined4 **)(iVar9 + 0x14);
      if (puVar6 != (undefined4 *)0x0) {
        uVar10 = (uint)*(byte *)(param_2 + 0x65e);
LAB_0c23b16a:
        if (((int)(uVar10 << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c23f8c4(param_2,param_1,0x2cb413fc,*puVar6,*(byte *)(puVar6 + 0x10) & 1,
                       *(undefined1 *)((int)puVar6 + 0x39));
        }
        goto LAB_0c23b192;
      }
    }
    else {
      puVar6 = *(undefined4 **)(iVar9 + 0x10);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)(iVar9 + 0x14);
        goto joined_r0x0c23b7ec;
      }
LAB_0c23b154:
      if (-1 < (int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f)) goto LAB_0c23b782;
      cVar13 = *(char *)((int)puVar6 + 0x39);
      if (cVar13 != '\0') goto LAB_0c23b1a2;
      puVar6 = *(undefined4 **)(iVar9 + 0x14);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c23b16a;
    }
  }
  cVar13 = '\a';
LAB_0c23b1a2:
  if ((int)((uint)*(byte *)(iVar17 + 0x1c0) << 0x1e) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x78);
  }
  else if ((int)((uint)*(byte *)(iVar17 + 0x1c0) << 0x1f) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x98);
  }
  else if ((int)((uint)*(byte *)(iVar17 + 0x1c1) << 0x1e) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x68);
  }
  else {
    uVar11 = *(undefined4 *)(iVar17 + 0x50);
  }
  uVar22 = *(undefined4 *)(iVar17 + 0x2fc);
  uVar25 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x708),
                        *(undefined4 *)(param_2 + 0x70c),*(undefined4 *)(param_2 + 0x710),
                        *(undefined4 *)(param_2 + 0x714));
  uVar21 = FUN_0c261394(cVar13);
  FUN_0c23f74c(param_2,0x2cb4141c,uVar11,uVar22,uVar25,uVar21);
  if (*(int *)(param_2 + 0x8ac) == 0x6e) {
    return '\x1c';
  }
  return cVar13;
}


