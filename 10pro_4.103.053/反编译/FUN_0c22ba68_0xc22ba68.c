// FUN_0c22ba68 @ 0xc22ba68  (thumb)

ulonglong FUN_0c22ba68(undefined4 param_1)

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
  ulonglong uVar12;
  int *in_stack_00000004;
  int iStack_2c;
  int *****pppppiStack_28;
  int *****pppppiStack_24;
  
  iVar8 = *in_stack_00000004;
  if ((in_stack_00000004[1] == -1) && (*(short *)(iVar8 + 6) == 0x1a)) {
    iVar10 = *(int *)(*(int *)(*(int *)(iVar8 + 0x20) + 0xc) + 0x20);
    if ((*(char *)(iVar10 + 5) == '\0') && (*(char *)(iVar10 + 4) != '\0')) {
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
    else {
      iVar3 = FUN_0c22b9a4(param_1,&pppppiStack_28,in_stack_00000004[2],in_stack_00000004[3]);
      if (iVar3 == 0) {
        bVar11 = *(int ******)(iVar8 + 0x28) <= pppppiStack_28;
        if (pppppiStack_24 == (int *****)0x0 && (uint)bVar11 <= pppppiStack_24) {
          pppppiVar9 = (int *****)
                       (*(int *)(iVar8 + 0x24) +
                       ((int)pppppiStack_28 << *(sbyte *)(*(ushort *)(iVar8 + 6) + 0x2cd8ae23)));
          if (pppppiVar9 != (int *****)0x0) {
            if (in_stack_00000004[5] == 3) {
              iStack_2c = 0x7fffffff;
            }
            else {
              iVar8 = FUN_0c222928(param_1,&iStack_2c,in_stack_00000004[4],in_stack_00000004[5],0,
                                   0x7fffffff,0);
              if (iVar8 != 0) {
                return 0x600000000;
              }
            }
            iVar8 = iStack_2c;
            if (*(char *)(iVar10 + 4) != '\0') {
              uVar12 = FUN_0c226198(param_1,4,0x2cbe23f8);
              return uVar12;
            }
            if (*(char *)(iVar10 + 5) == '\0') {
              return 0;
            }
            if (iStack_2c < 1) {
              return 0;
            }
            FUN_0ca4584c(0x200d2d5c);
            uVar7 = 0;
            ppppppiVar2 = (int ******)ppppppiRam200d2d58[1];
            ppppppiVar6 = ppppppiRam200d2d58;
            pppppiStack_28 = (int *****)&pppppiStack_28;
            pppppiStack_24 = (int *****)&pppppiStack_28;
            if (ppppppiRam200d2d58 == (int ******)0x200d2d54) {
              uVar7 = 0;
            }
            else {
              do {
                ppppppiVar5 = ppppppiVar2;
                if (ppppppiVar6[9] == pppppiVar9) {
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
              } while (ppppppiVar5 != (int ******)0x200d2d54);
              for (; ppppppiVar1 != &pppppiStack_28; ppppppiVar1 = (int ******)ppppppiVar1[1]) {
                FUN_0ca45378(ppppppiVar1 + 3);
              }
            }
            FUN_0ca458a8(0x200d2d5c);
            return (ulonglong)uVar7;
          }
        }
        else {
          FUN_0c22b8a0(param_1,0x2cbe2514,(int)pppppiStack_24 - (uint)!bVar11);
        }
      }
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe24f8);
  }
  return 0x600000000;
}


