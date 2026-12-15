// FUN_0c9b6ef0 @ 0xc9b6ef0  (thumb)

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

uint * FUN_0c9b6ef0(uint *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
                   undefined1 *param_5)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *extraout_r1;
  uint uVar14;
  code *pcVar15;
  char *pcVar16;
  uint uVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  undefined8 uVar23;
  int *piVar24;
  char in_stack_3203e88e;
  char in_stack_3203e88f;
  byte *in_stack_3203e890;
  uint in_stack_3203e894;
  uint in_stack_3203e898;
  undefined4 in_stack_3203e89c;
  undefined8 *in_stack_3203e99c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c9b212c(&piStack_38);
  piVar7 = piStack_38;
  uStack_2c = 0x20120084;
  uStack_28 = 0xc9b4495;
  uStack_24 = 0;
  if (iRam20120084 != -1) {
    puStack_34 = &uStack_2c;
    ppuStack_30 = &puStack_34;
    FUN_0c9c1ddc(0x20120084,&ppuStack_30,0xc9b446d);
  }
  uVar4 = uRam2ce12fec;
  uVar3 = uRam2ce12fe8;
  uVar19 = uRam2ce12fe4;
  iVar12 = piVar7[2];
  if ((iRam20120088 - 1U < (uint)(piVar7[3] - iVar12 >> 2)) &&
     (piVar7 = *(int **)(iVar12 + (iRam20120088 - 1U) * 4), piVar7 != (int *)0x0)) {
    if (*(code **)(*piVar7 + 0x20) == (code *)0xc9b3819) {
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
      (**(code **)(*piVar7 + 0x20))(piVar7,0x2ce12fe0,0x2ce13000,param_3);
    }
    piVar7 = piStack_38;
    uStack_2c = 0x20120054;
    uStack_28 = 0xc9b4495;
    uStack_24 = 0;
    if (iRam20120054 != -1) {
      puStack_34 = &uStack_2c;
      ppuStack_30 = &puStack_34;
      FUN_0c9c1ddc(0x20120054,&ppuStack_30,0xc9b446d);
    }
    iVar12 = piVar7[2];
    if ((iRam20120058 - 1U < (uint)(piVar7[3] - iVar12 >> 2)) &&
       (piVar7 = *(int **)(iVar12 + (iRam20120058 - 1U) * 4), piVar7 != (int *)0x0)) {
      if (*(code **)(*piVar7 + 0xc) == (code *)0xc9b3f8d) {
        uVar5 = (undefined1)piVar7[2];
      }
      else {
        uVar5 = (**(code **)(*piVar7 + 0xc))(piVar7);
      }
      *param_4 = uVar5;
      if (*(code **)(*piVar7 + 0x10) == (code *)0xc9b3f9d) {
        uVar5 = *(undefined1 *)((int)piVar7 + 9);
      }
      else {
        uVar5 = (**(code **)(*piVar7 + 0x10))(piVar7);
      }
      *param_5 = uVar5;
      if (*(code **)(*piVar7 + 0x14) != (code *)0xc9b4a81) {
        (**(code **)(*piVar7 + 0x14))(param_1,piVar7);
        goto LAB_0c9b6ff0;
      }
      if (-1 < (int)((uint)*(byte *)(piVar7 + 3) << 0x1f)) {
        uVar13 = piVar7[4];
        uVar14 = piVar7[5];
        *param_1 = piVar7[3];
        param_1[1] = uVar13;
        param_1[2] = uVar14;
        goto LAB_0c9b6ff0;
      }
      uVar13 = piVar7[4];
      iVar12 = piVar7[5];
      if (uVar13 < 0xb) {
        puVar8 = (undefined1 *)((int)param_1 + 1);
        *(char *)param_1 = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c9b7084;
        uVar14 = uVar13 + 0x10 & 0xfffffff0;
        puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar14);
        *param_1 = uVar14 | 1;
        param_1[1] = uVar13;
        param_1[2] = (uint)puVar8;
      }
      func_0x0cbbb490(puVar8,iVar12,uVar13 + 1);
LAB_0c9b6ff0:
      iVar12 = piStack_38[1];
      piStack_38[1] = iVar12 + -1;
      if (iVar12 == 0) {
        pcVar15 = *(code **)(*piStack_38 + 8);
        if (pcVar15 == (code *)0xc9b37f9) {
          (**(code **)(*piStack_38 + 4))();
          return param_1;
        }
        (*pcVar15)();
      }
      return param_1;
    }
  }
