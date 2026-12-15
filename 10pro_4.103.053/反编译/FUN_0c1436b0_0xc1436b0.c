// FUN_0c1436b0 @ 0xc1436b0  (thumb)

void FUN_0c1436b0(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined1 uStack_22;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c195cb4(*(int *)(param_1 + 8) + 0xc);
    puVar8 = *(undefined4 **)(param_1 + 8);
    if (((puVar8 != (undefined4 *)0x0) && (*(short *)(puVar8 + 0xd) != 0)) &&
       (iVar10 = *(int *)*puVar8, iVar10 != 0)) {
      if ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0) goto LAB_0c14370a;
      while( true ) {
        *(byte *)(iVar10 + 0x33) = *(byte *)(iVar10 + 0x33) | 0x10;
        iVar3 = FUN_0c16761c();
        if (iVar10 == iVar3) {
          FUN_0c167608(0);
        }
        iVar3 = func_0x0c196174(iVar10,0x27,0);
        if (iVar3 == 0) {
          *(byte *)(iVar10 + 0x33) = *(byte *)(iVar10 + 0x33) & 0xef;
          puVar8 = *(undefined4 **)(param_1 + 8);
        }
        else {
          FUN_0c1436b0(iVar10);
          puVar8 = *(undefined4 **)(param_1 + 8);
        }
        if (puVar8 == (undefined4 *)0x0) break;
LAB_0c14370a:
        do {
          if ((*(short *)(puVar8 + 0xd) == 0) || (iVar10 = *(int *)*puVar8, iVar10 == 0))
          goto LAB_0c143720;
        } while ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0);
      }
    }
  }
LAB_0c143720:
  iVar3 = FUN_0c13d798(param_1);
  for (iVar10 = FUN_0c1675d0(0); iVar10 != 0; iVar10 = FUN_0c1675d0(iVar10)) {
    while( true ) {
      uVar7 = FUN_0c167678(iVar10);
      if ((uVar7 & 0xfd) == 1) {
        if (((param_1 == *(int *)(iVar10 + 0x70)) || (param_1 == *(int *)(iVar10 + 0x74))) ||
           (param_1 == *(int *)(iVar10 + 0x78))) {
          iVar5 = FUN_0c167688(iVar10);
          if (iVar5 != 0) {
            FUN_0c167bc0(iVar10);
          }
          FUN_0c1676f4(iVar10,param_1);
        }
        iVar5 = *(int *)(iVar10 + 0x7c);
        bVar13 = param_1 == iVar5;
        if (bVar13) {
          iVar5 = 0;
        }
        if (bVar13) {
          *(int *)(iVar10 + 0x7c) = iVar5;
        }
        iVar5 = *(int *)(iVar10 + 0xac);
      }
      else {
        iVar5 = *(int *)(iVar10 + 0xac);
      }
      if ((iVar3 == iVar5) && (iVar5 = FUN_0c167bd8(), param_1 == iVar5)) break;
      iVar10 = FUN_0c1675d0(iVar10);
      if (iVar10 == 0) goto LAB_0c1437a2;
    }
    iVar5 = FUN_0c167688(iVar10);
    if (iVar5 != 0) {
      FUN_0c167bc0(iVar10);
    }
    FUN_0c1676f4(iVar10,param_1);
  }
