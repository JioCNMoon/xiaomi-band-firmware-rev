// FUN_0c9b6ee8 @ 0xc9b6ee8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b7104) */
/* WARNING: Removing unreachable block (ram,0x0c9b710a) */
/* WARNING: Removing unreachable block (ram,0x0c9b73e8) */
/* WARNING: Removing unreachable block (ram,0x0c9b758c) */
/* WARNING: Removing unreachable block (ram,0x0c9b752e) */
/* WARNING: Removing unreachable block (ram,0x0c9b7242) */
/* WARNING: Removing unreachable block (ram,0x0c9b713a) */
/* WARNING: Removing unreachable block (ram,0x0c9b7440) */
/* WARNING: Removing unreachable block (ram,0x0c9b755c) */
/* WARNING: Removing unreachable block (ram,0x0c9b744c) */
/* WARNING: Removing unreachable block (ram,0x0c9b7600) */
/* WARNING: Removing unreachable block (ram,0x0c9b756e) */
/* WARNING: Removing unreachable block (ram,0x0c9b721c) */
/* WARNING: Removing unreachable block (ram,0x0c9b753c) */
/* WARNING: Removing unreachable block (ram,0x0c9b7230) */
/* WARNING: Removing unreachable block (ram,0x0c9b7204) */
/* WARNING: Removing unreachable block (ram,0x0c9b7542) */

uint * FUN_0c9b6ee8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *extraout_r1;
  uint uVar15;
  code *pcVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 uVar19;
  uint *puVar20;
  undefined1 *unaff_r7;
  byte *pbVar21;
  byte *pbVar22;
  undefined8 uVar23;
  int *piVar24;
  char in_stack_3203e886;
  char in_stack_3203e887;
  byte *in_stack_3203e888;
  uint in_stack_3203e88c;
  uint in_stack_3203e890;
  undefined4 in_stack_3203e894;
  undefined8 *in_stack_3203e994;
  int *piStack_40;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar7 = (uint *)FUN_0ca47fd4();
  FUN_0c9b212c(&piStack_40);
  piVar8 = piStack_40;
  uStack_34 = 0x20120084;
  uStack_30 = 0xc9b4495;
  uStack_2c = 0;
  if (iRam20120084 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_38,0xc9b446d);
  }
  uVar4 = uRam2ce12fec;
  uVar3 = uRam2ce12fe8;
  uVar19 = uRam2ce12fe4;
  iVar13 = piVar8[2];
  if ((iRam20120088 - 1U < (uint)(piVar8[3] - iVar13 >> 2)) &&
     (piVar8 = *(int **)(iVar13 + (iRam20120088 - 1U) * 4), piVar8 != (int *)0x0)) {
    if (*(code **)(*piVar8 + 0x20) == (code *)0xc9b3819) {
      *param_3 = uRam2ce12fe0;
      param_3[1] = uVar19;
      param_3[2] = uVar3;
      param_3[3] = uVar4;
      uVar4 = uRam2ce12ffc;
      uVar3 = uRam2ce12ff8;
      uVar19 = uRam2ce12ff4;
      param_3[4] = uRam2ce12ff0;
      param_3[5] = uVar19;
      param_3[6] = uVar3;
      param_3[7] = uVar4;
    }
    else {
      (**(code **)(*piVar8 + 0x20))(piVar8,0x2ce12fe0,0x2ce13000,param_3);
    }
    piVar8 = piStack_40;
    uStack_34 = 0x20120054;
    uStack_30 = 0xc9b4495;
    uStack_2c = 0;
    if (iRam20120054 != -1) {
      puStack_3c = &uStack_34;
      ppuStack_38 = &puStack_3c;
      FUN_0c9c1ddc(0x20120054,&ppuStack_38,0xc9b446d);
    }
    iVar13 = piVar8[2];
    if ((iRam20120058 - 1U < (uint)(piVar8[3] - iVar13 >> 2)) &&
       (piVar8 = *(int **)(iVar13 + (iRam20120058 - 1U) * 4), piVar8 != (int *)0x0)) {
      if (*(code **)(*piVar8 + 0xc) == (code *)0xc9b3f8d) {
        uVar5 = (undefined1)piVar8[2];
      }
      else {
        uVar5 = (**(code **)(*piVar8 + 0xc))(piVar8);
      }
      *param_4 = uVar5;
      if (*(code **)(*piVar8 + 0x10) == (code *)0xc9b3f9d) {
        uVar5 = *(undefined1 *)((int)piVar8 + 9);
      }
      else {
        uVar5 = (**(code **)(*piVar8 + 0x10))(piVar8);
      }
      *unaff_r7 = uVar5;
      if (*(code **)(*piVar8 + 0x14) != (code *)0xc9b4a81) {
        (**(code **)(*piVar8 + 0x14))(puVar7,piVar8);
        goto LAB_0c9b6ff0;
      }
      if (-1 < (int)((uint)*(byte *)(piVar8 + 3) << 0x1f)) {
        uVar14 = piVar8[4];
        uVar15 = piVar8[5];
        *puVar7 = piVar8[3];
        puVar7[1] = uVar14;
        puVar7[2] = uVar15;
        goto LAB_0c9b6ff0;
      }
      uVar14 = piVar8[4];
      iVar13 = piVar8[5];
      if (uVar14 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar7 + 1);
        *(char *)puVar7 = (char)(uVar14 << 1);
      }
      else {
        if (0xffffffef < uVar14) goto LAB_0c9b7084;
        uVar15 = uVar14 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar15);
        *puVar7 = uVar15 | 1;
        puVar7[1] = uVar14;
        puVar7[2] = (uint)puVar9;
      }
      func_0x0cbbb490(puVar9,iVar13,uVar14 + 1);
