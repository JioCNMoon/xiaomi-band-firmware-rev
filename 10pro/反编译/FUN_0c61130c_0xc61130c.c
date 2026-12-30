// FUN_0c61130c @ 0xc61130c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c61130c(int *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  int aiStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  
  iVar10 = param_1[4];
  iVar8 = *param_1;
  if (0 < iVar10) {
    iVar5 = 0;
    do {
      iVar12 = *(int *)(iVar8 + 0x34);
      uVar6 = *(uint *)(iVar12 + iVar5 * 4);
      iVar16 = iVar5 * 4;
      uVar4 = uVar6 & 0x7f;
      iVar14 = iVar5 + 1;
      if (uVar4 < 0x47) {
        if (uVar4 < 0x45) {
          if (uVar4 != 0x38) goto LAB_0c611384;
          iVar10 = 100;
          uVar4 = 0x38;
          while (uVar4 == 0x38) {
            iVar10 = iVar10 + -1;
            iVar5 = iVar5 + ((uVar6 >> 7) - 0xfffffe);
            if (iVar10 == 0) break;
            uVar6 = *(uint *)(iVar12 + iVar5 * 4);
            uVar4 = uVar6 & 0x7f;
          }
          piVar7 = (int *)*param_1;
          uVar4 = (iVar5 - iVar14) + 0xffffff;
          if (0x1ffffff < uVar4) {
            uVar18 = FUN_0c61865c(param_1[2],0x2cc04c2c);
            iVar5 = (int)((ulonglong)uVar18 >> 0x20);
            iVar8 = (int)uVar18;
            uStack_38 = 0xffffff;
            uStack_3c = 0xb15026;
            iVar14 = *(int *)(iVar8 + 0x34);
            if (*(char *)((*(uint *)(iVar14 + iVar5 * 4) & 0x7f) + 0x2cd476e8) < '\0') {
              iVar5 = iVar5 + -1;
            }
            if (iVar5 < 1) {
              return (int *)0x0;
            }
            iVar13 = 0;
            iVar11 = -1;
            puVar9 = (uint *)(iVar14 + -4);
            iVar16 = 0;
            goto LAB_0c611446;
          }
          *(uint *)(piVar7[0xd] + iVar16) = *(uint *)(piVar7[0xd] + iVar16) & 0x7f | uVar4 * 0x80;
        }
        else {
LAB_0c6113aa:
          if (*(char *)((int)param_1 + 0x36) != '\0') {
            uVar6 = uVar6 | 0x8000;
            *(uint *)(iVar12 + iVar16) = uVar6;
          }
          if (*(char *)(iVar8 + 7) != '\0') {
            *(uint *)(iVar12 + iVar16) = uVar6 & 0xffffff | (*(byte *)(iVar8 + 6) + 1) * 0x1000000;
            iVar10 = param_1[4];
            goto LAB_0c611384;
          }
        }
        iVar10 = param_1[4];
      }
      else if ((uVar4 - 0x47 < 2) &&
              ((*(char *)((int)param_1 + 0x36) != '\0' || (*(char *)(iVar8 + 7) != '\0')))) {
        uVar6 = uVar6 & 0xffffff80 | 0x46;
        *(uint *)(iVar12 + iVar16) = uVar6;
        goto LAB_0c6113aa;
      }
LAB_0c611384:
      iVar5 = iVar14;
    } while (iVar14 < iVar10);
  }
  return param_1;
