// FUN_0c29fcf8 @ 0xc29fcf8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c29fcf8(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  bool bVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  uint uStack_5c;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar18 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (uint *)(*pcRam200d3008)(1,0x40);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x1;
  }
  uVar19 = 0;
  bVar17 = false;
  pbVar16 = (byte *)0x0;
  puVar14 = puVar1;
LAB_0c29fd7e:
  uVar6 = *puVar18;
  puVar18 = puVar18 + 1;
joined_r0x0c29fd86:
  uVar6 = uVar6 & 0xff;
  if (uVar6 == 0x11) {
    uVar19 = *puVar1;
    puVar14 = puVar1;
    if (uVar19 != 0) {
      uStack_5c = 0;
      iVar2 = 0;
LAB_0c29fda0:
      if ((puVar14[2] != 0) || (iVar2 != 0)) {
        uVar6 = puVar14[7];
        if (puVar14[5] == 0 && puVar14[4] == 0) goto LAB_0c29feda;
LAB_0c29fdb8:
        iVar20 = iVar2;
        if (-1 < (int)(uVar6 << 0x1f)) {
          do {
            if (((puVar14[8] == 0) && ((uVar6 & 0x30) == 0x30)) || ((uVar6 & 10) == 10)) break;
            if (((uVar6 & 0x11) != 0) && (puVar14[6] == 0)) {
              if ((int)(uVar6 << 0x1b) < 0) {
                uVar19 = puVar14[10];
              }
              else {
                uVar19 = puVar14[2];
              }
              uVar19 = FUN_0c2afd74(uVar19);
              if ((uVar19 == 0) && (uVar19 = 0x2cbe6270, uStack_5c != 0)) {
                uVar19 = uStack_5c;
              }
              uVar19 = (*pcRam200d300c)(uVar19);
              puVar14[6] = uVar19;
              if (uVar19 != 0) {
                uVar19 = *puVar14;
                *(undefined1 *)((int)puVar14 + 0x3a) = 1;
                goto joined_r0x0c2a02be;
              }
LAB_0c2a02d0:
              puVar18 = (uint *)0x1;
              goto LAB_0c29fef0;
            }
joined_r0x0c2a02be:
            if (uVar19 == 0) {
              uVar6 = puVar14[7];
              if (((int)(uVar6 << 0x1d) < 0) || (puVar1 != puVar14)) goto LAB_0c29fdf8;
              goto LAB_0c2a02d0;
            }
            uVar4 = puVar14[1];
            if (uVar4 == 0) {
              uVar6 = puVar14[7];
              if ((-1 < (int)(uVar6 << 0x1d)) && (puVar1 == puVar14)) {
                iVar2 = func_0x0c5975d8(uVar19);
                uVar4 = iVar2 + 1;
LAB_0c2a0352:
                uVar19 = FUN_0c2be598(uVar19,uVar4);
                *puVar14 = uVar19;
                if (uVar19 == 0) goto LAB_0c2a02d0;
                uVar6 = puVar14[7];
                *(undefined1 *)(puVar14 + 0xe) = 1;
              }
            }
            else {
              pcVar13 = (char *)(uVar19 - 1);
              do {
                pcVar13 = pcVar13 + 1;
                if (*pcVar13 == '\0') {
                  puVar18 = (uint *)0x3;
                  goto LAB_0c29fef0;
                }
              } while (pcVar13 != (char *)((uVar4 - 1) + uVar19));
              uVar6 = puVar14[7];
              if ((-1 < (int)(uVar6 << 0x1d)) && (puVar1 == puVar14)) goto LAB_0c2a0352;
            }
LAB_0c29fdf8:
            uVar4 = puVar14[2];
            uVar5 = puVar14[4];
            if (((uVar6 & 0x6b) == 0) && (uVar4 != 0)) {
              if (uVar5 == 0) {
                iVar2 = func_0x0c5975d8(uVar4);
                uVar4 = puVar14[2];
                uVar5 = iVar2 + 1;
              }
              uVar4 = FUN_0c2be598(uVar4,uVar5);
              puVar14[2] = uVar4;
              if (uVar4 == 0) goto LAB_0c2a02d0;
              uVar19 = *puVar14;
              uVar6 = puVar14[7];
              *(undefined1 *)((int)puVar14 + 0x39) = 1;
            }
            uVar7 = puVar14[8];
            uVar5 = puVar14[1];
            uVar8 = puVar14[6];
            uVar22 = *(undefined8 *)(puVar14 + 4);
            uVar9 = puVar14[0xc];
            uVar21 = puVar14[9];
            uVar10 = puVar14[10];
            uVar11 = puVar14[0xb];
            if (uVar5 == 0) {
              if (uVar19 != 0) {
                uVar5 = func_0x0c5975d8(uVar19);
                goto LAB_0c29fe58;
              }
              if ((int)uVar21 < 0) goto LAB_0c2a02d0;
              uVar5 = 0;
            }
            else {
LAB_0c29fe58:
              if (((int)uVar21 < 0) || ((int)uVar5 < 0)) goto LAB_0c2a02d0;
            }
            iVar2 = (*pcRam200d3008)(1,0x40);
            if (iVar2 == 0) goto LAB_0c2a02d0;
            *(uint *)(iVar2 + 8) = uVar5;
            *(uint *)(iVar2 + 0xc) = uVar4;
            *(undefined8 *)(iVar2 + 0x38) = uVar22;
            *(uint *)(iVar2 + 0x14) = uVar7;
            *(uint *)(iVar2 + 0x18) = uVar21;
            *(uint *)(iVar2 + 4) = uVar19;
            *(uint *)(iVar2 + 0x1c) = uVar8;
            *(uint *)(iVar2 + 0x28) = uVar6 | 0x80;
            *(uint *)(iVar2 + 0x20) = uVar9;
            *(uint *)(iVar2 + 0x2c) = uVar10;
            *(uint *)(iVar2 + 0x30) = uVar11;
            if (iVar20 == 0) {
              piVar12 = (int *)*param_2;
              if ((int *)*param_2 == (int *)0x0) {
                piVar12 = param_1;
              }
              *piVar12 = iVar2;
              *param_2 = iVar2;
            }
            else {
              *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar20 + 0x24);
              *(int *)(iVar20 + 0x24) = iVar2;
            }
            puVar18 = puVar14 + 6;
            puVar14 = (uint *)puVar14[0xd];
            if (*puVar18 != 0) {
              uStack_5c = *puVar18;
            }
            puVar18 = puVar14;
            if (puVar14 == (uint *)0x0) goto LAB_0c29ff44;
            uVar19 = *puVar14;
            if (uVar19 != 0) goto LAB_0c29fda0;
            uVar6 = puVar14[7];
            if (puVar14[5] != 0 || puVar14[4] != 0) goto LAB_0c29fdb8;
LAB_0c29feda:
            iVar20 = iVar2;
            if ((uVar6 & 9) == 9) break;
          } while( true );
        }
      }
    }
    puVar18 = (uint *)0x5;
