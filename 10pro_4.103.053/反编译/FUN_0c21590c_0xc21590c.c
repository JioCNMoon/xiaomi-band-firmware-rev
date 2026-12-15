// FUN_0c21590c @ 0xc21590c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c21590c(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  ushort uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *extraout_r1;
  int iVar12;
  int **ppiVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  bool bVar18;
  uint *unaff_r4;
  int *unaff_r5;
  int **ppiVar19;
  int **unaff_r6;
  undefined4 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *apiStack_30 [2];
  
  puVar10 = *(uint **)(param_2 + 0x48);
  piVar8 = param_1;
  if (puVar10 == (uint *)0x0) {
LAB_0c215960:
    if ((*(uint *)(param_2 + 0x44) < 0xfffffff5) ||
       (iVar11 = **(int **)(param_2 + 0x40) + -1, **(int **)(param_2 + 0x40) = iVar11, 0 < iVar11))
    {
      piVar14 = *(int **)(param_2 + 0x10);
      uVar17 = *(uint *)(param_2 + 0x14);
    }
    else {
      piVar8 = (int *)FUN_0c2149a4(param_1);
      piVar14 = *(int **)(param_2 + 0x10);
      uVar17 = *(uint *)(param_2 + 0x14);
    }
    if ((uVar17 < 0xfffffff5) || (iVar11 = *piVar14, *piVar14 = iVar11 + -1, 0 < iVar11 + -1)) {
      return piVar8;
    }
    switch(uVar17) {
    case 0xfffffff9:
      uVar17 = (uint)*(byte *)((int)piVar14 + 0xb);
      if (uVar17 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar8 = (int *)(*(code *)param_1[1])(param_1 + 4);
        return piVar8;
      }
    case 0xfffffff8:
      piVar8 = (int *)piVar14[3];
      iVar11 = param_1[0xe];
      ppiVar19 = unaff_r6;
      if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar9 = (int)piVar8 << 2;
      }
      else {
        ppiVar19 = (int **)param_1[0xd];
        uVar15 = param_1[9] - 1U & piVar14[2] & 0x3fffffffU;
        piVar8 = ppiVar19[uVar15];
        piVar5 = *(int **)(iVar11 + (int)piVar8 * 4);
        iVar9 = (int)piVar8 << 2;
        if (piVar14 == piVar5) {
          ppiVar19[uVar15] = (int *)piVar14[3];
          iVar11 = param_1[0xe];
        }
        else {
          do {
            piVar4 = piVar5;
            if (piVar8 == (int *)0x0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            piVar8 = (int *)piVar4[3];
            piVar5 = *(int **)(iVar11 + (int)piVar8 * 4);
            iVar9 = (int)piVar8 << 2;
          } while (piVar14 != piVar5);
          piVar4[3] = piVar14[3];
          iVar11 = param_1[0xe];
        }
      }
      *(uint *)(iVar11 + iVar9) = param_1[0xf] << 1 | 1;
      param_1[0xf] = (int)piVar8;
      piVar8 = (int *)(*(code *)param_1[1])(param_1 + 4);
      iVar9 = param_1[10] + -1;
      param_1[10] = iVar9;
      if (-1 < iVar9) {
        return piVar8;
      }
      iVar12 = 0;
      uVar6 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      apiStack_30[0] = (int *)((int)ppiVar19 >> 0x1d);
      puVar10 = (uint *)auStack_40;
      apiStack_30[1] = (int *)iVar11;
      if ((iVar9 == -1) && (*(short *)(iVar12 + 6) == 0xf)) {
        puVar16 = *(undefined4 **)(iVar12 + 0x20);
        uVar15 = (uint)*(byte *)(puVar16 + 1);
        ppiVar19 = unaff_r6;
        if ((int)unaff_r5 < (int)uVar15) {
          puVar10 = (uint *)(auStack_40 + uVar15 * -8);
          ppiVar19 = apiStack_30 + uVar15 * -2;
          if (((int)unaff_r5 < 1) ||
             (func_0x0c595e30(ppiVar19,unaff_r6,(int)unaff_r5 << 3),
             (int)unaff_r5 < (int)(uint)*(byte *)(puVar16 + 1))) {
            ppiVar13 = ppiVar19 + ((int)unaff_r5 + 0x1fffffffU) * 2;
            piVar8 = unaff_r5;
            do {
              ppiVar13[2] = (int *)0x0;
              ppiVar13[3] = (int *)0x3;
              piVar8 = (int *)((int)piVar8 + 1);
              ppiVar13 = ppiVar13 + 2;
            } while ((int)piVar8 < (int)(uint)*(byte *)(puVar16 + 1));
          }
        }
        puVar10[3] = (uint)(puVar16 + 2);
        uVar2 = *(ushort *)((int)puVar16 + 6);
        *puVar10 = (uint)unaff_r5;
        puVar10[1] = (uint)ppiVar19;
        puVar10[2] = (uint)uVar2;
        piVar8 = (int *)(*(code *)*puVar16)(uVar6,(code *)*puVar16,uVar17,unaff_r4);
        return piVar8;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    default:
LAB_0c214a40:
      FUN_0ca4ef40(6,0,0x2cbe1960);
    case 0xfffffffd:
      piVar8 = (int *)FUN_0ca47fd4();
code_r0x0c214a4e:
      *(undefined1 *)(param_1 + 0x1a) = 0;
      return piVar8;
    case 0xfffffffe:
    case 0xffffffff:
      goto code_r0x0c2149c0;
    }
  }
  puVar7 = *(uint **)(param_2 + 100);
  if (puVar7 != (uint *)0x0) {
    if (puVar10 < puVar7) {
      do {
        piVar8 = (int *)*puVar10;
        puVar3 = puVar10 + 1;
        puVar10 = puVar10 + 2;
        if (0xfffffff4 < *puVar3) {
          iVar11 = *piVar8 + -1;
          *piVar8 = iVar11;
          if (iVar11 < 1) {
            FUN_0c2149a4(param_1);
          }
          puVar7 = *(uint **)(param_2 + 100);
        }
      } while (puVar10 < puVar7);
      puVar10 = *(uint **)(param_2 + 0x48);
    }
    piVar8 = (int *)(*(code *)param_1[1])(param_1 + 4,puVar10);
    *(undefined4 *)(param_2 + 0x48) = 0;
    goto LAB_0c215960;
  }
  iVar11 = FUN_0ca3dfe4(0x2cbe1774,0x4b03);
  iStack_3c = param_2 >> 0x1d;
  piVar8 = (int *)((int)unaff_r5 + 0xb);
  apiStack_30[0] = (int *)&stack0xffffffe8;
  apiStack_30[1] = param_1;
  if (0x11 < (int)param_4 + 0xbU) {
    lVar23 = CONCAT44(param_4 + 0x1ffe0003,puVar7);
    lVar21 = CONCAT44(param_4 + 0x1ffe0003,puVar7);
    if ((int *)0x11 < piVar8) {
      piVar8 = unaff_r5 + 0x1ffe0003;
      goto LAB_0c215aa0;
    }
    piVar14 = piVar8;
    if (unaff_r5 == (int *)0x0) goto LAB_0c215a96;
    goto LAB_0c215a48;
  }
  piVar14 = param_4 + 2;
  if ((int *)0x11 < piVar8) {
    switch(param_4) {
    case (int *)0x0:
      lVar23 = FUN_0ca9d338(puVar7);
      piVar8 = unaff_r5 + 0x1ffe0003;
      goto LAB_0c215aa0;
    case (int *)0x1:
      goto LAB_0c215a48;
    case (int *)0x2:
    case (int *)0x3:
      return (int *)0x0;
    default:
      if (param_4 < (int *)0xfffffff5) {
        return (int *)0x0;
      }
    case (int *)0xfffffff8:
    case (int *)0xfffffff9:
    case (int *)0xffffffff:
LAB_0c215a10:
      param_4 = (int *)0x0;
    }
    goto code_r0x0c215a12;
  }
  switch(param_4) {
  case (int *)0x0:
    lVar21 = FUN_0ca9d338(puVar7);
    piVar14 = (int *)((ulonglong)lVar21 >> 0x20);
    if (unaff_r5 != (int *)0x0) goto LAB_0c215a1c;
LAB_0c215a96:
    uVar22 = FUN_0ca9d338(unaff_r4);
    piVar8 = (int *)((ulonglong)uVar22 >> 0x20);
    unaff_r4 = (uint *)uVar22;
    lVar23 = lVar21;
LAB_0c215aa0:
    uVar20 = (undefined4)((ulonglong)lVar23 >> 0x20);
    uVar6 = (undefined4)lVar23;
    if (((uint)unaff_r6 & 0xff) == 0) {
      piVar8 = (int *)FUN_0ca9d8dc();
      if (piVar8 != (int *)0x0) {
        piVar8 = (int *)0x1;
      }
      return piVar8;
    }
    iVar11 = FUN_0ca9d940(uVar6,uVar20,unaff_r4,piVar8);
    if (iVar11 != 0) {
      iVar11 = FUN_0ca9d940(uVar6,uVar20,uVar6,uVar20);
      iVar9 = FUN_0ca9d940(unaff_r4,piVar8,unaff_r4,piVar8);
      bVar18 = iVar11 == 0;
      if (iVar9 != 0) {
        bVar18 = !bVar18;
      }
      return (int *)(uint)bVar18;
    }
    if (((uint)unaff_r6 & 0xff) != 2) {
      return (int *)(uint)(lVar23 == CONCAT44(piVar8,unaff_r4));
    }
    iVar11 = FUN_0ca9d8dc(uVar6,uVar20,unaff_r4,piVar8);
    if (iVar11 != 0) {
      return (int *)0x1;
    }
    return (int *)0x0;
  case (int *)0x1:
    if (unaff_r5 == (int *)0x1) {
      return (int *)(uint)(puVar7 == unaff_r4);
    }
LAB_0c215a48:
    param_4 = (int *)0x0;
    goto LAB_0c215a1c;
  case (int *)0x2:
  case (int *)0x3:
    param_4 = (int *)(uint)(param_4 == unaff_r5);
    goto LAB_0c215a1c;
  case (int *)0xfffffff8:
    if (unaff_r5 != (int *)0xfffffff8) goto LAB_0c215a10;
    break;
  case (int *)0xfffffff9:
    if (unaff_r5 != (int *)0xfffffff9) goto LAB_0c215a10;
    iVar9 = FUN_0c211a50(puVar7,unaff_r4);
    param_4 = (int *)(uint)(iVar9 == 0);
    goto code_r0x0c215a12;
  default:
    if ((int *)0xfffffff4 < param_4) goto LAB_0c215a10;
    goto LAB_0c215a48;
  case (int *)0xffffffff:
    if (unaff_r5 != (int *)0xffffffff) goto LAB_0c215a10;
  }
  param_4 = (int *)(uint)(puVar7 == unaff_r4);
code_r0x0c215a12:
  piVar14 = (int *)(*puVar7 - 1);
  *puVar7 = (uint)piVar14;
  if ((int)piVar14 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar11 + 0x10));
    piVar14 = extraout_r1;
  }
