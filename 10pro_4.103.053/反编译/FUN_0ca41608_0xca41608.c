// FUN_0ca41608 @ 0xca41608  (thumb)

int FUN_0ca41608(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 *puStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_70;
  
  iVar10 = param_3;
  if (param_4 == 1) {
    iVar10 = param_2;
  }
  if (param_2 == 0) {
    return iVar10;
  }
  if (5 < param_5) {
    return iVar10;
  }
  if (param_1 == 0) {
    if (*(int **)(iRam200b8060 + 0x74) == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca41972);
      (*pcVar1)();
    }
    param_1 = **(int **)(iRam200b8060 + 0x74);
    if (*(char *)(param_1 + 0x1a8) == '\0') {
      param_1 = 0x2ccfc88c;
    }
    else {
      param_1 = param_1 + 0x1a8;
    }
  }
  iVar2 = FUN_0ca3ffd0(0x2cc7d834);
  if (iVar2 == 0) {
    iVar2 = 0x2cd296dc;
  }
  iVar3 = FUN_0ca42be8(0x100);
  if (iVar3 == 0) {
    return iVar10;
  }
  FUN_0ca46938(iVar3,0x100,0x2ccfc898,iVar2,*(undefined4 *)(param_5 * 4 + 0x2ce27720),param_1);
  puVar15 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar15 != (undefined4 *)0x0) {
    puVar15 = (undefined4 *)*puVar15;
  }
  puVar12 = puVar15 + 7;
  do {
    iVar2 = FUN_0ca42594(puVar12);
  } while (iVar2 < 0);
  iVar2 = puVar15[0x82];
  if (iVar2 != 0) {
    iVar4 = func_0x0cbbb310(iVar2,iVar3);
    if (iVar4 == 0) {
      FUN_0ca42720(puVar12);
      FUN_0ca42c48(iVar3);
      goto LAB_0ca416aa;
    }
    FUN_0ca1c120(*(undefined4 *)(iVar2 + 0x108),*(undefined4 *)(iVar2 + 0x10c));
    FUN_0ca57f88(iVar2);
  }
  iVar2 = FUN_0ca57fd4(0x110);
  if (iVar2 == 0) {
    puVar15[0x82] = 0;
    FUN_0ca42720(puVar12);
    FUN_0ca42c48(iVar3);
    return iVar10;
  }
  FUN_0ca4ecfc(iVar2,iVar3,0x100);
  iVar4 = FUN_0ca284b8(iVar3,0x401);
  if (-1 < iVar4) {
    iVar7 = FUN_0ca27958(iVar4,&puStack_90);
    if (-1 < iVar7) {
      *(undefined4 *)(iVar2 + 0x10c) = uStack_70;
      piVar5 = (int *)FUN_0ca1be78(0,uStack_70,1,1,iVar4,param_1,0);
      if (piVar5 != (int *)0xffffffff) {
        if ((*piVar5 != -0x6afbed22) && (*piVar5 != -0x21edfb6b)) {
          FUN_0ca1c120(piVar5,*(undefined4 *)(iVar2 + 0x10c));
          FUN_0ca2661c(iVar4);
          goto LAB_0ca4171c;
        }
        FUN_0ca2661c(iVar4);
        *(int **)(iVar2 + 0x108) = piVar5;
        *(undefined4 *)(iVar2 + 0x104) = 2;
        *(undefined4 *)(iVar2 + 0x100) = 0x2ccfc8b4;
        puStack_90 = (undefined1 *)FUN_0ca41148(piVar5,*(undefined4 *)(iVar2 + 0x10c),0x2ccef414);
        if (puStack_90 != (undefined1 *)0x0) {
          while (iVar4 = FUN_0ca4eea8(puStack_90,0x2ccfc8bc,0xd), iVar4 != 0) {
            iVar4 = FUN_0ca4edf8(puStack_90,10);
            if (iVar4 == 0) goto LAB_0ca4183e;
            puStack_90 = (undefined1 *)(iVar4 + 1);
          }
          if (puStack_90 != (undefined1 *)0x0) {
            puVar14 = puStack_90 + 0xd;
            do {
              puVar13 = puVar14;
              iVar4 = FUN_0ca3e14c(*puVar13);
              puVar14 = puVar13 + 1;
            } while (iVar4 != 0);
            puStack_90 = puVar13;
            iVar4 = FUN_0ca4eea8(puVar13,0x2ccfc8cc,9);
            if (iVar4 == 0) {
              uVar8 = FUN_0ca48634(puStack_90 + 9,&puStack_90,10);
              *(undefined4 *)(iVar2 + 0x104) = uVar8;
            }
            puVar14 = (undefined1 *)FUN_0ca4edf8(puStack_90,0x3b);
            puStack_90 = puVar14;
            if (puVar14 != (undefined1 *)0x0) {
              do {
                puVar14 = puVar14 + 1;
                iVar4 = FUN_0ca3e14c(*puVar14);
              } while (iVar4 != 0);
              puStack_90 = puVar14;
              iVar4 = FUN_0ca4eea8(puVar14,0x2ccfc8d8,7);
              if (iVar4 == 0) {
                *(undefined1 **)(iVar2 + 0x100) = puStack_90 + 7;
                puVar15[0x82] = iVar2;
                FUN_0ca42720(puVar12);
                FUN_0ca42c48(iVar3);
                goto LAB_0ca416aa;
              }
            }
          }
        }
LAB_0ca4183e:
        puVar15[0x82] = iVar2;
        FUN_0ca42720(puVar12);
        FUN_0ca42c48(iVar3);
LAB_0ca416aa:
        iVar3 = FUN_0ca41148(*(undefined4 *)(iVar2 + 0x108),*(undefined4 *)(iVar2 + 0x10c),param_2);
        if (iVar3 == 0) {
          return iVar10;
        }
        if (param_3 == 0) {
          return iVar3;
        }
        if (*(int *)(iVar2 + 0x104) == 0) {
          return iVar3;
        }
        puStack_90 = (undefined1 *)0x0;
        uStack_88 = 0;
        iStack_8c = param_4;
        pcVar6 = (char *)FUN_0ca41498(&puStack_90,*(undefined4 *)(iVar2 + 0x100),0,99);
        puVar14 = puStack_90;
        cVar9 = *pcVar6;
        if (cVar9 == '?') {
          pcVar6 = (char *)FUN_0ca41280(&puStack_90,pcVar6 + 1,99);
          puVar13 = puStack_90;
          if (*pcVar6 != ':') {
            return iVar10;
          }
          pcVar6 = (char *)FUN_0ca41280(&puStack_90,pcVar6 + 1,99);
          if (puVar14 == (undefined1 *)0x0) {
            puVar13 = puStack_90;
          }
          cVar9 = *pcVar6;
          puStack_90 = puVar13;
        }
        if (cVar9 != ';') {
          return iVar10;
        }
        if (*(undefined1 **)(iVar2 + 0x104) <= puStack_90) {
          return iVar10;
        }
        puVar14 = puStack_90 + -1;
        if (puStack_90 == (undefined1 *)0x0) {
          return iVar3;
        }
        iVar4 = *(int *)(iVar2 + 0x108);
        iVar2 = *(int *)(iVar2 + 0x10c);
        do {
          uVar11 = iVar2 - (iVar3 - iVar4);
          iVar7 = FUN_0ca4ed4c(iVar3,uVar11);
          if (uVar11 <= iVar7 + 1U) {
            return iVar10;
          }
          puVar14 = puVar14 + -1;
          iVar3 = iVar3 + iVar7 + 1U;
        } while (puVar14 != (undefined1 *)0xffffffff);
        return iVar3;
      }
    }
    FUN_0ca2661c(iVar4);
  }
LAB_0ca4171c:
  FUN_0ca57f88(iVar2);
  puVar15[0x82] = 0;
  FUN_0ca42720(puVar12);
  FUN_0ca42c48(iVar3);
  return iVar10;
}