LAB_0c29fef0:
    do {
      if ((char)puVar14[0xe] != '\0') {
        (*pcRam200d3014)(*puVar14);
        *puVar14 = 0;
        *(undefined1 *)(puVar14 + 0xe) = 0;
      }
      if (*(char *)((int)puVar14 + 0x39) != '\0') {
        (*pcRam200d3014)(puVar14[2]);
        puVar14[2] = 0;
        *(undefined1 *)((int)puVar14 + 0x39) = 0;
      }
      if (*(char *)((int)puVar14 + 0x3a) != '\0') {
        (*pcRam200d3014)(puVar14[6]);
        puVar14[6] = 0;
        *(undefined1 *)((int)puVar14 + 0x3a) = 0;
      }
      if (*(char *)((int)puVar14 + 0x3b) == '\0') {
        puVar14 = (uint *)puVar14[0xd];
      }
      else {
        (*pcRam200d3014)(puVar14[10]);
        puVar14[10] = 0;
        *(undefined1 *)((int)puVar14 + 0x3b) = 0;
        puVar14 = (uint *)puVar14[0xd];
      }
    } while (puVar14 != (uint *)0x0);
LAB_0c29ff44:
    do {
      puVar14 = (uint *)puVar1[0xd];
      (*pcRam200d3014)(puVar1);
      puVar1 = puVar14;
    } while (puVar14 != (uint *)0x0);
    return puVar18;
  }