LAB_0c9b6ff0:
      iVar13 = piStack_40[1];
      piStack_40[1] = iVar13 + -1;
      if (iVar13 == 0) {
        pcVar16 = *(code **)(*piStack_40 + 8);
        if (pcVar16 == (code *)0xc9b37f9) {
          (**(code **)(*piStack_40 + 4))();
          return puVar7;
        }
        (*pcVar16)();
      }
      return puVar7;
    }
  }
LAB_0c9b7084:
  FUN_0ca47fd4();
  FUN_0c9b6ef0(&stack0x3203e88c,0x3203e9d4,&stack0x3203e8a4,&stack0x3203e886);
  puVar7 = (uint *)0x12;
  iVar13 = 0;
  pbVar22 = &stack0x3203e899;
  piVar8 = (int *)&stack0x3203e8c4;
  bVar2 = true;
  uVar14 = 0x45;
  puVar20 = extraout_r1;
LAB_0c9b72b6:
  uVar15 = in_stack_3203e88c;
  if ((puVar7[3] != puVar7[4]) || (iVar10 = (**(code **)(*puVar7 + 0x24))(puVar7), iVar10 != -1)) {
    if ((puVar20 != (uint *)0x0) &&
       ((puVar20[3] != puVar20[4] ||
        (iVar10 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar10 != -1)))) goto LAB_0c9b72e2;
    puVar20 = (uint *)0x0;
LAB_0c9b7132:
    if (pbVar22 == &stack0x3203e8a3) {
      FUN_0c9c2924(&stack0x3203e898,10,10,10);
      func_0x0cbbb510(&stack0x3203e8a3,0,10);
      pcVar17 = (char *)puVar7[3];
      pbVar22 = &stack0x3203e8a3;
      if (pcVar17 != (char *)puVar7[4]) goto LAB_0c9b7150;
LAB_0c9b7258:
      cVar6 = (**(code **)(*puVar7 + 0x24))(puVar7);
      pbVar21 = pbVar22;
      if (in_stack_3203e886 != cVar6) goto LAB_0c9b715e;
LAB_0c9b726c:
      if (!bVar2) goto LAB_0c9b72e2;
      pbVar21 = pbVar22 + 1;
      *pbVar22 = 0x2e;
      uVar15 = in_stack_3203e890;
      if ((in_stack_3203e88c & 1) == 0) {
        uVar15 = (uint)(byte)((byte)in_stack_3203e88c >> 1);
      }
      if ((uVar15 == 0) || (0x9c < (int)piVar8 - (int)&stack0x3203e8c4)) {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        *piVar8 = iVar13;
        piVar8 = piVar8 + 1;
      }
LAB_0c9b72a8:
      uVar15 = puVar7[3];
      pbVar22 = pbVar21;
      if (uVar15 == puVar7[4]) goto LAB_0c9b73d8;
LAB_0c9b72b2:
      puVar7[3] = uVar15 + 1;
    }
    else {
      pcVar17 = (char *)puVar7[3];
      if (pcVar17 == (char *)puVar7[4]) goto LAB_0c9b7258;
LAB_0c9b7150:
      cVar6 = *pcVar17;
      pbVar21 = pbVar22;
      if (in_stack_3203e886 == cVar6) goto LAB_0c9b726c;
LAB_0c9b715e:
      pbVar22 = pbVar21;
      if (in_stack_3203e887 == cVar6) {
        uVar18 = in_stack_3203e890;
        if ((in_stack_3203e88c & 1) == 0) {
          uVar18 = (in_stack_3203e88c & 0xff) >> 1;
        }
        if (uVar18 != 0) {
          uVar15 = in_stack_3203e88c & 0xff;
          if (bVar2) {
            if ((int)piVar8 - (int)&stack0x3203e8c4 < 0x9d) {
              *piVar8 = iVar13;
              iVar13 = 0;
              piVar8 = piVar8 + 1;
            }
            goto LAB_0c9b72a8;
          }
          goto LAB_0c9b72e2;
        }
      }
      iVar10 = func_0x0cbbb0f0(&stack0x3203e8a4,cVar6,0x20);
      if ((iVar10 == 0) || (iVar10 = iVar10 - (int)&stack0x3203e8a4, 0x1f < iVar10))
      goto LAB_0c9b72e2;
      bVar1 = *(byte *)(iVar10 + 0x2ce12fe0);
      uVar18 = (uint)bVar1;
      if ((uVar18 != 0x2d) && (uVar18 != 0x2b)) {
        if ((uVar18 & 0xdf) == 0x58) {
          uVar14 = 0x50;
        }
        else if (uVar18 - 0x61 < 0x1a) {
          if (uVar18 - 0x20 == uVar14) {
LAB_0c9b71b4:
            uVar14 = uVar18;
            if (bVar2) {
              uVar15 = in_stack_3203e890;
              if (-1 < (int)((in_stack_3203e88c & 0xff) << 0x1f)) {
                uVar15 = (in_stack_3203e88c & 0xff) >> 1;
              }
              if ((uVar15 == 0) || (0x9c < (int)piVar8 - (int)&stack0x3203e8c4)) {
                bVar2 = false;
              }
              else {
                bVar2 = false;
                *piVar8 = iVar13;
                piVar8 = piVar8 + 1;
              }
            }
          }
        }
        else if (uVar18 == uVar14) {
          uVar18 = uVar14;
          if (uVar14 - 0x41 < 0x1a) {
            uVar18 = uVar14 + 0x20 & 0xff;
          }
          goto LAB_0c9b71b4;
        }
        pbVar22 = pbVar21 + 1;
        *pbVar21 = bVar1;
        pbVar21 = pbVar22;
        if (iVar10 < 0x16) {
          iVar13 = iVar13 + 1;
        }
        goto LAB_0c9b72a8;
      }
      if (&stack0x3203e899 != pbVar21) {
        uVar18 = (uint)pbVar21[-1];
        if (uVar18 - 0x61 < 0x1a) {
          uVar18 = uVar18 - 0x20;
        }
        uVar12 = uVar14;
        if (uVar14 - 0x61 < 0x1a) {
          uVar12 = uVar14 - 0x20;
        }
        if (uVar12 != uVar18) goto LAB_0c9b72e2;
      }
      pbVar22 = pbVar21 + 1;
      *pbVar21 = bVar1;
      uVar15 = puVar7[3];
      if (uVar15 != puVar7[4]) goto LAB_0c9b72b2;
LAB_0c9b73d8:
      (**(code **)(*puVar7 + 0x28))(puVar7);
    }
    goto LAB_0c9b72b6;
  }
  if (puVar20 == (uint *)0x0) {
    uVar15 = in_stack_3203e88c & 1;
    puVar7 = (uint *)0x0;
    goto joined_r0x0c9b739a;
  }
  if ((puVar20[4] != puVar20[3]) || (iVar10 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar10 != -1)
     ) {
    puVar7 = (uint *)0x0;
    goto LAB_0c9b7132;
  }
  puVar7 = (uint *)0x0;
  puVar20 = puVar7;
