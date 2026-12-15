// FUN_0c9b8188 @ 0xc9b8188  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b838e) */
/* WARNING: Removing unreachable block (ram,0x0c9b8394) */
/* WARNING: Removing unreachable block (ram,0x0c9b8650) */
/* WARNING: Removing unreachable block (ram,0x0c9b8788) */
/* WARNING: Removing unreachable block (ram,0x0c9b83c0) */
/* WARNING: Removing unreachable block (ram,0x0c9b868a) */
/* WARNING: Removing unreachable block (ram,0x0c9b8756) */
/* WARNING: Removing unreachable block (ram,0x0c9b8694) */
/* WARNING: Removing unreachable block (ram,0x0c9b87a6) */
/* WARNING: Removing unreachable block (ram,0x0c9b876a) */
/* WARNING: Removing unreachable block (ram,0x0c9b859c) */
/* WARNING: Removing unreachable block (ram,0x0c9b873a) */
/* WARNING: Removing unreachable block (ram,0x0c9b85ae) */
/* WARNING: Removing unreachable block (ram,0x0c9b8586) */
/* WARNING: Removing unreachable block (ram,0x0c9b873e) */
/* WARNING: Removing unreachable block (ram,0x0c9b85be) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x0302ef1c : 0x0c9b849a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c9b8188(uint *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  char cVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint *extraout_r1;
  uint uVar12;
  code *pcVar13;
  char *pcVar14;
  int iVar15;
  uint *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  int *piVar21;
  char in_stack_0302ef0a;
  undefined1 *in_stack_0302ef0b;
  uint in_stack_0302ef0f;
  uint in_stack_0302ef13;
  undefined4 in_stack_0302ef17;
  undefined4 in_stack_0302ef1b;
  char in_stack_0302ef3f;
  char in_stack_0302ef40;
  undefined8 *in_stack_0302f00b;
  int *piStack_38;
  int **ppiStack_34;
  int ***pppiStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c9b212c(&piStack_38);
  piVar6 = piStack_38;
  piStack_2c = &iRam20120084;
  uStack_28 = 0xc9b4495;
  uStack_24 = 0;
  if (iRam20120084 != -1) {
    ppiStack_34 = &piStack_2c;
    pppiStack_30 = &ppiStack_34;
    FUN_0c9c1ddc(&iRam20120084,&pppiStack_30,0xc9b446d);
  }
  uVar2 = uRam2ce12fec;
  uVar1 = uRam2ce12fe8;
  uVar19 = uRam2ce12fe4;
  iVar10 = piVar6[2];
  if ((iRam20120088 - 1U < (uint)(piVar6[3] - iVar10 >> 2)) &&
     (piVar6 = *(int **)(iVar10 + (iRam20120088 - 1U) * 4), piVar6 != (int *)0x0)) {
    if (*(code **)(*piVar6 + 0x20) == (code *)0xc9b3819) {
      *param_3 = uRam2ce12fe0;
      param_3[1] = uVar19;
      param_3[3] = uVar2;
      uVar3 = uRam2ce12ff8;
      uVar2 = uRam2ce12ff4;
      uVar19 = uRam2ce12ff0;
      param_3[2] = uVar1;
      param_3[4] = uVar19;
      param_3[5] = uVar2;
      *(undefined2 *)(param_3 + 6) = uVar3;
    }
    else {
      (**(code **)(*piVar6 + 0x20))(piVar6,&uRam2ce12fe0,0x2ce12ffa,param_3);
    }
    piVar6 = piStack_38;
    piStack_2c = &iRam20120054;
    uStack_28 = 0xc9b4495;
    uStack_24 = 0;
    if (iRam20120054 != -1) {
      ppiStack_34 = &piStack_2c;
      pppiStack_30 = &ppiStack_34;
      FUN_0c9c1ddc(&iRam20120054,&pppiStack_30,0xc9b446d);
    }
    iVar10 = piVar6[2];
    if ((iRam20120058 - 1U < (uint)(piVar6[3] - iVar10 >> 2)) &&
       (piVar6 = *(int **)(iVar10 + (iRam20120058 - 1U) * 4), piVar6 != (int *)0x0)) {
      if (*(code **)(*piVar6 + 0x10) == (code *)0xc9b3f9d) {
        uVar4 = *(undefined1 *)((int)piVar6 + 9);
      }
      else {
        uVar4 = (**(code **)(*piVar6 + 0x10))(piVar6);
      }
      *param_4 = uVar4;
      if (*(code **)(*piVar6 + 0x14) != (code *)0xc9b4a81) {
        (**(code **)(*piVar6 + 0x14))(param_1,piVar6);
        goto LAB_0c9b8274;
      }
      if (-1 < (int)((uint)*(byte *)(piVar6 + 3) << 0x1f)) {
        uVar11 = piVar6[4];
        uVar12 = piVar6[5];
        *param_1 = piVar6[3];
        param_1[1] = uVar11;
        param_1[2] = uVar12;
        goto LAB_0c9b8274;
      }
      uVar11 = piVar6[4];
      iVar10 = piVar6[5];
      if (uVar11 < 0xb) {
        puVar7 = (undefined1 *)((int)param_1 + 1);
        *(char *)param_1 = (char)(uVar11 << 1);
      }
      else {
        if (0xffffffef < uVar11) goto LAB_0c9b8302;
        uVar12 = uVar11 + 0x10 & 0xfffffff0;
        puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar12);
        *param_1 = uVar12 | 1;
        param_1[1] = uVar11;
        param_1[2] = (uint)puVar7;
      }
      func_0x0cbbb490(puVar7,iVar10,uVar11 + 1);
LAB_0c9b8274:
      iVar10 = piStack_38[1];
      piStack_38[1] = iVar10 + -1;
      if (iVar10 == 0) {
        pcVar13 = *(code **)(*piStack_38 + 8);
        if (pcVar13 == (code *)0xc9b37f9) {
          (**(code **)(*piStack_38 + 4))();
          return param_1;
        }
        (*pcVar13)();
      }
      return param_1;
    }
  }
LAB_0c9b8302:
  FUN_0ca47fd4();
  uVar11 = uRam0302f047 & 0x4a;
  puVar18 = (uint *)0x12;
  if (uVar11 == 0x40) {
    iVar10 = 8;
  }
  else if (uVar11 == 8) {
    iVar10 = 0x10;
  }
  else if (uVar11 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 10;
  }
  FUN_0c9b8188(&stack0x0302ef0f,0x302f043,&stack0x0302ef27,&stack0x0302ef0a);
  iVar15 = 0;
  puVar7 = &stack0x0302ef1c;
  puVar16 = extraout_r1;
  piVar6 = (int *)&stack0x0302ef43;
LAB_0c9b844a:
  if ((puVar18[3] != puVar18[4]) || (iVar8 = (**(code **)(*puVar18 + 0x24))(puVar18), iVar8 != -1))
  {
    if ((puVar16 != (uint *)0x0) &&
       ((puVar16[3] != puVar16[4] || (iVar8 = (**(code **)(*puVar16 + 0x24))(puVar16), iVar8 != -1))
       )) goto joined_r0x0c9b8480;
    puVar16 = (uint *)0x0;
LAB_0c9b83b4:
    if (puVar7 == &stack0x0302ef26) {
      FUN_0c9c2924(&stack0x0302ef1b,10,10,10);
      func_0x0cbbb510(&stack0x0302ef26,0,10);
      pcVar14 = (char *)puVar18[3];
      puVar7 = &stack0x0302ef26;
      if (pcVar14 == (char *)puVar18[4]) goto LAB_0c9b85d0;
LAB_0c9b83d8:
      cVar5 = *pcVar14;
      puVar17 = puVar7;
      if (&stack0x0302ef1c != puVar7) goto LAB_0c9b83e6;
LAB_0c9b85e6:
      if (in_stack_0302ef3f == cVar5) {
        uVar4 = 0x2b;
      }
      else {
        puVar7 = puVar17;
        if (in_stack_0302ef40 != cVar5) goto LAB_0c9b83e6;
        uVar4 = 0x2d;
      }
      iVar15 = 0;
      puVar7 = puVar17 + 1;
      *puVar17 = uVar4;
    }
    else {
      pcVar14 = (char *)puVar18[3];
      if (pcVar14 != (char *)puVar18[4]) goto LAB_0c9b83d8;
LAB_0c9b85d0:
      cVar5 = (**(code **)(*puVar18 + 0x24))(puVar18);
      puVar17 = puVar7;
      if (&stack0x0302ef1c == puVar7) goto LAB_0c9b85e6;
LAB_0c9b83e6:
      uVar11 = in_stack_0302ef13;
      if ((in_stack_0302ef0f & 1) == 0) {
        uVar11 = (in_stack_0302ef0f & 0xff) >> 1;
      }
      if ((uVar11 == 0) || (in_stack_0302ef0a != cVar5)) {
        iVar8 = func_0x0cbbb0f0(&stack0x0302ef27,cVar5,0x1a);
        if ((iVar8 == 0) || (iVar8 = iVar8 - (int)&stack0x0302ef27, 0x17 < iVar8))
        goto joined_r0x0c9b8480;
        if (iVar10 == 10) {
LAB_0c9b863a:
          if (iVar10 <= iVar8) goto joined_r0x0c9b8480;
        }
        else if (iVar10 == 0x10) {
          if (0x15 < iVar8) {
            if (((&stack0x0302ef1c != puVar7) && ((int)puVar7 - (int)&stack0x0302ef1c < 3)) &&
               (puVar7[-1] == '0')) {
              iVar15 = 0;
              *puVar7 = *(undefined1 *)((int)&uRam2ce12fe0 + iVar8);
              puVar7 = puVar7 + 1;
              goto LAB_0c9b843c;
            }
            goto joined_r0x0c9b8480;
          }
        }
        else if (iVar10 == 8) goto LAB_0c9b863a;
        iVar15 = iVar15 + 1;
        *puVar7 = *(undefined1 *)((int)&uRam2ce12fe0 + iVar8);
        puVar7 = puVar7 + 1;
      }
      else if ((int)piVar6 - (int)&stack0x0302ef43 < 0x9d) {
        *piVar6 = iVar15;
        iVar15 = 0;
        piVar6 = piVar6 + 1;
      }
    }
LAB_0c9b843c:
    if (puVar18[3] == puVar18[4]) {
      (**(code **)(*puVar18 + 0x28))(puVar18);
    }
    else {
      puVar18[3] = puVar18[3] + 1;
    }
    goto LAB_0c9b844a;
  }
  if (puVar16 != (uint *)0x0) {
    if ((puVar16[3] == puVar16[4]) && (iVar8 = (**(code **)(*puVar16 + 0x24))(puVar16), iVar8 == -1)
       ) {
      puVar18 = (uint *)0x0;
      puVar16 = puVar18;
      goto joined_r0x0c9b8480;
    }
    puVar18 = (uint *)0x0;
    goto LAB_0c9b83b4;
  }
  puVar18 = (uint *)0x0;
joined_r0x0c9b8480:
  if ((in_stack_0302ef0f & 1) == 0) {
    in_stack_0302ef13 = in_stack_0302ef0f >> 1 & 0x7f;
  }
  puVar17 = &stack0x0302ef1c;
  if ((in_stack_0302ef13 == 0) || (0x9c < (int)piVar6 - (int)&stack0x0302ef43)) {
    piVar21 = piVar6;
    if (puVar17 != puVar7) goto LAB_0c9b849a;
LAB_0c9b86de:
    uVar20 = 0;
    uRam00000000 = 4;
  }
  else {
    piVar21 = piVar6 + 1;
    *piVar6 = iVar15;
    if (puVar17 == puVar7) goto LAB_0c9b86de;
LAB_0c9b849a:
    cVar5 = (char)((uint)in_stack_0302ef1b >> 8);
    if ((cVar5 == '-') && (puVar17 = &stack0x0302ef1d, puVar17 == puVar7)) {
LAB_0c9b84de:
      uVar20 = 0;
      uRam00000000 = 4;
    }
    else {
      puVar9 = (undefined4 *)FUN_0ca40254();
      uVar19 = *puVar9;
      puVar9 = (undefined4 *)FUN_0ca40254();
      *puVar9 = 0;
      uVar20 = FUN_0ca48748(puVar17,&stack0x0302ef0b,iVar10);
      piVar6 = (int *)FUN_0ca40254();
      if (*piVar6 == 0) {
        puVar9 = (undefined4 *)FUN_0ca40254();
        *puVar9 = uVar19;
        if (in_stack_0302ef0b != puVar7) goto LAB_0c9b84de;
LAB_0c9b8708:
        if (cVar5 == '-') {
          uVar20 = CONCAT44(-(int)((ulonglong)uVar20 >> 0x20) - (uint)((int)uVar20 != 0),
                            -(int)uVar20);
        }
      }
      else {
        if (in_stack_0302ef0b != puVar7) goto LAB_0c9b84de;
        if (*piVar6 != 0x22) goto LAB_0c9b8708;
        uVar20 = 0xffffffffffffffff;
        uRam00000000 = 4;
      }
    }
  }
  *in_stack_0302f00b = uVar20;
  FUN_0c9b6d74(&stack0x0302ef0f,&stack0x0302ef43,piVar21,0);
  if ((puVar18 == (uint *)0x0) ||
     ((puVar18[3] == puVar18[4] && (iVar10 = (**(code **)(*puVar18 + 0x24))(puVar18), iVar10 == -1))
     )) {
    if ((puVar16 != (uint *)0x0) &&
       ((puVar16[3] != puVar16[4] ||
        (iVar10 = (**(code **)(*puVar16 + 0x24))(puVar16), iVar10 != -1)))) {
      puVar18 = (uint *)0x0;
      goto LAB_0c9b852e;
    }
    puVar18 = (uint *)0x0;
  }
  else if ((puVar16 == (uint *)0x0) ||
          ((puVar16[3] == puVar16[4] &&
           (iVar10 = (**(code **)(*puVar16 + 0x24))(puVar16), iVar10 == -1)))) goto LAB_0c9b852e;
  uRam00000000 = uRam00000000 | 2;
LAB_0c9b852e:
  if (-1 < (int)(in_stack_0302ef0f << 0x1f)) {
    return puVar18;
  }
  FUN_0c9c1eac(in_stack_0302ef17,in_stack_0302ef0f & 0xfffffffe);
  return puVar18;
}


