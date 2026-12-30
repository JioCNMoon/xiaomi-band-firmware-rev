// FUN_0c15a88c @ 0xc15a88c  (thumb)

undefined4
FUN_0c15a88c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint *param_6,undefined1 *param_7,int param_8,int *param_9,int *param_10,
            undefined1 *param_11)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  int *piVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int *piStack_224;
  uint uStack_220;
  byte *pbStack_21c;
  code *pcStack_218;
  byte *pbStack_214;
  int *piStack_210;
  int *piStack_20c;
  char cStack_202;
  byte bStack_201;
  undefined1 auStack_200 [3];
  char cStack_1fd;
  int iStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  byte *pbStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  char *pcStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  char *pcStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  int iStack_1bc;
  int aiStack_1b8 [100];
  int iStack_28;
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
LAB_0c15a97a:
    if (param_2 == (int *)0x0) goto LAB_0c15ad5e;
    bVar18 = true;
    bVar14 = true;
    if (param_2[3] == param_2[4]) {
LAB_0c15a98c:
      iVar7 = (**(code **)(*param_2 + 0x24))(param_2);
      bVar14 = bVar18;
      if (iVar7 == -1) {
        bVar14 = true;
        param_2 = (int *)0x0;
        goto LAB_0c15a8c0;
      }
    }
LAB_0c15a8be:
    bVar18 = bVar14;
    bVar14 = false;
LAB_0c15a8c0:
    if (bVar18 == bVar14) {
LAB_0c15ad5e:
      *param_6 = *param_6 | 4;
      return 0;
    }
  }
  else {
    if (piVar5[3] == piVar5[4]) {
      iVar7 = (**(code **)(*piVar5 + 0x24))();
      if (iVar7 == -1) {
        *param_1 = 0;
        goto LAB_0c15a97a;
      }
      bVar18 = *param_1 == 0;
      if (param_2 != (int *)0x0) goto LAB_0c15a8b6;
      bVar14 = true;
      goto LAB_0c15a8c0;
    }
    if (param_2 != (int *)0x0) {
      bVar18 = false;
LAB_0c15a8b6:
      bVar14 = bVar18;
      if (param_2[3] == param_2[4]) goto LAB_0c15a98c;
      goto LAB_0c15a8be;
    }
  }
  uVar23 = 0;
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  uStack_1e8 = 0;
  uStack_1e4 = 0;
  pbStack_1e0 = (byte *)0x0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  pcStack_1d4 = (char *)0x0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  pcStack_1c8 = (char *)0x0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  iStack_1bc = 0;
  FUN_0c15a708(param_3,param_4,auStack_200,&cStack_202,&bStack_201,&uStack_1f4,&uStack_1e8,
               &uStack_1dc,&uStack_1d0,&iStack_1fc);
  pcStack_218 = (code *)&UNK_0c20f11d;
  piStack_224 = aiStack_1b8;
  pbStack_21c = (byte *)0x0;
  *param_10 = *param_9;
  piStack_210 = &iStack_28;
  pbStack_214 = &bStack_201;
  piStack_20c = piStack_224;
LAB_0c15a942:
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
LAB_0c15adca:
    if (param_2 == (int *)0x0) goto LAB_0c15aade;
    bVar18 = true;
LAB_0c15add4:
    if ((param_2[3] == param_2[4]) && (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)
       ) {
      bVar14 = true;
      param_2 = (int *)0x0;
    }
    else {
      bVar14 = false;
    }