LAB_0c9b7084:
  FUN_0ca47fd4();
  FUN_0c9b6ef0(&stack0x3203e894,0x3203e9d4,&stack0x3203e8ac,&stack0x3203e88e);
  puVar18 = (uint *)0x12;
  iVar12 = 0;
  pbVar22 = &stack0x3203e8a1;
  piVar7 = (int *)&stack0x3203e8cc;
  bVar2 = true;
  uVar13 = 0x45;
  puVar20 = extraout_r1;
LAB_0c9b72b6:
  uVar14 = in_stack_3203e894;
  if ((puVar18[3] != puVar18[4]) || (iVar9 = (**(code **)(*puVar18 + 0x24))(puVar18), iVar9 != -1))
  {
    if ((puVar20 != (uint *)0x0) &&
       ((puVar20[3] != puVar20[4] || (iVar9 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar9 != -1))
       )) goto LAB_0c9b72e2;
    puVar20 = (uint *)0x0;
LAB_0c9b7132:
    if (pbVar22 == &stack0x3203e8ab) {
      FUN_0c9c2924(&stack0x3203e8a0,10,10,10);
      func_0x0cbbb510(&stack0x3203e8ab,0,10);
      pcVar16 = (char *)puVar18[3];
      pbVar22 = &stack0x3203e8ab;
      if (pcVar16 != (char *)puVar18[4]) goto LAB_0c9b7150;
LAB_0c9b7258:
      cVar6 = (**(code **)(*puVar18 + 0x24))(puVar18);
      pbVar21 = pbVar22;
      if (in_stack_3203e88e != cVar6) goto LAB_0c9b715e;
LAB_0c9b726c:
      if (!bVar2) goto LAB_0c9b72e2;
      pbVar21 = pbVar22 + 1;
      *pbVar22 = 0x2e;
      uVar14 = in_stack_3203e898;
      if ((in_stack_3203e894 & 1) == 0) {
        uVar14 = (uint)(byte)((byte)in_stack_3203e894 >> 1);
      }
      if ((uVar14 == 0) || (0x9c < (int)piVar7 - (int)&stack0x3203e8cc)) {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        *piVar7 = iVar12;
        piVar7 = piVar7 + 1;
      }
LAB_0c9b72a8:
      uVar14 = puVar18[3];
      pbVar22 = pbVar21;
      if (uVar14 == puVar18[4]) goto LAB_0c9b73d8;
LAB_0c9b72b2:
      puVar18[3] = uVar14 + 1;
    }
    else {
      pcVar16 = (char *)puVar18[3];
      if (pcVar16 == (char *)puVar18[4]) goto LAB_0c9b7258;
LAB_0c9b7150:
      cVar6 = *pcVar16;
      pbVar21 = pbVar22;
      if (in_stack_3203e88e == cVar6) goto LAB_0c9b726c;
LAB_0c9b715e:
      pbVar22 = pbVar21;
      if (in_stack_3203e88f == cVar6) {
        uVar17 = in_stack_3203e898;
        if ((in_stack_3203e894 & 1) == 0) {
          uVar17 = (in_stack_3203e894 & 0xff) >> 1;
        }
        if (uVar17 != 0) {
          uVar14 = in_stack_3203e894 & 0xff;
          if (bVar2) {
            if ((int)piVar7 - (int)&stack0x3203e8cc < 0x9d) {
              *piVar7 = iVar12;
              iVar12 = 0;
              piVar7 = piVar7 + 1;
            }
            goto LAB_0c9b72a8;
          }
          goto LAB_0c9b72e2;
        }
      }
      iVar9 = func_0x0cbbb0f0(&stack0x3203e8ac,cVar6,0x20);
      if ((iVar9 == 0) || (iVar9 = iVar9 - (int)&stack0x3203e8ac, 0x1f < iVar9)) goto LAB_0c9b72e2;
      bVar1 = *(byte *)(iVar9 + 0x2ce12fe0);
      uVar17 = (uint)bVar1;
      if ((uVar17 != 0x2d) && (uVar17 != 0x2b)) {
        if ((uVar17 & 0xdf) == 0x58) {
          uVar13 = 0x50;
        }
        else if (uVar17 - 0x61 < 0x1a) {
          if (uVar17 - 0x20 == uVar13) {
LAB_0c9b71b4:
            uVar13 = uVar17;
            if (bVar2) {
              uVar14 = in_stack_3203e898;
              if (-1 < (int)((in_stack_3203e894 & 0xff) << 0x1f)) {
                uVar14 = (in_stack_3203e894 & 0xff) >> 1;
              }
              if ((uVar14 == 0) || (0x9c < (int)piVar7 - (int)&stack0x3203e8cc)) {
                bVar2 = false;
              }
              else {
                bVar2 = false;
                *piVar7 = iVar12;
                piVar7 = piVar7 + 1;
              }
            }
          }
        }
        else if (uVar17 == uVar13) {
          uVar17 = uVar13;
          if (uVar13 - 0x41 < 0x1a) {
            uVar17 = uVar13 + 0x20 & 0xff;
          }
          goto LAB_0c9b71b4;
        }
        pbVar22 = pbVar21 + 1;
        *pbVar21 = bVar1;
        pbVar21 = pbVar22;
        if (iVar9 < 0x16) {
          iVar12 = iVar12 + 1;
        }
        goto LAB_0c9b72a8;
      }
      if (&stack0x3203e8a1 != pbVar21) {
        uVar17 = (uint)pbVar21[-1];
        if (uVar17 - 0x61 < 0x1a) {
          uVar17 = uVar17 - 0x20;
        }
        uVar11 = uVar13;
        if (uVar13 - 0x61 < 0x1a) {
          uVar11 = uVar13 - 0x20;
        }
        if (uVar11 != uVar17) goto LAB_0c9b72e2;
      }
      pbVar22 = pbVar21 + 1;
      *pbVar21 = bVar1;
      uVar14 = puVar18[3];
      if (uVar14 != puVar18[4]) goto LAB_0c9b72b2;
LAB_0c9b73d8:
      (**(code **)(*puVar18 + 0x28))(puVar18);
    }
    goto LAB_0c9b72b6;
  }
  if (puVar20 == (uint *)0x0) {
    uVar14 = in_stack_3203e894 & 1;
    puVar18 = (uint *)0x0;
    goto joined_r0x0c9b739a;
  }
  if ((puVar20[4] != puVar20[3]) || (iVar9 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar9 != -1))
  {
    puVar18 = (uint *)0x0;
    goto LAB_0c9b7132;
  }
  puVar18 = (uint *)0x0;
  puVar20 = puVar18;
