// FUN_0c1cf454 @ 0xc1cf454  (thumb)

uint FUN_0c1cf454(undefined4 param_1)

{
  int ******ppppppiVar1;
  int ******ppppppiVar2;
  int iVar3;
  int *****pppppiVar4;
  int ******ppppppiVar5;
  int ******ppppppiVar6;
  uint uVar7;
  int iVar8;
  int *****pppppiVar9;
  int iVar10;
  bool bVar11;
  int *in_stack_00000004;
  int iStack_2c;
  int *****pppppiStack_28;
  int *****pppppiStack_24;
  
  iVar8 = *in_stack_00000004;
  if ((in_stack_00000004[1] == -1) && (*(short *)(iVar8 + 6) == 0x1a)) {
    iVar10 = *(int *)(*(int *)(*(int *)(iVar8 + 0x20) + 0xc) + 0x20);
    if ((*(char *)(iVar10 + 5) == '\0') && (*(char *)(iVar10 + 4) != '\0')) {
      ActResBP(param_1,0x2cb3b05c);
    }
    else {
      iVar3 = FUN_0c1cf390(param_1,&pppppiStack_28,in_stack_00000004[2],in_stack_00000004[3]);
      if (iVar3 == 0) {
        bVar11 = *(int ******)(iVar8 + 0x28) <= pppppiStack_28;
        if (pppppiStack_24 == (int *****)0x0 && (uint)bVar11 <= pppppiStack_24) {
          pppppiVar9 = (int *****)
                       (*(int *)(iVar8 + 0x24) +
                       ((int)pppppiStack_28 << *(sbyte *)(*(ushort *)(iVar8 + 6) + 0x2cce9e6b)));
          if (pppppiVar9 != (int *****)0x0) {
            if (in_stack_00000004[5] == 3) {
              iStack_2c = 0x7fffffff;
            }
            else {
              iVar8 = FUN_0c1c6130(param_1,&iStack_2c,in_stack_00000004[4],in_stack_00000004[5],0,
                                   0x7fffffff,0);
              if (iVar8 != 0) {
                return 0;
              }
            }
            iVar8 = iStack_2c;
            if (*(char *)(iVar10 + 4) != '\0') {
              uVar7 = ActResBP(param_1,0x2cb3b05c);
              return uVar7;
            }
            uVar7 = (uint)*(byte *)(iVar10 + 5);
            if (uVar7 != 0) {
              if (0 < iStack_2c) {
                FUN_0c129b1c(0x200c9834);
                uVar7 = 0;
                ppppppiVar2 = (int ******)ppppppiRam200c9830[1];
                ppppppiVar6 = ppppppiRam200c9830;
                pppppiStack_28 = (int *****)&pppppiStack_28;
                pppppiStack_24 = (int *****)&pppppiStack_28;
                if (ppppppiRam200c9830 == (int ******)0x200c982c) {
                  uVar7 = 0;
                }
                else {
                  do {
                    ppppppiVar5 = ppppppiVar2;
                    if (ppppppiVar6[8] == pppppiVar9) {
                      pppppiVar4 = *ppppppiVar6;
                      uVar7 = uVar7 + 1;
                      pppppiVar4[1] = (int ****)ppppppiVar5;
                      *ppppppiVar5 = pppppiVar4;
                      *ppppppiVar6 = (int *****)0x0;
                      ppppppiVar6[2] = (int *****)0x0;
                      pppppiStack_28[1] = (int ****)ppppppiVar6;
                      *ppppppiVar6 = pppppiStack_28;
                      ppppppiVar6[1] = (int *****)&pppppiStack_28;
                      pppppiStack_28 = (int *****)ppppppiVar6;
                      ppppppiVar1 = (int ******)pppppiStack_24;
                      if (iVar8 <= (int)uVar7) break;
                    }
                    ppppppiVar2 = (int ******)ppppppiVar5[1];
                    ppppppiVar6 = ppppppiVar5;
                    ppppppiVar1 = (int ******)pppppiStack_24;
                  } while (ppppppiVar5 != (int ******)0x200c982c);
                  for (; ppppppiVar1 != &pppppiStack_28; ppppppiVar1 = (int ******)ppppppiVar1[1]) {
                    FUN_0c144fa0(ppppppiVar1 + 3);
                  }
                }
                FUN_0c144f08(0x200c9834);
                return uVar7;
              }
              uVar7 = 0;
            }
            return uVar7;
          }
        }
        else {
          FUN_0c1cf28c(param_1,0x2cb3b178,(int)pppppiStack_24 - (uint)!bVar11);
        }
      }
    }
  }
  else {
    ActResBP(param_1,0x2cb3b15c);
  }
  return 0;
}