LAB_0c15adde:
    if (bVar18 == bVar14) goto LAB_0c15aade;
  }
  else {
    if (piVar5[3] == piVar5[4]) {
      iVar7 = (**(code **)(*piVar5 + 0x24))();
      if (iVar7 == -1) {
        *param_1 = 0;
        goto LAB_0c15adca;
      }
      bVar14 = true;
      bVar18 = *param_1 == 0;
      if (param_2 != (int *)0x0) goto LAB_0c15add4;
      goto LAB_0c15adde;
    }
    if (param_2 != (int *)0x0) {
      bVar18 = false;
      goto LAB_0c15add4;
    }
  }
  pbVar20 = pbStack_214 + 1;
  switch(*pbVar20) {
  case 0:
    if (uVar23 != 3) {
      iVar7 = *param_1;
      if (iVar7 == 0) goto code_r0x0c15b0f8;
code_r0x0c15ad12:
      pbVar10 = *(byte **)(iVar7 + 0xc);
      if (pbVar10 == *(byte **)(iVar7 + 0x10)) {
        iVar7 = mCl();
        if (iVar7 == -1) {
          *param_1 = 0;
          goto code_r0x0c15b0f8;
        }
        bVar14 = true;
        bVar18 = *param_1 == 0;
        if (param_2 == (int *)0x0) goto code_r0x0c15b10e;
        goto code_r0x0c15b102;
      }
      if (param_2 != (int *)0x0) {
        bVar18 = false;
        goto code_r0x0c15b102;
      }
      do {
        uVar6 = (uint)*pbVar10;
        uVar16 = uVar6;
        while( true ) {
          if (((int)(uVar6 << 0x18) < 0) ||
             (-1 < *(int *)(*(int *)(param_8 + 8) + uVar16 * 4) << 0x1f)) goto LAB_0c15aad2;
code_r0x0c15ad3c:
          iVar7 = *param_1;
          puVar15 = *(undefined1 **)(iVar7 + 0xc);
          if (puVar15 == *(undefined1 **)(iVar7 + 0x10)) {
            uVar4 = FUN_0c14f7e8();
          }
          else {
            *(undefined1 **)(iVar7 + 0xc) = puVar15 + 1;
            uVar4 = *puVar15;
          }
          FUN_0c15d6e0(&uStack_1c4,uVar4);
          iVar7 = *param_1;
          if (iVar7 != 0) goto code_r0x0c15ad12;
code_r0x0c15b0f8:
          bVar18 = true;
          if (param_2 == (int *)0x0) goto LAB_0c15aad2;
code_r0x0c15b102:
          if ((param_2[3] == param_2[4]) && (iVar7 = mCl(param_2), iVar7 == -1)) {
            bVar14 = true;
            param_2 = (int *)0x0;
          }
          else {
            bVar14 = false;
          }
code_r0x0c15b10e:
          if (bVar18 == bVar14) goto LAB_0c15aad2;
          pbVar10 = *(byte **)(*param_1 + 0xc);
          if (pbVar10 != *(byte **)(*param_1 + 0x10)) break;
          uVar6 = mCl();
          uVar16 = uVar6 & 0xff;
        }
      } while( true );
    }
    goto LAB_0c15aade;
  case 1:
    if (uVar23 == 3) goto LAB_0c15aade;
    pbVar10 = *(byte **)(*param_1 + 0xc);
    if (pbVar10 == *(byte **)(*param_1 + 0x10)) {
      uVar6 = mCl();
      uVar16 = uVar6 & 0xff;
    }
    else {
      uVar6 = (uint)*pbVar10;
      uVar16 = uVar6;
    }
    if ((-1 < (int)(uVar6 << 0x18)) && (*(int *)(*(int *)(param_8 + 8) + uVar16 * 4) << 0x1f < 0))
    goto code_r0x0c15ad3c;
LAB_0c15acbc:
    *param_6 = *param_6 | 4;
    uVar16 = uStack_1dc & 1;
    uVar17 = 0;
    uVar21 = uStack_1d0 & 1;
joined_r0x0c15ace8:
    if ((int)(uStack_1c4 << 0x1f) < 0) {
      FUN_0c688864(iStack_1bc,uStack_1c4 & 0xfffffffe);
    }
    if (uVar21 != 0) {
      FUN_0c688864(pcStack_1c8,uStack_1d0 & 0xfffffffe);
    }
    if (uVar16 != 0) {
      FUN_0c688864(pcStack_1d4,uStack_1dc & 0xfffffffe);
    }
    if ((int)(uStack_1e8 << 0x1f) < 0) {
      FUN_0c688864(pbStack_1e0,uStack_1e8 & 0xfffffffe);
    }
    if ((int)(uStack_1f4 << 0x1f) < 0) {
      FUN_0c688864(uStack_1ec,uStack_1f4 & 0xfffffffe);
    }
    if (piStack_20c == (int *)0x0) {
      return uVar17;
    }
    (*pcStack_218)(piStack_20c);
    return uVar17;
  case 2:
    pbVar10 = pbStack_1e0;
    if ((pbStack_21c != (byte *)0x0) || (uVar23 < 2)) {
      uStack_220 = param_5 & 0x200;
      if ((uStack_1e8 & 1) == 0) {
        if (uVar23 != 0) {
code_r0x0c15abec:
          uStack_220 = param_5 & 0x200;
          pbVar10 = (byte *)((int)&uStack_1e8 + 1);
          goto code_r0x0c15abf0;
        }
        goto code_r0x0c15b782;
      }
      pbVar22 = pbStack_1e0;
      if (uVar23 != 0) {
code_r0x0c15abf0:
        uVar16 = uStack_1e8 & 1;
        if (*pbStack_214 < 2) {
          if (uVar16 == 0) goto code_r0x0c15b6ea;
          pbVar11 = pbVar10;
          while (pbVar22 = pbVar11, pbVar10 + uStack_1e4 != pbVar22) {
            if (((int)((uint)*pbVar22 << 0x18) < 0) ||
               (pbVar11 = pbVar22 + 1,
               -1 < *(int *)(*(int *)(param_8 + 8) + (uint)*pbVar22 * 4) << 0x1f)) break;
          }
          goto code_r0x0c15b3d6;
        }
        goto code_r0x0c15abfc;
      }
code_r0x0c15b084:
      for (; pbVar22 != pbVar10 + uStack_1e4; pbVar22 = pbVar22 + 1) {
        piVar5 = (int *)*param_1;
        if (piVar5 == (int *)0x0) {
code_r0x0c15b096:
          if (param_2 == (int *)0x0) {
            bVar18 = true;
            goto code_r0x0c15b5d8;
          }
          bVar18 = true;
code_r0x0c15b09e:
          if ((param_2[3] == param_2[4]) &&
             (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)) {
            bVar14 = true;
            param_2 = (int *)0x0;
          }
          else {
            bVar14 = false;
          }
code_r0x0c15b0aa:
          if (bVar18 == bVar14) break;
          piVar5 = (int *)*param_1;
          pbVar11 = (byte *)piVar5[3];
          if (pbVar11 != (byte *)piVar5[4]) goto code_r0x0c15b070;
          bVar2 = (**(code **)(*piVar5 + 0x24))();
          if (*pbVar22 != bVar2) break;
          piVar5 = (int *)*param_1;
          pbVar11 = (byte *)piVar5[3];
          if (pbVar11 != (byte *)piVar5[4]) goto code_r0x0c15b07c;
          (**(code **)(*piVar5 + 0x28))();
        }
        else {
          pbVar11 = (byte *)piVar5[3];
          if (pbVar11 == (byte *)piVar5[4]) {
            iVar7 = (**(code **)(*piVar5 + 0x24))();
            if (iVar7 == -1) {
              *param_1 = 0;
              goto code_r0x0c15b096;
            }
            bVar14 = true;
            bVar18 = *param_1 == 0;
            if (param_2 != (int *)0x0) goto code_r0x0c15b09e;
            goto code_r0x0c15b0aa;
          }
          if (param_2 != (int *)0x0) {
            bVar18 = false;
            goto code_r0x0c15b09e;
          }
code_r0x0c15b070:
          if (*pbVar22 != *pbVar11) break;
code_r0x0c15b07c:
          piVar5[3] = (int)(pbVar11 + 1);
        }
      }
      bVar18 = true;
      goto code_r0x0c15b502;
    }
    uVar16 = param_5 & 0x200;
    if (uVar23 == 2) {
      if (cStack_1fd != '\0') {
        uStack_220 = uVar16;
        if ((uStack_1e8 & 1) == 0) goto code_r0x0c15abec;
        goto code_r0x0c15abf0;
      }
      if (uVar16 == 0) {
        uVar23 = 3;
        pbStack_214 = pbVar20;
        goto LAB_0c15a942;
      }
    }
    else if (uVar16 == 0) goto LAB_0c15ab48;
    if ((uStack_1e8 & 1) != 0) {
      uStack_220 = 0x200;
      goto code_r0x0c15abf0;
    }
    if (*pbStack_214 < 2) {
      pbVar10 = (byte *)((int)&uStack_1e8 + 1);
      uStack_220 = 0x200;
code_r0x0c15b6ea:
      pbVar11 = pbVar10;
      do {
        pbVar22 = pbVar11;
        if (pbVar10 + (uStack_1e8 >> 1 & 0x7f) == pbVar22) {
code_r0x0c15b730:
          uVar16 = 0;
          goto code_r0x0c15b3d6;
        }
        if ((int)((uint)*pbVar22 << 0x18) < 0) goto code_r0x0c15b730;
        pbVar11 = pbVar22 + 1;
      } while ((*(uint *)(*(int *)(param_8 + 8) + (uint)*pbVar22 * 4) & 1) != 0);
      uVar16 = 0;
code_r0x0c15b3d6:
      if ((int)(uStack_1c4 << 0x1f) < 0) {
        if (uStack_1c0 < (uint)((int)pbVar22 - (int)pbVar10)) goto code_r0x0c15abfc;
        iVar7 = iStack_1bc + (uStack_1c0 - (int)pbVar22);
        uVar6 = uStack_1c0;
        iVar24 = iStack_1bc;
code_r0x0c15b3f6:
        iVar7 = FUN_0c130b48(pbVar10 + iVar7,pbVar10,(iVar24 + uVar6) - (int)(pbVar10 + iVar7));
        if (iVar7 != 0) goto code_r0x0c15abfc;
      }
      else {
        uVar6 = (uint)((byte)uStack_1c4 >> 1);
        if ((uint)((int)pbVar22 - (int)pbVar10) <= (uint)((byte)uStack_1c4 >> 1)) {
          iVar24 = (int)&uStack_1c4 + 1;
          iVar7 = iVar24 + (uVar6 - (int)pbVar22);
          goto code_r0x0c15b3f6;
        }
code_r0x0c15abfc:
        pbVar22 = pbVar10;
        pbVar10 = pbVar22;
      }
      if (uVar16 != 0) goto code_r0x0c15b084;
    }
    else {
      pbVar22 = (byte *)((int)&uStack_1e8 + 1);
      uStack_220 = 0x200;
      pbVar10 = pbVar22;
    }
    goto code_r0x0c15ac34;
  case 3:
    uVar16 = uStack_1dc & 1;
    uVar6 = uStack_1d8;
    if ((uStack_1dc & 1) == 0) {
      uVar6 = (uStack_1dc & 0xff) >> 1;
    }
    if (uVar6 == 0) {
      uVar21 = uStack_1d0 & 1;
      uVar25 = uStack_1cc;
      if ((uStack_1d0 & 1) == 0) {
        uVar25 = uStack_1d0 >> 1 & 0x7f;
      }
      if (uVar25 != 0) goto code_r0x0c15afbc;
    }
    else {
      pcVar12 = *(char **)(*param_1 + 0xc);
      if (pcVar12 == *(char **)(*param_1 + 0x10)) {
        cVar1 = mCl();
        uStack_220 = uVar16;
      }
      else {
        cVar1 = *pcVar12;
      }
      pcVar12 = pcStack_1d4;
      if (uVar16 == 0) {
        pcVar12 = (char *)((int)&uStack_1dc + 1);
      }
      if (*pcVar12 != cVar1) {
        uVar21 = uStack_1d0 & 1;
        uVar4 = (undefined1)uVar21;
        if ((uStack_1d0 & 1) == 0) {
          uVar25 = uStack_1d0 >> 1 & 0x7f;
          if (uVar25 == 0) {
            uVar4 = 1;
          }
          else {
code_r0x0c15afbc:
            pcVar12 = *(char **)(*param_1 + 0xc);
            if (pcVar12 == *(char **)(*param_1 + 0x10)) {
              cVar1 = mCl();
              uStack_220 = uVar16;
            }
            else {
              cVar1 = *pcVar12;
            }
            if (uVar21 == 0) {
              if (uStack_1d0._1_1_ == cVar1) {
code_r0x0c15b37e:
                iVar7 = *param_1;
                if (*(int *)(iVar7 + 0xc) == *(int *)(iVar7 + 0x10)) {
                  FUN_0c14f7e8();
                }
                else {
                  *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
                }
                if (uVar25 != 1) {
                  pbStack_21c = (byte *)&uStack_1d0;
                }
                *param_7 = 1;
                break;
              }
              uVar4 = 0;
              if (uVar6 != 0) {
code_r0x0c15afe4:
                uVar17 = 0;
                *param_6 = *param_6 | 4;
                goto joined_r0x0c15ace8;
              }
            }
            else {
              if (*pcStack_1c8 == cVar1) goto code_r0x0c15b37e;
              if (uVar6 != 0) goto code_r0x0c15afe4;
              uVar4 = 0;
            }
          }
        }
        else {
          uVar25 = uStack_1cc;
          if (uStack_1cc != 0) goto code_r0x0c15afbc;
        }
        *param_7 = uVar4;
        break;
      }
      iVar7 = *param_1;
      if (*(int *)(iVar7 + 0xc) == *(int *)(iVar7 + 0x10)) {
        FUN_0c14f7e8();
      }
      else {
        *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
      }
      if (uVar6 != 1) {
        pbStack_21c = (byte *)&uStack_1dc;
      }
      *param_7 = 0;
    }
    break;
  case 4:
    iVar7 = 0;
code_r0x0c15a9a6:
    piVar5 = (int *)*param_1;
    iVar24 = iVar7;
    if (piVar5 == (int *)0x0) goto code_r0x0c15aa02;
code_r0x0c15a9aa:
    pbVar10 = (byte *)piVar5[3];
    piVar19 = piStack_224;
    if (pbVar10 == (byte *)piVar5[4]) {
      iVar7 = (**(code **)(*piVar5 + 0x24))();
      if (iVar7 == -1) {
        *param_1 = 0;
        goto code_r0x0c15aa02;
      }
      bVar14 = true;
      bVar18 = *param_1 == 0;
      if (param_2 == (int *)0x0) goto code_r0x0c15aa18;
      goto code_r0x0c15aa0c;
    }
    if (param_2 != (int *)0x0) {
      bVar18 = false;
      goto code_r0x0c15aa0c;
    }
code_r0x0c15a9ba:
    uVar16 = (uint)*pbVar10;
    piStack_224 = piVar19;
    if ((int)(uVar16 << 0x18) < 0) goto code_r0x0c15aa34;
code_r0x0c15a9c2:
    piVar19 = piStack_224;
    if (-1 < *(int *)(*(int *)(param_8 + 8) + uVar16 * 4) << 0x19) goto code_r0x0c15aa34;
    puVar15 = (undefined1 *)*param_10;
    if (puVar15 == param_11) {
      uStack_220 = (int)param_11 - *param_9;
      if (uStack_220 < 0x7fffffff) {
        iVar7 = uStack_220 * 2;
        if (iVar7 == 0) {
          iVar7 = 1;
        }
      }
      else {
        iVar7 = -1;
      }
      if ((undefined *)param_9[1] == &UNK_0c20f11d) {
        iVar9 = report_screen_on_count_power_event(iVar7);
      }
      else {
        iVar9 = power_event_report_callback(*param_9,iVar7);
      }
      if (iVar9 == 0) goto code_r0x0c15b77e;
      puVar15 = (undefined1 *)(uStack_220 + iVar9);
      *param_9 = iVar9;
      param_9[1] = (int)&UNK_0c1f8ff9;
      *param_10 = (int)puVar15;
      param_11 = (undefined1 *)(*param_9 + iVar7);
    }
    *param_10 = (int)(puVar15 + 1);
    *puVar15 = (char)uVar16;
    piVar5 = (int *)*param_1;
    iVar24 = iVar24 + 1;
    iVar9 = piVar5[3];
    iVar7 = iVar24;
    if (iVar9 != piVar5[4]) {
      do {
        piVar5[3] = iVar9 + 1;
        piVar5 = (int *)*param_1;
        if (piVar5 != (int *)0x0) goto code_r0x0c15a9aa;
code_r0x0c15aa02:
        piVar19 = piStack_224;
        if (param_2 == (int *)0x0) {
code_r0x0c15ae7c:
          piStack_224 = piVar19;
          if ((piStack_20c != piVar19) && (iVar24 != 0)) {
code_r0x0c15ae88:
            if (piVar19 == piStack_210) {
              piStack_224 = (int *)((int)piVar19 - (int)piStack_20c);
              if (piStack_224 < (int *)0x7fffffff) {
                iVar9 = (int)piStack_224 * 2;
                iVar7 = iVar9;
              }
              else {
                iVar7 = -4;
                iVar9 = -1;
              }
              if (pcStack_218 == (code *)&UNK_0c20f11d) {
                piStack_20c = (int *)0x0;
              }
              piStack_20c = (int *)power_event_report_callback(piStack_20c,iVar9);
              if (piStack_20c == (int *)0x0) goto code_r0x0c15b77e;
              piStack_210 = (int *)((int)piStack_20c + iVar7);
              piVar19 = (int *)((int)piStack_224 + (int)piStack_20c);
              pcStack_218 = (code *)&UNK_0c1f8ff9;
            }
            *piVar19 = iVar24;
            piStack_224 = piVar19 + 1;
          }
code_r0x0c15ae94:
          iVar7 = iStack_1fc;
          if (iStack_1fc < 1) goto code_r0x0c15aea0;
          iVar24 = *param_1;
          if (iVar24 == 0) {
code_r0x0c15b330:
            if (param_2 == (int *)0x0) goto LAB_0c15acbc;
            bVar18 = true;
code_r0x0c15b33a:
            if ((param_2[3] == param_2[4]) && (iVar24 = mCl(param_2), iVar24 == -1)) {
              bVar14 = true;
              param_2 = (int *)0x0;
            }
            else {
              bVar14 = false;
            }
code_r0x0c15b346:
            cVar1 = cStack_202;
            if (bVar18 == bVar14) goto LAB_0c15acbc;
            iVar24 = *param_1;
            pcVar12 = *(char **)(iVar24 + 0xc);
            if (pcVar12 != *(char **)(iVar24 + 0x10)) goto code_r0x0c15b144;
            cVar3 = mCl();
            if (cVar3 != cVar1) goto LAB_0c15acbc;
            iVar24 = *param_1;
            pcVar12 = *(char **)(iVar24 + 0xc);
            if (pcVar12 == *(char **)(iVar24 + 0x10)) {
              FUN_0c14f7e8();
              goto code_r0x0c15b154;
            }
          }
          else {
            pcVar12 = *(char **)(iVar24 + 0xc);
            if (pcVar12 == *(char **)(iVar24 + 0x10)) {
              iVar24 = mCl();
              if (iVar24 == -1) {
                *param_1 = 0;
                goto code_r0x0c15b330;
              }
              bVar14 = true;
              bVar18 = *param_1 == 0;
              if (param_2 != (int *)0x0) goto code_r0x0c15b33a;
              goto code_r0x0c15b346;
            }
            if (param_2 != (int *)0x0) {
              bVar18 = false;
              goto code_r0x0c15b33a;
            }
code_r0x0c15b144:
            if (*pcVar12 != cStack_202) goto LAB_0c15acbc;
          }
          *(char **)(iVar24 + 0xc) = pcVar12 + 1;
          goto code_r0x0c15b154;
        }
        bVar18 = true;
code_r0x0c15aa0c:
        piVar19 = piStack_224;
        if ((param_2[3] == param_2[4]) &&
           (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)) {
          bVar14 = true;
          param_2 = (int *)0x0;
        }
        else {
          bVar14 = false;
        }
code_r0x0c15aa18:
        if (bVar18 == bVar14) goto code_r0x0c15ae7c;
        piVar5 = (int *)*param_1;
        pbVar10 = (byte *)piVar5[3];
        if (pbVar10 != (byte *)piVar5[4]) goto code_r0x0c15a9ba;
        uVar6 = (**(code **)(*piVar5 + 0x24))();
        uVar16 = uVar6 & 0xff;
        piStack_224 = piVar19;
        if (-1 < (int)(uVar6 << 0x18)) goto code_r0x0c15a9c2;
code_r0x0c15aa34:
        uVar6 = uStack_1f0;
        if (-1 < (int)(uStack_1f4 << 0x1f)) {
          uVar6 = uStack_1f4 >> 1 & 0x7f;
        }
        if (uVar6 == 0) goto code_r0x0c15ae7c;
        piStack_224 = piVar19;
        if (iVar24 == 0) goto code_r0x0c15ae94;
        if (bStack_201 != uVar16) {
          if (piStack_20c == piVar19) goto code_r0x0c15ae94;
          goto code_r0x0c15ae88;
        }
        if (piVar19 == piStack_210) {
          piStack_224 = (int *)((int)piVar19 - (int)piStack_20c);
          if (piStack_224 < (int *)0x7fffffff) {
            iVar9 = (int)piStack_224 * 2;
            iVar7 = iVar9;
            if (iVar9 == 0) {
              iVar9 = 4;
              iVar7 = iVar9;
            }
          }
          else {
            iVar9 = -1;
            iVar7 = -4;
          }
          if (pcStack_218 == (code *)&UNK_0c20f11d) {
            piStack_20c = (int *)0x0;
          }
          piStack_20c = (int *)power_event_report_callback(piStack_20c,iVar9);
          if (piStack_20c == (int *)0x0) goto code_r0x0c15b77e;
          piStack_210 = (int *)((int)piStack_20c + iVar7);
          piVar19 = (int *)((int)piStack_224 + (int)piStack_20c);
          pcStack_218 = (code *)&UNK_0c1f8ff9;
        }
        piStack_224 = piVar19 + 1;
        *piVar19 = iVar24;
        piVar5 = (int *)*param_1;
        iVar24 = 0;
        iVar7 = 0;
        iVar9 = piVar5[3];
        if (iVar9 == piVar5[4]) break;
      } while( true );
    }
    (**(code **)(*piVar5 + 0x28))();
    goto code_r0x0c15a9a6;
  }
  goto LAB_0c15aad2;
  while (*(int *)(iVar24 + 0xc) = *(int *)(iVar24 + 0xc) + 1, iVar7 != 0) {
code_r0x0c15b154:
    iVar24 = *param_1;
    if (iVar24 == 0) {
code_r0x0c15b47c:
      if (param_2 == (int *)0x0) goto LAB_0c15acbc;
      bVar18 = true;
code_r0x0c15b486:
      if ((param_2[3] == param_2[4]) && (iVar24 = mCl(param_2), iVar24 == -1)) {
        bVar14 = true;
        param_2 = (int *)0x0;
      }
      else {
        bVar14 = false;
      }
code_r0x0c15b492:
      if (bVar18 == bVar14) goto LAB_0c15acbc;
      pbVar10 = *(byte **)(*param_1 + 0xc);
      if (pbVar10 != *(byte **)(*param_1 + 0x10)) goto code_r0x0c15b16c;
      uVar6 = mCl();
      uVar16 = uVar6 & 0xff;
    }
    else {
      pbVar10 = *(byte **)(iVar24 + 0xc);
      if (pbVar10 == *(byte **)(iVar24 + 0x10)) {
        iVar24 = mCl();
        if (iVar24 == -1) {
          *param_1 = 0;
          goto code_r0x0c15b47c;
        }
        bVar14 = true;
        bVar18 = *param_1 == 0;
        if (param_2 != (int *)0x0) goto code_r0x0c15b486;
        goto code_r0x0c15b492;
      }
      if (param_2 != (int *)0x0) {
        bVar18 = false;
        goto code_r0x0c15b486;
      }
code_r0x0c15b16c:
      uVar6 = (uint)*pbVar10;
      uVar16 = uVar6;
    }
    if (((int)(uVar6 << 0x18) < 0) || (-1 < *(int *)(*(int *)(param_8 + 8) + uVar16 * 4) << 0x19))
    goto LAB_0c15acbc;
    puVar15 = (undefined1 *)*param_10;
    if (puVar15 == param_11) {
      uVar16 = (int)param_11 - *param_9;
      if (uVar16 < 0x7fffffff) {
        uStack_220 = uVar16 * 2;
        if (uStack_220 == 0) {
          uStack_220 = 1;
        }
      }
      else {
        uStack_220 = 0xffffffff;
      }
      if ((undefined *)param_9[1] == &UNK_0c20f11d) {
        iVar24 = report_screen_on_count_power_event(uStack_220);
      }
      else {
        iVar24 = power_event_report_callback();
      }
      if (iVar24 == 0) goto code_r0x0c15b77e;
      puVar15 = (undefined1 *)(iVar24 + uVar16);
      *param_9 = iVar24;
      param_9[1] = (int)&UNK_0c1f8ff9;
      *param_10 = (int)puVar15;
      param_11 = (undefined1 *)(*param_9 + uStack_220);
    }
    puVar8 = *(undefined1 **)(*param_1 + 0xc);
    if (puVar8 == *(undefined1 **)(*param_1 + 0x10)) {
      uVar4 = mCl();
      puVar15 = (undefined1 *)*param_10;
    }
    else {
      uVar4 = *puVar8;
    }
    *param_10 = (int)(puVar15 + 1);
    *puVar15 = uVar4;
    iVar24 = *param_1;
    iVar7 = iVar7 + -1;
    iStack_1fc = iVar7;
    if (*(int *)(iVar24 + 0xc) == *(int *)(iVar24 + 0x10)) {
      FUN_0c14f7e8();
      if (iVar7 == 0) break;
      goto code_r0x0c15b154;
    }
  }
