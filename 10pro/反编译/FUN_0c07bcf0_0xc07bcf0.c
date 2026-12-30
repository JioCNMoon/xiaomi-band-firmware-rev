// FUN_0c07bcf0 @ 0xc07bcf0  (thumb)

void FUN_0c07bcf0(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 unaff_r9;
  int in_r12;
  bool bVar13;
  undefined4 in_cr1;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c0c7878(*(int *)(param_1 + 8) + 0xc);
    puVar7 = *(undefined4 **)(param_1 + 8);
    if (((puVar7 != (undefined4 *)0x0) && (*(short *)(puVar7 + 0xc) != 0)) &&
       (iVar10 = *(int *)*puVar7, iVar10 != 0)) {
      if ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0) goto LAB_0c07bd4a;
      while( true ) {
        *(byte *)(iVar10 + 0x33) = *(byte *)(iVar10 + 0x33) | 0x10;
        iVar2 = FUN_0c09dbc4();
        if (iVar10 == iVar2) {
          FUN_0c09dbb0(0);
        }
        iVar2 = func_0x0c0c7dd0(iVar10,0x24,0);
        if (iVar2 == 0) {
          *(byte *)(iVar10 + 0x33) = *(byte *)(iVar10 + 0x33) & 0xef;
          puVar7 = *(undefined4 **)(param_1 + 8);
        }
        else {
          FUN_0c07bcf0(iVar10);
          puVar7 = *(undefined4 **)(param_1 + 8);
        }
        if (puVar7 == (undefined4 *)0x0) break;
LAB_0c07bd4a:
        do {
          if ((*(short *)(puVar7 + 0xc) == 0) || (iVar10 = *(int *)*puVar7, iVar10 == 0))
          goto LAB_0c07bd60;
        } while ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0);
      }
    }
  }
LAB_0c07bd60:
  iVar2 = FUN_0c07622c(param_1);
  for (iVar10 = FUN_0c09db80(0); iVar10 != 0; iVar10 = FUN_0c09db80(iVar10)) {
    while( true ) {
      uVar6 = FUN_0c09dc10(iVar10);
      if ((uVar6 & 0xfd) == 1) {
        if (((param_1 == *(int *)(iVar10 + 0x70)) || (param_1 == *(int *)(iVar10 + 0x74))) ||
           (param_1 == *(int *)(iVar10 + 0x78))) {
          iVar8 = FUN_0c09dc20(iVar10);
          if (iVar8 != 0) {
            FUN_0c09e13c(iVar10);
          }
          FUN_0c09dc8c(iVar10,param_1);
        }
        iVar8 = *(int *)(iVar10 + 0x7c);
        bVar13 = param_1 == iVar8;
        if (bVar13) {
          iVar8 = 0;
        }
        if (bVar13) {
          *(int *)(iVar10 + 0x7c) = iVar8;
        }
        iVar8 = *(int *)(iVar10 + 0xac);
      }
      else {
        iVar8 = *(int *)(iVar10 + 0xac);
      }
      if ((iVar2 == iVar8) && (iVar8 = FUN_0c09e154(), param_1 == iVar8)) break;
      iVar10 = FUN_0c09db80(iVar10);
      if (iVar10 == 0) goto LAB_0c07bde2;
    }
    iVar8 = FUN_0c09dc20(iVar10);
    if (iVar8 != 0) {
      FUN_0c09e13c(iVar10);
    }
    FUN_0c09dc8c(iVar10,param_1);
  }