LAB_0c215a1c:
  if (((int *)0xfffffff4 < unaff_r5) &&
     (uVar17 = *unaff_r4, *unaff_r4 = uVar17 - 1, (int)(uVar17 - 1) < 1)) {
    FUN_0c2149a4(*(undefined4 *)(iVar11 + 0x10),piVar14,unaff_r4,unaff_r5);
    return param_4;
  }
  return param_4;
code_r0x0c2149c0:
  piVar8 = param_1;
  if ((char)param_1[0x1a] != '\x02') {
    iVar11 = piVar14[2];
    piVar8 = (int *)piVar14[3];
    *(int **)(iVar11 + 4) = piVar8;
    *piVar8 = iVar11;
    piVar14[2] = 0;
    piVar14[3] = 0;
    puVar16 = (undefined4 *)param_1[0x17];
    param_1[0x17] = (int)(piVar14 + 2);
    piVar14[2] = (int)(param_1 + 0x16);
    piVar14[3] = (int)puVar16;
    *puVar16 = piVar14 + 2;
    if ((char)param_1[0x1a] == '\0') {
      piVar14 = (int *)param_1[0x17];
      *(undefined1 *)(param_1 + 0x1a) = 1;
      while (param_1 + 0x16 != piVar14) {
        if (piVar14[-2] != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        piVar8 = (int *)FUN_0c216590(param_1,piVar14 + -2);
        piVar14 = (int *)param_1[0x17];
      }
      goto code_r0x0c214a4e;
    }
  }
  return piVar8;
}