code_r0x0c15aea0:
  if (*param_10 == *param_9) goto LAB_0c15acbc;
  goto joined_r0x0c15aeba;
code_r0x0c15b77e:
  FUN_0c15cc3c();
code_r0x0c15b782:
  pbVar22 = (byte *)((int)&uStack_1e8 + 1);
  pbVar10 = pbVar22;
code_r0x0c15ac34:
  for (; pbVar22 != pbVar10 + (uStack_1e8 >> 1 & 0x7f); pbVar22 = pbVar22 + 1) {
    piVar5 = (int *)*param_1;
    if (piVar5 == (int *)0x0) {
code_r0x0c15ac4a:
      if (param_2 == (int *)0x0) {
        bVar18 = false;
code_r0x0c15b5d8:
        param_2 = (int *)0x0;
        goto code_r0x0c15b502;
      }
      bVar18 = true;
code_r0x0c15ac52:
      if ((param_2[4] == param_2[3]) &&
         (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)) {
        bVar14 = true;
        param_2 = (int *)0x0;
      }
      else {
        bVar14 = false;
      }
code_r0x0c15ac5e:
      if (bVar14 != bVar18) {
        piVar5 = (int *)*param_1;
        pbVar11 = (byte *)piVar5[3];
        if ((byte *)piVar5[4] != pbVar11) goto code_r0x0c15ac20;
        bVar2 = (**(code **)(*piVar5 + 0x24))();
        if (*pbVar22 == bVar2) {
          piVar5 = (int *)*param_1;
          pbVar11 = (byte *)piVar5[3];
          if ((byte *)piVar5[4] != pbVar11) goto code_r0x0c15ac2c;
          (**(code **)(*piVar5 + 0x28))();
          goto code_r0x0c15ac30;
        }
      }
      break;
    }
    pbVar11 = (byte *)piVar5[3];
    if ((byte *)piVar5[4] == pbVar11) {
      iVar7 = (**(code **)(*piVar5 + 0x24))();
      if (iVar7 == -1) {
        *param_1 = 0;
        goto code_r0x0c15ac4a;
      }
      bVar18 = *param_1 == 0;
      if (param_2 != (int *)0x0) goto code_r0x0c15ac52;
      bVar14 = true;
      goto code_r0x0c15ac5e;
    }
    if (param_2 != (int *)0x0) {
      bVar18 = false;
      goto code_r0x0c15ac52;
    }
code_r0x0c15ac20:
    if (*pbVar22 != *pbVar11) break;
code_r0x0c15ac2c:
    piVar5[3] = (int)(pbVar11 + 1);
code_r0x0c15ac30:
  }
  bVar18 = false;