LAB_0c611446:
  do {
    puVar9 = puVar9 + 1;
    uVar6 = *puVar9;
    uVar15 = uVar6 & 0x7f;
    iVar2 = iVar16 + 1;
    uVar17 = (uVar6 << 0x11) >> 0x18;
    if (0x45 < uVar15) {
      if (uVar15 == 0x4c) {
        if ((int)(uVar17 + 1) < (int)uVar4) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
LAB_0c611474:
        if (!bVar1) goto LAB_0c611442;
      }
      else {
LAB_0c6114b6:
        if ((-1 < (int)((uint)*(byte *)(uVar15 + 0x2cd476e8) << 0x1c)) || (uVar4 != uVar17))
        goto LAB_0c611442;
      }
LAB_0c611478:
      iVar11 = iVar16;
      if (iVar16 < iVar13) {
        iVar11 = -1;
      }
      iVar16 = iVar2;
      if (iVar5 == iVar2) break;
      goto LAB_0c611446;
    }
    if (0x43 < uVar15) {
      bVar1 = (int)uVar17 <= (int)uVar4;
      goto LAB_0c611474;
    }
    if (uVar15 == 8) {
      if (((int)uVar17 <= (int)uVar4) && ((int)uVar4 <= (int)(((uVar6 << 8) >> 0x18) + uVar17)))
      goto LAB_0c611478;
    }
    else {
      if (uVar15 != 0x38) goto LAB_0c6114b6;
      iVar16 = ((uVar6 >> 7) - 0xffffff) + iVar2;
      if ((iVar16 <= iVar5) && (iVar13 < iVar16)) {
        iVar13 = iVar16;
      }
    }
LAB_0c611442:
    iVar16 = iVar2;
  } while (iVar5 != iVar2);
  if (iVar11 == -1) {
    return (int *)0x0;
  }
  uVar6 = *(uint *)(iVar14 + iVar11 * 4);
  uVar4 = uVar6 & 0x7f;
  iStack_34 = iVar10;
  puStack_30 = &stack0xffffffe8;
  iStack_2c = iVar12;
  switch(uVar4) {
  case 0:
    uVar4 = (uVar6 << 8) >> 0x18;
    if (uVar4 < (uVar6 << 0x11) >> 0x18) {
      iVar10 = FUN_0c614894(iVar8,uVar4 + 1,iVar11);
      *piVar7 = iVar10;
      if (iVar10 == 0) {
        piVar7 = (int *)FUN_0c6113e0(iVar8,iVar11,uVar4,piVar7);
        return piVar7;
      }
      return (int *)0x2cb532a0;
    }
    break;
  case 3:
  case 4:
    if (uVar4 != 3) {
      uVar6 = *(uint *)(iVar14 + iVar11 * 4 + 4);
    }
    if (uVar4 != 3) {
      uVar6 = uVar6 >> 7;
    }
    else {
      uVar6 = uVar6 >> 0xf;
    }
    if ((*(byte *)(*(int *)(iVar8 + 0x30) + uVar6 * 0x10 + 8) & 0xf) == 4) {
      *piVar7 = *(int *)(*(int *)(iVar8 + 0x30) + uVar6 * 0x10) + 0x10;
      return (int *)0x2cc04c80;
    }
    break;
  case 9:
    iVar8 = *(int *)(*(int *)(iVar8 + 0x3c) + ((uVar6 << 8) >> 0x18) * 8);
    if (iVar8 == 0) {
      iVar8 = 0x2cc80cbc;
    }
    else {
      iVar8 = iVar8 + 0x10;
    }
    *piVar7 = iVar8;
    return (int *)0x2cc04c8c;
  case 0xb:
    if ((*(byte *)(*(int *)(iVar8 + 0x30) + (uVar6 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + (uVar6 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar10 = 0x2cc80cbc;
    }
    *piVar7 = iVar10;
    iVar8 = *(int *)(*(int *)(iVar8 + 0x3c) + ((uVar6 << 8) >> 0x18) * 8);
    if (iVar8 == 0) {
      return (int *)0x2cc04c78;
    }
    iVar8 = func_0x0c4c9518(iVar8 + 0x10,0x2cc04c94);
    goto joined_r0x0c6115b2;
  case 0xc:
    iVar10 = FUN_0c614894(iVar8,(uVar6 >> 0x18) + 1,iVar11);
    *piVar7 = iVar10;
    if (((iVar10 != 0) ||
        (pcVar3 = (char *)FUN_0c6113e0(iVar8,iVar11,uVar6 >> 0x18,piVar7), pcVar3 == (char *)0x0))
       || (*pcVar3 != 'c')) {
      *piVar7 = 0x2cc80cbc;
    }
    goto code_r0x0c61159c;
  case 0xd:
    *piVar7 = 0x2cc04c9c;
    return (int *)0x2cc04c78;
  case 0xe:
    if ((*(byte *)(*(int *)(iVar8 + 0x30) + (uVar6 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + (uVar6 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar10 = 0x2cc80cbc;
    }
    *piVar7 = iVar10;
code_r0x0c61159c:
    uVar4 = (uVar6 << 8) >> 0x18;
    aiStack_44[0] = FUN_0c614894(iVar8,uVar4 + 1,iVar11);
    if ((aiStack_44[0] != 0) || (FUN_0c6113e0(iVar8,iVar11,uVar4,aiStack_44), aiStack_44[0] != 0)) {
      iVar8 = func_0x0c4c9518(aiStack_44[0],0x2cc04c94);
joined_r0x0c6115b2:
      if (iVar8 == 0) {
        return (int *)0x2cc94c50;
      }
    }
    return (int *)0x2cc04c78;
  case 0x14:
    uVar4 = uVar6 >> 0x18;
    if ((int)(uVar6 << 0x10) < 0) {
      if ((*(byte *)(*(int *)(iVar8 + 0x30) + uVar4 * 0x10 + 8) & 0xf) == 4) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x30) + uVar4 * 0x10) + 0x10;
        goto code_r0x0c61160c;
      }
    }
    else {
      iVar10 = FUN_0c614894(iVar8,uVar4 + 1,iVar11);
      *piVar7 = iVar10;
      if (((iVar10 == 0) &&
          (pcVar3 = (char *)FUN_0c6113e0(iVar8,iVar11,uVar4,piVar7), pcVar3 != (char *)0x0)) &&
         (*pcVar3 == 'c')) {
        return (int *)0x2cb4fdfc;
      }
    }
    iVar8 = 0x2cc80cbc;
code_r0x0c61160c:
    *piVar7 = iVar8;
    return (int *)0x2cb4fdfc;
  }
  return (int *)0x0;
}