LAB_0c9b72e2:
  uVar14 = uVar14 & 1;
joined_r0x0c9b739a:
  if (uVar14 == 0) {
    in_stack_3203e898 = (uint)(byte)((byte)in_stack_3203e894 >> 1);
  }
  piVar24 = piVar7;
  if (((in_stack_3203e898 != 0) && (bVar2)) && ((int)piVar7 - (int)&stack0x3203e8cc < 0x9d)) {
    piVar24 = piVar7 + 1;
    *piVar7 = iVar12;
  }
  if (&stack0x3203e8a1 == pbVar22) {
LAB_0c9b732c:
    uVar23 = 0;
LAB_0c9b7330:
    uRam00000000 = 4;
  }
  else {
    puVar10 = (undefined4 *)FUN_0ca40254();
    uVar19 = *puVar10;
    puVar10 = (undefined4 *)FUN_0ca40254();
    *puVar10 = 0;
    uVar23 = FUN_0ca495f4(&stack0x3203e8a1,&stack0x3203e890);
    piVar7 = (int *)FUN_0ca40254();
    if (*piVar7 != 0) {
      if (in_stack_3203e890 != pbVar22) goto LAB_0c9b732c;
      if (*piVar7 != 0x22) goto LAB_0c9b7336;
      goto LAB_0c9b7330;
    }
    puVar10 = (undefined4 *)FUN_0ca40254();
    *puVar10 = uVar19;
    if (in_stack_3203e890 != pbVar22) goto LAB_0c9b732c;
  }
LAB_0c9b7336:
  *in_stack_3203e99c = uVar23;
  FUN_0c9b6d74(&stack0x3203e894,&stack0x3203e8cc,piVar24,0);
  if ((puVar18 == (uint *)0x0) ||
     ((puVar18[3] == puVar18[4] && (iVar12 = (**(code **)(*puVar18 + 0x24))(puVar18), iVar12 == -1))
     )) {
    if ((puVar20 != (uint *)0x0) &&
       ((puVar20[4] != puVar20[3] ||
        (iVar12 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar12 != -1)))) {
      puVar18 = (uint *)0x0;
      goto LAB_0c9b74f6;
    }
    puVar18 = (uint *)0x0;
  }
  else if ((puVar20 == (uint *)0x0) ||
          ((puVar20[4] == puVar20[3] &&
           (iVar12 = (**(code **)(*puVar20 + 0x24))(puVar20), iVar12 == -1)))) goto LAB_0c9b74f6;
  uRam00000000 = uRam00000000 | 2;
LAB_0c9b74f6:
  if ((int)(in_stack_3203e894 << 0x1f) < 0) {
    FUN_0c9c1eac(in_stack_3203e89c,in_stack_3203e894 & 0xfffffffe);
    return puVar18;
  }
  return puVar18;
}


