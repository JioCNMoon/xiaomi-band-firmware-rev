// FUN_0c2426b8 @ 0xc2426b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c2426b8(int *param_1,int *param_2,uint param_3,undefined4 param_4)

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
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  bool bVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  uint uStack_58;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar19 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (uint *)(*pcRam200c9ae0)(1,0x40);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x1;
  }
  uVar20 = 0;
  bVar18 = false;
  pbVar17 = (byte *)0x0;
  puVar15 = puVar1;
LAB_0c24273e:
  uVar11 = *puVar19;
  puVar19 = puVar19 + 1;
joined_r0x0c242746:
  uVar11 = uVar11 & 0xff;
  if (uVar11 == 0x11) {
    uVar20 = *puVar1;
    puVar15 = puVar1;
    if (uVar20 != 0) {
      uStack_58 = 0;
      iVar2 = 0;
      puVar19 = puVar1;
LAB_0c242760:
      if ((puVar19[2] != 0) || (puVar15 = puVar19, iVar2 != 0)) {
        uVar11 = puVar19[7];
        if (puVar19[4] == 0 && puVar19[5] == 0) goto LAB_0c2428c2;
LAB_0c24277c:
        puVar15 = puVar19;
        iVar21 = iVar2;
        if (-1 < (int)(uVar11 << 0x1f)) {
          do {
            if (((puVar15[8] == 0) && ((uVar11 & 0x30) == 0x30)) || ((uVar11 & 10) == 10)) break;
            if (((uVar11 & 0x11) != 0) && (puVar15[6] == 0)) {
              if ((int)(uVar11 << 0x1b) < 0) {
                uVar20 = puVar15[10];
              }
              else {
                uVar20 = puVar15[2];
              }
              uVar20 = FUN_0c252764(uVar20);
              if ((uVar20 == 0) && (uVar20 = 0x2cb41c84, uStack_58 != 0)) {
                uVar20 = uStack_58;
              }
              uVar20 = (*pcRam200c9ae4)(uVar20);
              puVar15[6] = uVar20;
              if (uVar20 != 0) {
                uVar20 = *puVar15;
                *(undefined1 *)((int)puVar15 + 0x3a) = 1;
                goto joined_r0x0c242cae;
              }
LAB_0c242cdc:
              puVar19 = (uint *)0x1;
              goto LAB_0c2428da;
            }
joined_r0x0c242cae:
            if (uVar20 == 0) {
              uVar11 = puVar15[7];
              if (((uVar11 & 4) != 0) || (puVar1 != puVar15)) goto LAB_0c2427c8;
              goto LAB_0c242cdc;
            }
            uVar4 = puVar15[1];
            if (uVar4 == 0) {
              uVar11 = puVar15[7];
              if (((uVar11 & 4) == 0) && (puVar1 == puVar15)) {
                iVar2 = func_0x0c4c85b0(uVar20);
                uVar4 = iVar2 + 1;
LAB_0c242d54:
                uVar20 = FUN_0c261344(uVar20,uVar4);
                *puVar15 = uVar20;
                if (uVar20 == 0) goto LAB_0c242cdc;
                uVar11 = puVar15[7];
                *(undefined1 *)(puVar15 + 0xe) = 1;
              }
            }
            else {
              pcVar13 = (char *)(uVar20 - 1);
              do {
                pcVar13 = pcVar13 + 1;
                if (*pcVar13 == '\0') {
                  puVar19 = (uint *)0x3;
                  goto LAB_0c2428da;
                }
              } while (pcVar13 != (char *)((uVar4 - 1) + uVar20));
              uVar11 = puVar15[7];
              if (((uVar11 & 4) == 0) && (puVar1 == puVar15)) goto LAB_0c242d54;
            }
LAB_0c2427c8:
            uVar4 = puVar15[2];
            uVar5 = puVar15[4];
            if (((uVar11 & 0x6b) == 0) && (uVar4 != 0)) {
              if (uVar5 == 0) {
                iVar2 = func_0x0c4c85b0(uVar4);
                uVar5 = iVar2 + 1;
              }
              uVar4 = FUN_0c261344(uVar4,uVar5);
              puVar15[2] = uVar4;
              if (uVar4 == 0) goto LAB_0c242cdc;
              uVar20 = *puVar15;
              uVar11 = puVar15[7];
              *(undefined1 *)((int)puVar15 + 0x39) = 1;
            }
            uVar5 = puVar15[1];
            uVar14 = puVar15[9];
            if (uVar5 != 0) {
              if ((-1 < (int)uVar14) && (-1 < (int)uVar5)) goto LAB_0c242826;
              goto LAB_0c242cdc;
            }
            if (uVar20 == 0) {
              if (-1 < (int)uVar14) {
                uVar5 = 0;
                goto LAB_0c242826;
              }
              goto LAB_0c242cdc;
            }
            uVar5 = func_0x0c4c85b0(uVar20);
            if ((int)uVar14 < 0) goto LAB_0c242cdc;
LAB_0c242826:
            uVar6 = puVar15[8];
            uVar7 = puVar15[6];
            uVar8 = puVar15[0xc];
            uVar9 = puVar15[10];
            uVar10 = puVar15[0xb];
            uVar22 = *(undefined8 *)(puVar15 + 4);
            iVar2 = (*pcRam200c9ae0)(1,0x40);
            if (iVar2 == 0) goto LAB_0c242cdc;
            *(uint *)(iVar2 + 0x14) = uVar6;
            *(uint *)(iVar2 + 0x18) = uVar14;
            *(undefined8 *)(iVar2 + 0x38) = uVar22;
            *(uint *)(iVar2 + 0x1c) = uVar7;
            *(uint *)(iVar2 + 4) = uVar20;
            *(uint *)(iVar2 + 8) = uVar5;
            *(uint *)(iVar2 + 0x20) = uVar8;
            *(uint *)(iVar2 + 0xc) = uVar4;
            *(uint *)(iVar2 + 0x2c) = uVar9;
            *(uint *)(iVar2 + 0x28) = uVar11 | 0x80;
            *(uint *)(iVar2 + 0x30) = uVar10;
            if (iVar21 == 0) {
              piVar12 = (int *)*param_2;
              if ((int *)*param_2 == (int *)0x0) {
                piVar12 = param_1;
              }
              *piVar12 = iVar2;
              *param_2 = iVar2;
            }
            else {
              *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar21 + 0x24);
              *(int *)(iVar21 + 0x24) = iVar2;
            }
            puVar19 = (uint *)puVar15[0xd];
            if (puVar15[6] != 0) {
              uStack_58 = puVar15[6];
            }
            if (puVar19 == (uint *)0x0) goto LAB_0c24292e;
            uVar20 = *puVar19;
            if (uVar20 != 0) goto LAB_0c242760;
            uVar11 = puVar19[7];
            if (puVar19[4] != 0 || puVar19[5] != 0) goto LAB_0c24277c;
LAB_0c2428c2:
            puVar15 = puVar19;
            iVar21 = iVar2;
            if ((uVar11 & 9) == 9) break;
          } while( true );
        }
      }
    }
    puVar19 = (uint *)0x5;