LAB_0c9b72e2:
  uVar15 = uVar15 & 1;
joined_r0x0c9b739a:
  if (uVar15 == 0) {
    in_stack_3203e890 = (uint)(byte)((byte)in_stack_3203e88c >> 1);
  }
  piVar24 = piVar8;
  if (((in_stack_3203e890 != 0) && (bVar2)) && ((int)piVar8 - (int)&stack0x3203e8c4 < 0x9d)) {
    piVar24 = piVar8 + 1;
    *piVar8 = iVar13;
  }
  if (&stack0x3203e899 == pbVar22) {
LAB_0c9b732c:
    uVar23 = 0;
LAB_0c9b7330:
    uRam00000000 = 4;
  }
  else {
    puVar11 = (undefined4 *)FUN_0ca40254();
    uVar19 = *puVar11;
    puVar11 = (undefined4 *)FUN_0ca40254();
    *puVar11 = 0;
    uVar23 = FUN_0ca495f4(&stack0x3203e899,&stack0x3203e888);
    piVar8 = (int *)FUN_0ca40254();
    if (*piVar8 != 0) {
      if (in_stack_3203e888 != pbVar22) goto LAB_0c9b732c;
      if (*piVar8 != 0x22) goto LAB_0c9b7336;
      goto LAB_0c9b7330;
    }
    puVar11 = (undefined4 *)FUN_0ca40254();
    *puVar11 = uVar19;
    if (in_stack_3203e888 != pbVar22) goto LAB_0c9b732c;
  }
LAB_0c9b7336:
  *in_stack_3203e994 = uVar23;
  FUN_0c9b6d74(&stack0x3203e88c,&stack0x3203e8c4,piVar24,0);
  if ((puVar7 == (uint *)0x0) ||
     ((puVar7[3] == puVar7[4] && (iVar13 = (**(code **)(*puVar7 + 0x24))(puVar7), iVar13 == -1)))) {
    if ((puVar20 != (uint *)0x0) &&
       ((puVar20[4] != puVar20[3] ||
        (iVar13 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar13 != -1)))) {
      puVar7 = (uint *)0x0;
      goto LAB_0c9b74f6;
    }
    puVar7 = (uint *)0x0;
  }
  else if ((puVar20 == (uint *)0x0) ||
          ((puVar20[4] == puVar20[3] &&
           (iVar13 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar13 == -1)))) goto LAB_0c9b74f6;
  uRam00000000 = uRam00000000 | 2;
LAB_0c9b74f6:
  if ((int)(in_stack_3203e88c << 0x1f) < 0) {
    FUN_0c9c1eac(in_stack_3203e894,in_stack_3203e88c & 0xfffffffe);
    return puVar7;
  }
  return puVar7;
}