LAB_0c07bde2:
  do {
    iVar10 = FUN_0c0a84ec(0x1c02ecc9,param_1);
  } while (iVar10 == 1);
  FUN_0c0765bc(param_1);
  if (*(int *)(param_1 + 4) == 0) {
    iVar10 = FUN_0c0a9e18(0x2010317c);
    do {
      if (iVar10 == 0) {
        FUN_0c0a9fa0(2,0x2cb34904,0x13a,0x2cce0468,0x2cb34960);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc07bf82);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(iVar10 + 0x2d0);
      if (uVar6 != 0) {
        iVar2 = *(int *)(iVar10 + 0x2b4);
        uVar9 = 0;
        piVar4 = (int *)(iVar2 + -4);
        piVar11 = piVar4;
        do {
          piVar11 = piVar11 + 1;
          if (param_1 == *piVar11) {
            uVar9 = 0;
            goto LAB_0c07befa;
          }
          uVar9 = uVar9 + 1;
        } while (uVar6 != uVar9);
      }
      iVar10 = FUN_0c0a9e38(0x2010317c,iVar10);
    } while( true );
  }
  piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar6 = (uint)*(ushort *)(piVar11 + 0xc);
  if (uVar6 != 0) {
    iVar10 = *piVar11;
    uVar9 = 0;
    piVar4 = (int *)(iVar10 + -4);
    do {
      piVar4 = piVar4 + 1;
      if (param_1 == *piVar4) {
        iVar2 = uVar6 - 1;
        if ((int)uVar9 < iVar2) {
          *(undefined4 *)(iVar10 + (uVar9 + 1) * 4 + -4) = *(undefined4 *)(iVar10 + (uVar9 + 1) * 4)
          ;
          piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
          iVar2 = *(ushort *)(piVar11 + 0xc) - 1;
          if ((int)((uVar9 & 0xffff) + 1 & 0xffff) < iVar2) {
            iVar10 = (uVar9 + 2) * 4;
            uVar6 = (uVar9 & 0xffff) + 2 & 0xffff;
            do {
              *(undefined4 *)(*piVar11 + iVar10 + -4) = *(undefined4 *)(*piVar11 + iVar10);
              iVar10 = iVar10 + 4;
              piVar11 = *(int **)(*(int *)(param_1 + 4) + 8);
              iVar2 = *(ushort *)(piVar11 + 0xc) - 1;
              bVar13 = (int)uVar6 < iVar2;
              uVar6 = uVar6 + 1;
            } while (bVar13);
          }
        }
        *(short *)(piVar11 + 0xc) = (short)iVar2;
        puVar7 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        uVar3 = FUN_0c0adafc(*puVar7,(uint)*(ushort *)(puVar7 + 0xc) << 2);
        *puVar7 = uVar3;
        FUN_0c0adae4(param_1);
        return;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar6);
  }
  uVar5 = 0xab;
  FUN_0c0a9fa0(3,0x2cb34904,0x1ab,0x2cce0454,0x2cb348d4,0x2cb3f80c);
  FUN_0c0a8480();
  coprocessor_storelong(0xc,in_cr1,unaff_r9);
  *(undefined1 *)(in_r12 + -0xb3) = uVar5;
  FUN_0c078744(0x83f0e8bd,0xb0824604);
  iVar10 = iRam83f0e8c1;
  if (iRam83f0e8c1 == 0) {
    uVar6 = FUN_0c0a9e18(0x2010317c);
    do {
      if (uVar6 == 0) {
        FUN_0c0a9fa0(2,0x2cb34904,0x13a,0x2cce0468,0x2cb34960);
        return;
      }
      if (*(int *)(uVar6 + 0x2d0) != 0) {
        iVar2 = 0;
        piVar11 = (int *)(*(int *)(uVar6 + 0x2b4) + -4);
        do {
          piVar11 = piVar11 + 1;
          iVar2 = iVar2 + 1;
          if (*piVar11 == -0x7c0f1743) {
            if (*(int *)(uVar6 + 0x2b8) == -0x7c0f1743) {
              if ((bRam83f0e8f0 & 0x10) != 0) goto LAB_0c07c030;
              uVar9 = 1;
            }
            else {
              uVar9 = bRam83f0e8f0 & 0x10;
              if ((bRam83f0e8f0 & 0x10) != 0) {
                return;
              }
            }
            goto LAB_0c07bff8;
          }
        } while (*(int *)(uVar6 + 0x2d0) != iVar2);
      }
      uVar6 = FUN_0c0a9e38(0x2010317c,uVar6);
    } while( true );
  }
  uVar6 = bRam83f0e8f0 & 0x10;
  uVar9 = uVar6;
  if ((bRam83f0e8f0 & 0x10) == 0) {
LAB_0c07bff8:
    bRam83f0e8f0 = bRam83f0e8f0 | 0x10;
    iVar2 = FUN_0c09dbc4();
    if (iVar2 == -0x7c0f1743) {
      FUN_0c09dbb0(0);
    }
    iVar2 = func_0x0c0c7dd0(0x83f0e8bd,0x24,0);
    if (iVar2 == 0) {
      bRam83f0e8f0 = bRam83f0e8f0 & 0xef;
    }
    else {
      FUN_0c07bcf0(0x83f0e8bd);
    }
    if ((iVar10 == 0) || ((int)((uint)*(byte *)(iVar10 + 0x33) << 0x1b) < 0)) goto LAB_0c07c02a;
  }
  else {
    uVar6 = *(byte *)(iRam83f0e8c1 + 0x33) & 0x10;
    uVar9 = uVar6;
    if ((*(byte *)(iRam83f0e8c1 + 0x33) & 0x10) != 0) {
      return;
    }
  }
  FUN_0c07bad4(iVar10);
  func_0x0c0c7dd0(iVar10,0x25,0);
  func_0x0c0c7dd0(iVar10,0x27,0);
LAB_0c07c02a:
  if (uVar9 == 0) {
    return;
  }
LAB_0c07c030:
  FUN_0c0a9fa0(2,0x2cb34904,0x51,0x2cce04a8,0x2cb34970);
  *(undefined4 *)(uVar6 + 0x2b8) = 0;
  return;
  while (uVar9 = uVar9 + 1, uVar9 < uVar6) {
LAB_0c07befa:
    piVar4 = piVar4 + 1;
    if (param_1 == *piVar4) break;
  }
  uVar6 = uVar6 - 1;
  if (uVar9 < uVar6) {
    uVar12 = uVar9 + 1;
    *(undefined4 *)(iVar2 + uVar12 * 4 + -4) = *(undefined4 *)(iVar2 + uVar12 * 4);
    uVar6 = *(int *)(iVar10 + 0x2d0) - 1;
    if (uVar12 < uVar6) {
      iVar2 = (uVar9 + 2) * 4;
      do {
        uVar12 = uVar12 + 1;
        *(undefined4 *)(*(int *)(iVar10 + 0x2b4) + iVar2 + -4) =
             *(undefined4 *)(*(int *)(iVar10 + 0x2b4) + iVar2);
        iVar2 = iVar2 + 4;
        uVar6 = *(int *)(iVar10 + 0x2d0) - 1;
      } while (uVar12 < uVar6);
    }
    iVar2 = *(int *)(iVar10 + 0x2b4);
  }
  *(uint *)(iVar10 + 0x2d0) = uVar6;
  uVar3 = FUN_0c0adafc(iVar2,uVar6 << 2);
  *(undefined4 *)(iVar10 + 0x2b4) = uVar3;
  FUN_0c0adae4(param_1);
  return;
}