LAB_0c2428da:
    do {
      if ((char)puVar15[0xe] != '\0') {
        (*pcRam200c9aec)(*puVar15);
        *puVar15 = 0;
        *(undefined1 *)(puVar15 + 0xe) = 0;
      }
      if (*(char *)((int)puVar15 + 0x39) != '\0') {
        (*pcRam200c9aec)(puVar15[2]);
        puVar15[2] = 0;
        *(undefined1 *)((int)puVar15 + 0x39) = 0;
      }
      if (*(char *)((int)puVar15 + 0x3a) != '\0') {
        (*pcRam200c9aec)(puVar15[6]);
        puVar15[6] = 0;
        *(undefined1 *)((int)puVar15 + 0x3a) = 0;
      }
      if (*(char *)((int)puVar15 + 0x3b) == '\0') {
        puVar15 = (uint *)puVar15[0xd];
      }
      else {
        (*pcRam200c9aec)(puVar15[10]);
        puVar15[10] = 0;
        *(undefined1 *)((int)puVar15 + 0x3b) = 0;
        puVar15 = (uint *)puVar15[0xd];
      }
    } while (puVar15 != (uint *)0x0);
LAB_0c24292e:
    do {
      puVar15 = (uint *)puVar1[0xd];
      (*pcRam200c9aec)(puVar1);
      puVar1 = puVar15;
    } while (puVar15 != (uint *)0x0);
    return puVar19;
  }