code_r0x0c15b502:
  if (uStack_220 != 0) {
    uVar16 = uStack_1e4;
    if (!bVar18) {
      uVar16 = uStack_1e8 >> 1 & 0x7f;
    }
    if (pbVar22 != pbVar10 + uVar16) goto LAB_0c15acbc;
  }
LAB_0c15aad2:
joined_r0x0c15aeba:
  uVar23 = uVar23 + 1;
  pbStack_214 = pbVar20;
  if (uVar23 == 4) goto LAB_0c15aade;
  goto LAB_0c15a942;
LAB_0c15aade:
  if (pbStack_21c != (byte *)0x0) {
    bVar18 = (bool)(*pbStack_21c & 1);
    if ((*pbStack_21c & 1) == 0) {
      pbVar20 = pbStack_21c + 1;
LAB_0c15aaf8:
      if ((uint)((int)pbVar20 - (int)pbStack_21c) < (uint)(*pbStack_21c >> 1)) {
        do {
          piVar5 = (int *)*param_1;
          if (piVar5 == (int *)0x0) {
LAB_0c15b206:
            if (param_2 == (int *)0x0) goto LAB_0c15acbc;
            bVar18 = true;
LAB_0c15b210:
            if ((param_2[4] == param_2[3]) &&
               (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)) {
              bVar14 = true;
              param_2 = (int *)0x0;
            }
            else {
              bVar14 = false;
            }
LAB_0c15b21a:
            if (bVar14 == bVar18) goto LAB_0c15acbc;
            piVar5 = (int *)*param_1;
            pbVar10 = (byte *)piVar5[3];
            if ((byte *)piVar5[4] != pbVar10) goto LAB_0c15ab1e;
            bVar2 = (**(code **)(*piVar5 + 0x24))();
          }
          else {
            pbVar10 = (byte *)piVar5[3];
            if ((byte *)piVar5[4] == pbVar10) {
              iVar7 = (**(code **)(*piVar5 + 0x24))();
              if (iVar7 == -1) {
                *param_1 = 0;
                goto LAB_0c15b206;
              }
              bVar18 = *param_1 == 0;
              if (param_2 != (int *)0x0) goto LAB_0c15b210;
              bVar14 = true;
              goto LAB_0c15b21a;
            }
            if (param_2 != (int *)0x0) {
              bVar18 = false;
              goto LAB_0c15b210;
            }
LAB_0c15ab1e:
            bVar2 = *pbVar10;
          }
          pbVar20 = pbVar20 + 1;
          if (*pbVar20 != bVar2) goto LAB_0c15acbc;
          piVar5 = (int *)*param_1;
          if (piVar5[4] == piVar5[3]) goto LAB_0c15b236;
          bVar2 = *pbStack_21c;
          piVar5[3] = piVar5[3] + 1;
          if ((uint)(bVar2 >> 1) <= (uint)((int)pbVar20 - (int)pbStack_21c)) break;
        } while( true );
      }
      goto LAB_0c15ab48;
    }
    uVar23 = 1;
LAB_0c15af28:
    if (uVar23 < *(uint *)(pbStack_21c + 4)) {
      piVar5 = (int *)*param_1;
      if (piVar5 == (int *)0x0) goto LAB_0c15af7a;
LAB_0c15af36:
      pcVar12 = (char *)piVar5[3];
      if (pcVar12 == (char *)piVar5[4]) {
        iVar7 = (**(code **)(*piVar5 + 0x24))();
        if (iVar7 == -1) {
          *param_1 = 0;
          goto LAB_0c15af7a;
        }
        bVar14 = *param_1 == 0;
        bVar13 = bVar18;
        if (param_2 == (int *)0x0) goto LAB_0c15af8e;
        goto LAB_0c15af82;
      }
      if (param_2 != (int *)0x0) {
        bVar14 = false;
        goto LAB_0c15af82;
      }
      do {
        cVar1 = *pcVar12;
        while( true ) {
          if (*(char *)(*(int *)(pbStack_21c + 8) + uVar23) != cVar1) goto LAB_0c15acbc;
          piVar5 = (int *)*param_1;
          uVar23 = uVar23 + 1;
          if (piVar5[3] == piVar5[4]) {
            (**(code **)(*piVar5 + 0x28))();
            goto LAB_0c15af28;
          }
          uVar16 = *(uint *)(pbStack_21c + 4);
          piVar5[3] = piVar5[3] + 1;
          if (uVar16 <= uVar23) goto LAB_0c15ab48;
          piVar5 = (int *)*param_1;
          if (piVar5 != (int *)0x0) goto LAB_0c15af36;
LAB_0c15af7a:
          bVar14 = bVar18;
          if (param_2 == (int *)0x0) goto LAB_0c15acbc;
LAB_0c15af82:
          if ((param_2[3] == param_2[4]) &&
             (iVar7 = (**(code **)(*param_2 + 0x24))(param_2), iVar7 == -1)) {
            param_2 = (int *)0x0;
            bVar13 = bVar18;
          }
          else {
            bVar13 = false;
          }
LAB_0c15af8e:
          if (bVar14 == bVar13) goto LAB_0c15acbc;
          piVar5 = (int *)*param_1;
          pcVar12 = (char *)piVar5[3];
          if (pcVar12 != (char *)piVar5[4]) break;
          cVar1 = (**(code **)(*piVar5 + 0x24))();
        }
      } while( true );
    }
  }
LAB_0c15ab48:
  if (piStack_20c == piStack_224) {
    uVar16 = uStack_1dc & 1;
    uVar17 = 1;
    uVar21 = uStack_1d0 & 1;
  }
  else {
    uVar17 = 0;
    iStack_1f8 = 0;
    FUN_0c151db8(&uStack_1f4,piStack_20c,piStack_224,&iStack_1f8);
    if (iStack_1f8 == 0) {
      uVar17 = 1;
      uVar16 = uStack_1dc & 1;
      uVar21 = uStack_1d0 & 1;
    }
    else {
      *param_6 = *param_6 | 4;
      uVar16 = uStack_1dc & 1;
      uVar21 = uStack_1d0 & 1;
    }
  }
  goto joined_r0x0c15ace8;
LAB_0c15b236:
  (**(code **)(*piVar5 + 0x28))();
  goto LAB_0c15aaf8;
}


