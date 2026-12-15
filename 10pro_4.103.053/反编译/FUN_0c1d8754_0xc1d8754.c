// FUN_0c1d8754 @ 0xc1d8754  (thumb)

undefined4 FUN_0c1d8754(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iStack_12c;
  undefined1 auStack_128 [64];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iStack_12c = param_2;
  iStack_12c = FUN_0c54c948(0x2cbcb174);
  if (iStack_12c < 0) {
    iVar3 = FUN_0c1d86d8(0x2cbcb1bc,&iStack_12c);
    if ((iVar3 < 0) || (iStack_12c < 0)) {
      FUN_0ca4ef40(3,0,0x2cbcb1cc,0x2cbcb188,0x2cd7803c,0x2cbcb1bc,iVar3);
      FUN_0ca4ef40(3,0,0x2cbcb1e8,0x2cbcb188,0x2cd7804c);
      return 0xffffffff;
    }
    FUN_0ca4ef40(6,0,0x2cbcb200,0x2cbcb188,0x2cd7803c,iStack_12c);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbcb198,0x2cbcb188,0x2cd7803c,iStack_12c);
  }
  iVar2 = iStack_12c;
  iVar3 = iStack_12c;
  FUN_0ca4ef40(6,0,0x2cbcb224,0x2cbcb188,0x2cd7804c,iStack_12c);
  iVar4 = FUN_0c1ff578(param_1);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcb240,0x2cbcb188,0x2cd78020,iVar3);
  }
  else {
    iVar5 = FUN_0c1ff808(iVar4,0x2cbcb25c);
    if ((iVar5 == 0) || (iVar6 = FUN_0c2002d0(), iVar6 == 0)) {
      FUN_0ca4ef40(3,0,0x2cbcb26c,0x2cbcb188,0x2cd78020,iVar3);
      FUN_0c1feff0(iVar4);
    }
    else {
      piVar10 = *(int **)(iVar5 + 8);
      if (piVar10 == (int *)0x0) {
        FUN_0c1feff0(iVar4);
      }
      else {
        iVar5 = -1;
        bVar1 = false;
        do {
          iVar6 = FUN_0c1ff808(piVar10,0x2cbcb290);
          if (iVar6 == 0) {
LAB_0c1d880e:
            if (!bVar1) {
              iVar5 = 0;
              goto LAB_0c1d88a6;
            }
          }
          else {
            iVar7 = FUN_0c200298();
            if (iVar7 == 0) {
              iVar7 = FUN_0c2002d0(iVar6);
              if (iVar7 != 0) {
                for (piVar9 = *(int **)(iVar6 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  iVar6 = FUN_0c200298(piVar9);
                  if ((iVar6 != 0) && (piVar9[7] == iVar2 >> 0x1f && piVar9[6] == iVar2))
                  goto LAB_0c1d88a2;
                }
              }
              goto LAB_0c1d880e;
            }
            if (*(int *)(iVar6 + 0x1c) != iVar2 >> 0x1f || *(int *)(iVar6 + 0x18) != iVar2)
            goto LAB_0c1d880e;
LAB_0c1d88a2:
            iVar5 = 1;
LAB_0c1d88a6:
            func_0x0c596e18(&iStack_12c,0,0x104);
            iVar6 = FUN_0c1ff808(piVar10,0x2cbe5f7c);
            if ((iVar6 == 0) || (iVar7 = FUN_0c2002b4(), iVar7 == 0)) {
              FUN_0ca4ef40(3,0,0x2cbcb29c,0x2cbcb188,0x2cd78020);
              FUN_0c1feff0(iVar4);
              goto LAB_0c1d89bc;
            }
            FUN_0ca4ecfc(auStack_128,*(undefined4 *)(iVar6 + 0x10),0x40);
            iVar6 = FUN_0c1ff808(piVar10,0x2cbe5f4c);
            if ((iVar6 == 0) || (iVar7 = FUN_0c2002b4(), iVar7 == 0)) {
              FUN_0ca4ef40(3,0,0x2cbcb2bc,0x2cbcb188,0x2cd78020);
              FUN_0c1feff0(iVar4);
              goto LAB_0c1d89bc;
            }
            FUN_0ca4ecfc(auStack_e8,*(undefined4 *)(iVar6 + 0x10),0x40);
            iVar6 = FUN_0c1ff808(piVar10,0x2cbcb2dc);
            if ((iVar6 == 0) || (iVar7 = FUN_0c2002b4(), iVar7 == 0)) {
              FUN_0ca4ef40(3,0,0x2cbcb2ec,0x2cbcb188,0x2cd78020);
              FUN_0c1feff0(iVar4);
              goto LAB_0c1d89bc;
            }
            FUN_0ca4ecfc(auStack_a8,*(undefined4 *)(iVar6 + 0x10),0x40);
            iVar6 = FUN_0c1ff808(piVar10,0x2cbcb30c);
            if ((iVar6 == 0) || (iVar7 = FUN_0c2002b4(), iVar7 == 0)) {
              FUN_0ca4ef40(3,0,0x2cbcb318,0x2cbcb188,0x2cd78020);
              FUN_0c1feff0(iVar4);
              goto LAB_0c1d89bc;
            }
            FUN_0ca4ecfc(auStack_68,*(undefined4 *)(iVar6 + 0x10),0x40);
            iStack_12c = iVar2;
            if (iVar5 != 0) {
              FUN_0c1feff0(iVar4);
              goto LAB_0c1d883e;
            }
          }
          piVar10 = (int *)*piVar10;
          bVar1 = true;
        } while (piVar10 != (int *)0x0);
        FUN_0c1feff0(iVar4);
        if (iVar5 == 0) {
LAB_0c1d883e:
          puVar11 = auStack_e8;
          puVar12 = auStack_a8;
          puVar13 = auStack_68;
          FUN_0ca4ef40(6,0,0x2cbcb350,0x2cbcb188,0x2cd7804c,auStack_128,auStack_e8,auStack_a8,
                       auStack_68);
          uVar8 = FUN_0c914d9c();
          iVar3 = FUN_0c54c4dc(uVar8,auStack_128);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cbcb370,0x2cbcb188,0x2cd7804c,iVar3,puVar11,puVar12,puVar13);
          }
          uVar8 = FUN_0c914df8();
          iVar3 = FUN_0c54c4dc(uVar8,auStack_e8);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cbcb39c,0x2cbcb188,0x2cd7804c,iVar3);
          }
          uVar8 = FUN_0c914ce4();
          iVar3 = FUN_0c54c4dc(uVar8,auStack_a8);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cbcb3c8,0x2cbcb188,0x2cd7804c,iVar3);
          }
          uVar8 = FUN_0c914d40();
          iVar3 = FUN_0c54c4dc(uVar8,auStack_68);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cbcb3f4,0x2cbcb188,0x2cd7804c,iVar3);
          }
          return 0;
        }
      }
    }
  }
LAB_0c1d89bc:
  FUN_0ca4ef40(3,0,0x2cbcb338,0x2cbcb188,0x2cd7804c,iVar3);
  return 0xffffffff;
}


