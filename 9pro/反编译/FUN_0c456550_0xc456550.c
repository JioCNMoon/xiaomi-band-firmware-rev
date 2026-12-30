// FUN_0c456550 @ 0xc456550  (thumb)

uint FUN_0c456550(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  if (param_2 == 0) {
    return 6;
  }
  puStack_34 = (undefined4 *)0x0;
  iStack_30 = 0;
  if (param_3 == (int *)0x0) {
    return 6;
  }
  if (param_1 == (undefined4 *)0x0) {
    uStack_38 = 0x21;
  }
  else {
    uVar13 = *param_1;
    puVar1 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar13,0x28,auStack_2c);
    if (auStack_2c[0] == 0) {
      puVar1[3] = 0;
      puVar1[4] = param_2;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = uVar13;
      *puVar1 = 0;
      puVar1[2] = 0;
      uVar15 = clearExcept(param_2,0x401);
      iVar3 = (int)uVar15;
      if (iVar3 < 0) {
        auStack_2c[0] = 1;
      }
      else {
        FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,2);
        uVar15 = FUN_0c2fe1f4(iVar3,extraout_r1,0,0,1);
        puVar1[1] = (int)uVar15;
        if ((int)uVar15 == 0) {
          FUN_0c2fdba4(iVar3);
          auStack_2c[0] = 0x51;
        }
        else {
          FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,0);
          puVar1[3] = iVar3 + 1;
          puVar1[5] = &UNK_0c13cbd5;
          puVar1[6] = &UNK_0c13492b;
        }
      }
      puVar1[4] = param_2;
      if (auStack_2c[0] == 0) {
        puVar1[7] = uVar13;
        puStack_34 = puVar1;
      }
      else {
        FUN_0c0b66ba(uVar13,puVar1);
        puStack_34 = (undefined4 *)0x0;
      }
    }
    uStack_38 = auStack_2c[0];
    if (auStack_2c[0] == 0) {
      puVar12 = (undefined4 *)*param_1;
      uStack_38 = 0xb;
      iVar3 = param_1[4];
      puVar1 = (undefined4 *)0x0;
      puVar7 = param_1 + 5;
      do {
        do {
          puVar10 = puVar1;
          if (param_1 + 5 + iVar3 <= puVar7) goto LAB_0c456612;
          puVar8 = puVar7 + 1;
          puVar10 = (undefined4 *)*puVar7;
          puVar7 = puVar8;
        } while (-1 < *(int *)*puVar10 << 0x1f);
        uStack_38 = FUN_0c44d6d0(puVar10,&puStack_34,0,0,0,&iStack_30);
        if (uStack_38 == 0) {
          iVar3 = lv_chart_get_point_pos_by_id(puVar12,0xc,&uStack_38);
          if (uStack_38 == 0) {
            *(int *)(iVar3 + 8) = iStack_30;
            lv_fs_open(*(int *)(iStack_30 + 0x60) + 0x10,iVar3);
            uStack_38 = FUN_0c44f7e2(iStack_30);
            if (uStack_38 == 0) {
              if (iStack_30 == 0) {
                uStack_38 = 0x23;
              }
              else if (*(int *)(iStack_30 + 0x60) == 0) {
                uStack_38 = 0x22;
              }
              else {
                uStack_38 = lv_txt_get_size(iStack_30,auStack_2c);
                if (uStack_38 == 0) {
                  iVar3 = *(int *)(iStack_30 + 8);
                  *(uint *)(iStack_30 + 0x58) = auStack_2c[0];
                  if (iVar3 << 0x1f < 0) {
                    sVar2 = *(short *)(iStack_30 + 0x4a);
                    bVar14 = sVar2 < 0;
                    if (bVar14) {
                      sVar2 = -sVar2;
                    }
                    if (bVar14) {
                      *(short *)(iStack_30 + 0x4a) = sVar2;
                    }
                    uVar4 = iVar3 << 0x1a;
                    bVar14 = -1 < (int)uVar4;
                    if (bVar14) {
                      uVar4 = (uint)*(ushort *)(iStack_30 + 0x4a);
                    }
                    if (bVar14) {
                      *(short *)(iStack_30 + 0x4e) = (short)uVar4;
                    }
                  }
                  if (iVar3 << 0x1e < 0) {
                    for (iVar3 = 0; iVar3 < *(int *)(iStack_30 + 0x1c); iVar3 = iVar3 + 1) {
                      iVar5 = *(int *)(iStack_30 + 0x20);
                      iVar9 = iVar3 * 0x10;
                      sVar2 = *(short *)(iVar5 + iVar9);
                      iVar6 = iVar5 + iVar3 * 0x10;
                      bVar14 = sVar2 < 0;
                      if (bVar14) {
                        sVar2 = -sVar2;
                      }
                      if (bVar14) {
                        *(short *)(iVar5 + iVar9) = sVar2;
                      }
                      iVar11 = *(int *)(iVar6 + 8);
                      bVar14 = iVar11 < 0;
                      if (bVar14) {
                        iVar11 = -iVar11;
                      }
                      if (bVar14) {
                        *(int *)(iVar6 + 8) = iVar11;
                      }
                      iVar11 = *(int *)(iVar6 + 0xc);
                      bVar14 = iVar11 < 0;
                      if (bVar14) {
                        iVar11 = -iVar11;
                      }
                      if (bVar14) {
                        *(int *)(iVar6 + 0xc) = iVar11;
                      }
                      if (((*(short *)(iVar5 + iVar9) < 0) || (*(int *)(iVar6 + 8) < 0)) ||
                         (*(int *)(iVar6 + 0xc) < 0)) {
                        *(undefined4 *)(iVar5 + iVar9) = 0;
                        *(undefined4 *)(iVar6 + 4) = 0;
                        *(undefined4 *)(iVar6 + 8) = 0;
                        *(undefined4 *)(iVar6 + 0xc) = 0;
                      }
                    }
                  }
                  puVar1 = *(undefined4 **)(iStack_30 + 0x80);
                  *puVar1 = 0x10000;
                  puVar1[1] = 0;
                  puVar1[2] = 0;
                  puVar1[3] = 0x10000;
                  puVar1[4] = 0;
                  puVar1[5] = 0;
                  puVar1[0x10] = 1;
                  *(undefined1 *)(puVar1 + 0xe) = 0xff;
                  *param_3 = iStack_30;
                  return 0;
                }
              }
            }
          }
          else if (iVar3 == 0) goto LAB_0c45662e;
          FUN_0c476e8c(iStack_30);
          return uStack_38;
        }
        puVar1 = puVar10;
      } while ((uStack_38 & 0xff) == 2);
      goto LAB_0c456612;
    }
  }
  puVar12 = (undefined4 *)0x0;
  puVar10 = puVar12;
LAB_0c456612:
  if (((uStack_38 & 0xfb) == 0x51) || ((uStack_38 & 0xff) == 2)) {
    uStack_38 = 2;
  }
  FUN_0c0b6ac8(puStack_34,0);
LAB_0c45662e:
  if (iStack_30 != 0) {
    FUN_0c0b9f60(puVar12,iStack_30,puVar10);
    return uStack_38;
  }
  return uStack_38;
}