LAB_0c242708:
  uVar4 = uVar20;
  puVar16 = puVar1;
  switch(uVar11) {
  case 1:
    goto code_r0x0c2429d8;
  case 2:
    puVar15[7] = puVar15[7] | 4;
code_r0x0c2429d8:
    if (*puVar15 != 0) {
code_r0x0c2429c4:
      puVar19 = (uint *)0x2;
      goto LAB_0c24295e;
    }
    uVar11 = uVar20;
    if (!bVar18) {
      uVar11 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (uVar11 == 0) {
code_r0x0c242cc8:
      puVar19 = (uint *)0x3;
      goto LAB_0c24295e;
    }
    *puVar15 = uVar11;
    break;
  case 3:
    if (puVar15[1] == 0) {
      if (!bVar18) {
        puVar15[1] = *puVar19;
        uVar11 = puVar19[1];
        goto joined_r0x0c242b56;
      }
      puVar15[1] = uVar20;
      goto code_r0x0c2426f4;
    }
    goto code_r0x0c2429c4;
  case 4:
    goto code_r0x0c2429ba;
  case 5:
    puVar15[7] = puVar15[7] | 8;
code_r0x0c2429ba:
    if (puVar15[2] != 0) goto code_r0x0c2429c4;
    if (!bVar18) {
      uVar4 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (uVar4 != 0) {
code_r0x0c242d92:
      puVar15[2] = uVar4;
      break;
    }
    goto code_r0x0c242cc8;
  case 6:
    if (bVar18) goto code_r0x0c242d7a;
    puVar15[4] = *puVar19;
    puVar15[5] = 0;
    uVar11 = puVar19[1];
joined_r0x0c242b56:
    puVar19 = puVar19 + 2;
    goto joined_r0x0c242746;
  case 7:
    if ((puVar15[7] & 10) != 0) goto code_r0x0c2429c4;
    uVar11 = uVar20;
    if (!bVar18) {
      uVar11 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (uVar11 == 0) goto code_r0x0c242cc8;
    uVar11 = (*pcRam200c9ae4)();
    puVar15[2] = uVar11;
    if (uVar11 == 0) goto code_r0x0c242e2c;
    *(undefined1 *)((int)puVar15 + 0x39) = 1;
    puVar15[7] = puVar15[7] | 2;
    break;
  case 8:
    if (!bVar18) {
      pbVar17 = (byte *)*puVar19;
      if (pbVar17 == (byte *)0x0) goto code_r0x0c242cc8;
      puVar19 = puVar19 + 1;
      goto code_r0x0c2426f6;
    }
    puVar19 = (uint *)0x6;
    goto LAB_0c24295e;
  default:
    puVar19 = (uint *)0x4;
    goto LAB_0c24295e;
  case 10:
    if (bVar18) {
      uVar4 = puVar15[2];
      puVar3 = puVar19;
      uVar11 = uVar20;
    }
    else {
      uVar4 = puVar15[2];
      puVar3 = puVar19 + 1;
      uVar11 = *puVar19;
    }
    puVar19 = puVar3;
    if (uVar4 != 0) {
      if (-1 < (int)(puVar15[7] << 0x1f)) goto code_r0x0c2429c4;
      if (uVar11 != 0) {
        uVar11 = (*pcRam200c9ae4)();
        if (uVar11 != 0) {
          puVar3 = (uint *)(*pcRam200c9ae0)(1,0x40);
          if (puVar3 != (uint *)0x0) {
            puVar3[2] = uVar11;
            puVar3[7] = 1;
            puVar3[0xd] = puVar15[0xd];
            puVar15[0xd] = (uint)puVar3;
            *(undefined1 *)((int)puVar3 + 0x39) = 1;
            puVar15 = puVar3;
            break;
          }
code_r0x0c242e64:
          (*pcRam200c9aec)(uVar11);
        }
        goto code_r0x0c242e2c;
      }
      goto code_r0x0c242cc8;
    }
    if (uVar11 == 0) goto code_r0x0c242cc8;
    uVar11 = (*pcRam200c9ae4)();
    puVar15[2] = uVar11;
    if (uVar11 != 0) {
      *(undefined1 *)((int)puVar15 + 0x39) = 1;
      puVar15[7] = puVar15[7] | 1;
      break;
    }
code_r0x0c242e2c:
    puVar19 = (uint *)0x1;
LAB_0c24295e:
    do {
      if ((char)puVar16[0xe] != '\0') {
        (*pcRam200c9aec)(*puVar16);
        *puVar16 = 0;
        *(undefined1 *)(puVar16 + 0xe) = 0;
      }
      if (*(char *)((int)puVar16 + 0x39) != '\0') {
        (*pcRam200c9aec)(puVar16[2]);
        puVar16[2] = 0;
        *(undefined1 *)((int)puVar16 + 0x39) = 0;
      }
      if (*(char *)((int)puVar16 + 0x3a) != '\0') {
        (*pcRam200c9aec)(puVar16[6]);
        puVar16[6] = 0;
        *(undefined1 *)((int)puVar16 + 0x3a) = 0;
      }
      if (*(char *)((int)puVar16 + 0x3b) == '\0') {
        puVar16 = (uint *)puVar16[0xd];
      }
      else {
        (*pcRam200c9aec)(puVar16[10]);
        puVar16[10] = 0;
        *(undefined1 *)((int)puVar16 + 0x3b) = 0;
        puVar16 = (uint *)puVar16[0xd];
      }
    } while (puVar16 != (uint *)0x0);
    goto LAB_0c24292e;
  case 0xb:
  case 0x10:
    uVar11 = uVar20;
    if (!bVar18) {
      uVar11 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (puVar15[10] != 0) goto code_r0x0c2429c4;
    uVar11 = (*pcRam200c9ae4)(uVar11);
    puVar15[10] = uVar11;
    if (uVar11 == 0) goto code_r0x0c242e2c;
    *(undefined1 *)((int)puVar15 + 0x3b) = 1;
    break;
  case 0xc:
    puVar15[7] = puVar15[7] | 0x30;
    if (puVar15[8] != 0) goto code_r0x0c2429c4;
    if (!bVar18) {
      uVar4 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (uVar4 == 0) goto code_r0x0c242cc8;
    puVar15[8] = uVar4;
    goto code_r0x0c242d92;
  case 0xd:
    if (puVar15[9] != 0) goto code_r0x0c2429c4;
    if (bVar18) {
      puVar15[9] = uVar20;
      goto code_r0x0c2426f4;
    }
    puVar16 = puVar19 + 1;
    puVar15[9] = *puVar19;
    puVar19 = puVar19 + 2;
    uVar11 = *puVar16;
    goto joined_r0x0c242746;
  case 0xe:
    if (bVar18) {
      uVar4 = puVar15[6];
      puVar3 = puVar19;
      uVar11 = uVar20;
    }
    else {
      uVar4 = puVar15[6];
      puVar3 = puVar19 + 1;
      uVar11 = *puVar19;
    }
    puVar19 = puVar3;
    if (uVar4 == 0) {
      if (uVar11 == 0) goto code_r0x0c242cc8;
      uVar11 = (*pcRam200c9ae4)();
      puVar15[6] = uVar11;
      if (uVar11 == 0) goto code_r0x0c242e2c;
      *(undefined1 *)((int)puVar15 + 0x3a) = 1;
    }
    else {
      if (-1 < (int)(puVar15[7] << 0x1f)) goto code_r0x0c2429c4;
      if (uVar11 == 0) goto code_r0x0c242cc8;
      uVar11 = (*pcRam200c9ae4)();
      if (uVar11 == 0) goto code_r0x0c242e2c;
      puVar3 = (uint *)(*pcRam200c9ae0)(1,0x40);
      if (puVar3 == (uint *)0x0) goto code_r0x0c242e64;
      puVar3[6] = uVar11;
      puVar3[7] = 1;
      puVar3[0xd] = puVar15[0xd];
      puVar15[0xd] = (uint)puVar3;
      *(undefined1 *)((int)puVar3 + 0x3a) = 1;
      puVar15 = puVar3;
    }
    break;
  case 0xf:
    uVar11 = uVar20;
    if (!bVar18) {
      uVar11 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (puVar15[0xc] != 0) goto code_r0x0c2429c4;
    puVar15[0xc] = uVar11;
    break;
  case 0x13:
    puVar15[7] = puVar15[7] | 0x40;
    if (puVar15[0xb] != 0) goto code_r0x0c2429c4;
    uVar11 = uVar20;
    if (!bVar18) {
      uVar11 = *puVar19;
      puVar19 = puVar19 + 1;
    }
    if (uVar11 == 0) goto code_r0x0c242cc8;
    puVar15[0xb] = uVar11;
    puVar15[2] = uVar11;
    break;
  case 0x14:
    puVar15[7] = puVar15[7] | 0x80;
    if (bVar18) {
code_r0x0c242d7a:
      puVar15[4] = uVar20;
      puVar15[5] = 0;
      goto code_r0x0c2426f4;
    }
    puVar16 = (uint *)((int)puVar19 + 7U & 0xfffffff8);
    uVar11 = puVar16[1];
    puVar15[4] = *puVar16;
    puVar15[5] = uVar11;
    puVar19 = puVar16 + 3;
    uVar11 = puVar16[2];
    goto joined_r0x0c242746;
  }
  if (!bVar18) goto LAB_0c24273e;
code_r0x0c2426f4:
  if (pbVar17 == (byte *)0x0) {
    bVar18 = true;
    goto LAB_0c24273e;
  }
code_r0x0c2426f6:
  uVar11 = (uint)*pbVar17;
  uVar20 = *(uint *)(pbVar17 + 4);
  pbVar17 = pbVar17 + 8;
  if (uVar11 == 0x11) goto LAB_0c242a04;
  bVar18 = true;
  goto LAB_0c242708;
LAB_0c242a04:
  uVar11 = *puVar19;
  bVar18 = false;
  puVar19 = puVar19 + 1;
  goto joined_r0x0c242746;
}