LAB_0c1437a2:
  do {
    iVar10 = FUN_0c173c0c(0x1c02f81d,param_1);
  } while (iVar10 == 1);
  FUN_0c13db1c(param_1);
  if (*(int *)(param_1 + 4) == 0) {
    iVar10 = FUN_0c175b60(0x20101310);
    do {
      if (iVar10 == 0) {
        FUN_0c175ce8(2,0x2cbda514,0x14e,0x2cd81030,0x2cbda568);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc143942);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar10 + 0x2d0);
      if (uVar7 != 0) {
        iVar3 = *(int *)(iVar10 + 0x2b4);
        uVar9 = 0;
        piVar6 = (int *)(iVar3 + -4);
        piVar11 = piVar6;
        do {
          piVar11 = piVar11 + 1;
          if (param_1 == *piVar11) {
            uVar9 = 0;
            goto LAB_0c1438ba;
          }
          uVar9 = uVar9 + 1;
        } while (uVar7 != uVar9);
      }
      iVar10 = FUN_0c175b80(0x20101310,iVar10);
    } while( true );
  }
  piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar7 = (uint)*(ushort *)(piVar11 + 0xd);
  if (uVar7 != 0) {
    iVar3 = *piVar11;
    uVar9 = 0;
    piVar6 = (int *)(iVar3 + -4);
    do {
      piVar6 = piVar6 + 1;
      if (param_1 == *piVar6) {
        iVar10 = uVar7 - 1;
        if ((int)uVar9 < iVar10) {
          *(undefined4 *)(iVar3 + (uVar9 + 1) * 4 + -4) = *(undefined4 *)(iVar3 + (uVar9 + 1) * 4);
          piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
          iVar10 = *(ushort *)(piVar11 + 0xd) - 1;
          if ((int)((uVar9 & 0xffff) + 1 & 0xffff) < iVar10) {
            iVar3 = (uVar9 + 2) * 4;
            uVar7 = (uVar9 & 0xffff) + 2 & 0xffff;
            do {
              *(undefined4 *)(*piVar11 + iVar3 + -4) = *(undefined4 *)(*piVar11 + iVar3);
              iVar3 = iVar3 + 4;
              piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
              iVar10 = *(ushort *)(piVar11 + 0xd) - 1;
              bVar13 = (int)uVar7 < iVar10;
              uVar7 = uVar7 + 1;
            } while (bVar13);
          }
        }
        *(short *)(piVar11 + 0xd) = (short)iVar10;
        puVar8 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        uVar4 = FUN_0c17a358(*puVar8,(uint)*(ushort *)(puVar8 + 0xd) << 2);
        *puVar8 = uVar4;
        goto FUN_0c17a334;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar7);
  }
  FUN_0c175ce8(3,0x2cbda514,0x1bf,0x2cd8101c,0x2cbda4e4,0x2cd1a488);
  FUN_0c173b98();
  iVar3 = iVar3 >> 0x20;
  FUN_0c13fc14(iVar3,uStack_22);
  iVar10 = *(int *)(iVar3 + 4);
  if (iVar10 == 0) {
    uVar7 = FUN_0c175b60(0x20101310);
    do {
      if (uVar7 == 0) {
        FUN_0c175ce8(2,0x2cbda514,0x14e,0x2cd81030,0x2cbda568);
        return;
      }
      if (*(int *)(uVar7 + 0x2d0) != 0) {
        iVar5 = 0;
        piVar11 = (int *)(*(int *)(uVar7 + 0x2b4) + -4);
        do {
          piVar11 = piVar11 + 1;
          iVar5 = iVar5 + 1;
          if (iVar3 == *piVar11) {
            bVar2 = *(byte *)(iVar3 + 0x33);
            if (iVar3 == *(int *)(uVar7 + 0x2b8)) {
              if ((bVar2 & 0x10) != 0) goto LAB_0c1439f0;
              uVar9 = 1;
            }
            else {
              uVar9 = bVar2 & 0x10;
              if ((bVar2 & 0x10) != 0) {
                return;
              }
            }
            goto LAB_0c1439b8;
          }
        } while (*(int *)(uVar7 + 0x2d0) != iVar5);
      }
      uVar7 = FUN_0c175b80(0x20101310,uVar7);
    } while( true );
  }
  uVar7 = *(byte *)(iVar3 + 0x33) & 0x10;
  uVar9 = uVar7;
  if ((*(byte *)(iVar3 + 0x33) & 0x10) == 0) {
LAB_0c1439b8:
    *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) | 0x10;
    iVar5 = FUN_0c16761c();
    if (iVar3 == iVar5) {
      FUN_0c167608(0);
    }
    iVar5 = func_0x0c196174(iVar3,0x27,0);
    if (iVar5 == 0) {
      *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) & 0xef;
    }
    else {
      FUN_0c1436b0(iVar3);
    }
    if ((iVar10 == 0) || ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0)) goto LAB_0c1439ea;
  }
  else {
    uVar7 = *(byte *)(iVar10 + 0x33) & 0x10;
    uVar9 = uVar7;
    if ((*(byte *)(iVar10 + 0x33) & 0x10) != 0) {
      return;
    }
  }
  FUN_0c14348c(iVar10);
  func_0x0c196174(iVar10,0x28,0);
  func_0x0c196174(iVar10,0x2a,0);
LAB_0c1439ea:
  if (uVar9 == 0) {
    return;
  }
LAB_0c1439f0:
  FUN_0c175ce8(2,0x2cbda514,0x54,0x2cd81070,0x2cbda578);
  *(undefined4 *)(uVar7 + 0x2b8) = 0;
  return;
  while (uVar9 = uVar9 + 1, uVar9 < uVar7) {
LAB_0c1438ba:
    piVar6 = piVar6 + 1;
    if (param_1 == *piVar6) break;
  }
  uVar7 = uVar7 - 1;
  if (uVar9 < uVar7) {
    uVar12 = uVar9 + 1;
    *(undefined4 *)(iVar3 + uVar12 * 4 + -4) = *(undefined4 *)(iVar3 + uVar12 * 4);
    uVar7 = *(int *)(iVar10 + 0x2d0) - 1;
    if (uVar12 < uVar7) {
      iVar3 = (uVar9 + 2) * 4;
      do {
        uVar12 = uVar12 + 1;
        *(undefined4 *)(*(int *)(iVar10 + 0x2b4) + iVar3 + -4) =
             *(undefined4 *)(*(int *)(iVar10 + 0x2b4) + iVar3);
        iVar3 = iVar3 + 4;
        uVar7 = *(int *)(iVar10 + 0x2d0) - 1;
      } while (uVar12 < uVar7);
    }
    iVar3 = *(int *)(iVar10 + 0x2b4);
  }
  *(uint *)(iVar10 + 0x2d0) = uVar7;
  uVar4 = FUN_0c17a358(iVar3,uVar7 << 2);
  *(undefined4 *)(iVar10 + 0x2b4) = uVar4;
FUN_0c17a334:
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