LAB_0c29fd48:
  uVar4 = uVar19;
  puVar15 = puVar1;
  switch(uVar6) {
  case 1:
    goto code_r0x0c29fff0;
  case 2:
    puVar14[7] = puVar14[7] | 4;
code_r0x0c29fff0:
    if (*puVar14 != 0) {
code_r0x0c29ffdc:
      puVar18 = (uint *)0x2;
      goto LAB_0c29ff76;
    }
    uVar6 = uVar19;
    if (!bVar17) {
      uVar6 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (uVar6 == 0) {
code_r0x0c2a02da:
      puVar18 = (uint *)0x3;
      goto LAB_0c29ff76;
    }
    *puVar14 = uVar6;
    break;
  case 3:
    if (puVar14[1] == 0) {
      if (!bVar17) {
        puVar14[1] = *puVar18;
        uVar6 = puVar18[1];
        goto joined_r0x0c2a016e;
      }
      puVar14[1] = uVar19;
      goto code_r0x0c29fd34;
    }
    goto code_r0x0c29ffdc;
  case 4:
    goto code_r0x0c29ffd2;
  case 5:
    puVar14[7] = puVar14[7] | 8;
code_r0x0c29ffd2:
    if (puVar14[2] != 0) goto code_r0x0c29ffdc;
    if (!bVar17) {
      uVar4 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (uVar4 != 0) {
code_r0x0c2a0392:
      puVar14[2] = uVar4;
      break;
    }
    goto code_r0x0c2a02da;
  case 6:
    if (bVar17) goto code_r0x0c2a037a;
    puVar14[4] = *puVar18;
    puVar14[5] = 0;
    uVar6 = puVar18[1];
joined_r0x0c2a016e:
    puVar18 = puVar18 + 2;
    goto joined_r0x0c29fd86;
  case 7:
    if ((puVar14[7] & 10) != 0) goto code_r0x0c29ffdc;
    uVar6 = uVar19;
    if (!bVar17) {
      uVar6 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (uVar6 == 0) goto code_r0x0c2a02da;
    uVar6 = (*pcRam200d300c)();
    puVar14[2] = uVar6;
    if (uVar6 == 0) goto code_r0x0c2a042c;
    *(undefined1 *)((int)puVar14 + 0x39) = 1;
    puVar14[7] = puVar14[7] | 2;
    break;
  case 8:
    if (!bVar17) {
      pbVar16 = (byte *)*puVar18;
      if (pbVar16 == (byte *)0x0) goto code_r0x0c2a02da;
      puVar18 = puVar18 + 1;
      goto code_r0x0c29fd36;
    }
    puVar18 = (uint *)0x6;
    goto LAB_0c29ff76;
  default:
    puVar18 = (uint *)0x4;
    goto LAB_0c29ff76;
  case 10:
    if (bVar17) {
      uVar4 = puVar14[2];
      puVar3 = puVar18;
      uVar6 = uVar19;
    }
    else {
      uVar4 = puVar14[2];
      puVar3 = puVar18 + 1;
      uVar6 = *puVar18;
    }
    puVar18 = puVar3;
    if (uVar4 != 0) {
      if (-1 < (int)(puVar14[7] << 0x1f)) goto code_r0x0c29ffdc;
      if (uVar6 != 0) {
        uVar6 = (*pcRam200d300c)();
        if (uVar6 != 0) {
          puVar3 = (uint *)(*pcRam200d3008)(1,0x40);
          if (puVar3 != (uint *)0x0) {
            puVar3[2] = uVar6;
            puVar3[7] = 1;
            puVar3[0xd] = puVar14[0xd];
            puVar14[0xd] = (uint)puVar3;
            *(undefined1 *)((int)puVar3 + 0x39) = 1;
            puVar14 = puVar3;
            break;
          }
code_r0x0c2a0462:
          (*pcRam200d3014)(uVar6);
        }
        goto code_r0x0c2a042c;
      }
      goto code_r0x0c2a02da;
    }
    if (uVar6 == 0) goto code_r0x0c2a02da;
    uVar6 = (*pcRam200d300c)();
    puVar14[2] = uVar6;
    if (uVar6 != 0) {
      *(undefined1 *)((int)puVar14 + 0x39) = 1;
      puVar14[7] = puVar14[7] | 1;
      break;
    }
code_r0x0c2a042c:
    puVar18 = (uint *)0x1;
LAB_0c29ff76:
    do {
      if ((char)puVar15[0xe] != '\0') {
        (*pcRam200d3014)(*puVar15);
        *puVar15 = 0;
        *(undefined1 *)(puVar15 + 0xe) = 0;
      }
      if (*(char *)((int)puVar15 + 0x39) != '\0') {
        (*pcRam200d3014)(puVar15[2]);
        puVar15[2] = 0;
        *(undefined1 *)((int)puVar15 + 0x39) = 0;
      }
      if (*(char *)((int)puVar15 + 0x3a) != '\0') {
        (*pcRam200d3014)(puVar15[6]);
        puVar15[6] = 0;
        *(undefined1 *)((int)puVar15 + 0x3a) = 0;
      }
      if (*(char *)((int)puVar15 + 0x3b) == '\0') {
        puVar15 = (uint *)puVar15[0xd];
      }
      else {
        (*pcRam200d3014)(puVar15[10]);
        puVar15[10] = 0;
        *(undefined1 *)((int)puVar15 + 0x3b) = 0;
        puVar15 = (uint *)puVar15[0xd];
      }
    } while (puVar15 != (uint *)0x0);
    goto LAB_0c29ff44;
  case 0xb:
  case 0x10:
    uVar6 = uVar19;
    if (!bVar17) {
      uVar6 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (puVar14[10] != 0) goto code_r0x0c29ffdc;
    uVar6 = (*pcRam200d300c)(uVar6);
    puVar14[10] = uVar6;
    if (uVar6 == 0) goto code_r0x0c2a042c;
    *(undefined1 *)((int)puVar14 + 0x3b) = 1;
    break;
  case 0xc:
    puVar14[7] = puVar14[7] | 0x30;
    if (puVar14[8] != 0) goto code_r0x0c29ffdc;
    if (!bVar17) {
      uVar4 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (uVar4 == 0) goto code_r0x0c2a02da;
    puVar14[8] = uVar4;
    goto code_r0x0c2a0392;
  case 0xd:
    if (puVar14[9] != 0) goto code_r0x0c29ffdc;
    if (bVar17) {
      puVar14[9] = uVar19;
      goto code_r0x0c29fd34;
    }
    puVar15 = puVar18 + 1;
    puVar14[9] = *puVar18;
    puVar18 = puVar18 + 2;
    uVar6 = *puVar15;
    goto joined_r0x0c29fd86;
  case 0xe:
    if (bVar17) {
      uVar4 = puVar14[6];
      puVar3 = puVar18;
      uVar6 = uVar19;
    }
    else {
      uVar4 = puVar14[6];
      puVar3 = puVar18 + 1;
      uVar6 = *puVar18;
    }
    puVar18 = puVar3;
    if (uVar4 == 0) {
      if (uVar6 == 0) goto code_r0x0c2a02da;
      uVar6 = (*pcRam200d300c)();
      puVar14[6] = uVar6;
      if (uVar6 == 0) goto code_r0x0c2a042c;
      *(undefined1 *)((int)puVar14 + 0x3a) = 1;
    }
    else {
      if (-1 < (int)(puVar14[7] << 0x1f)) goto code_r0x0c29ffdc;
      if (uVar6 == 0) goto code_r0x0c2a02da;
      uVar6 = (*pcRam200d300c)();
      if (uVar6 == 0) goto code_r0x0c2a042c;
      puVar3 = (uint *)(*pcRam200d3008)(1,0x40);
      if (puVar3 == (uint *)0x0) goto code_r0x0c2a0462;
      puVar3[6] = uVar6;
      puVar3[7] = 1;
      puVar3[0xd] = puVar14[0xd];
      puVar14[0xd] = (uint)puVar3;
      *(undefined1 *)((int)puVar3 + 0x3a) = 1;
      puVar14 = puVar3;
    }
    break;
  case 0xf:
    uVar6 = uVar19;
    if (!bVar17) {
      uVar6 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (puVar14[0xc] != 0) goto code_r0x0c29ffdc;
    puVar14[0xc] = uVar6;
    break;
  case 0x13:
    puVar14[7] = puVar14[7] | 0x40;
    if (puVar14[0xb] != 0) goto code_r0x0c29ffdc;
    uVar6 = uVar19;
    if (!bVar17) {
      uVar6 = *puVar18;
      puVar18 = puVar18 + 1;
    }
    if (uVar6 == 0) goto code_r0x0c2a02da;
    puVar14[0xb] = uVar6;
    puVar14[2] = uVar6;
    break;
  case 0x14:
    puVar14[7] = puVar14[7] | 0x80;
    if (bVar17) {
code_r0x0c2a037a:
      puVar14[4] = uVar19;
      puVar14[5] = 0;
      goto code_r0x0c29fd34;
    }
    puVar15 = (uint *)((int)puVar18 + 7U & 0xfffffff8);
    uVar6 = puVar15[1];
    puVar14[4] = *puVar15;
    puVar14[5] = uVar6;
    puVar18 = puVar15 + 3;
    uVar6 = puVar15[2];
    goto joined_r0x0c29fd86;
  }
  if (!bVar17) goto LAB_0c29fd7e;
code_r0x0c29fd34:
  if (pbVar16 == (byte *)0x0) {
    bVar17 = true;
    goto LAB_0c29fd7e;
  }
code_r0x0c29fd36:
  uVar6 = (uint)*pbVar16;
  uVar19 = *(uint *)(pbVar16 + 4);
  pbVar16 = pbVar16 + 8;
  if (uVar6 == 0x11) goto LAB_0c2a001c;
  bVar17 = true;
  goto LAB_0c29fd48;
LAB_0c2a001c:
  uVar6 = *puVar18;
  bVar17 = false;
  puVar18 = puVar18 + 1;
  goto joined_r0x0c29fd86;
}


