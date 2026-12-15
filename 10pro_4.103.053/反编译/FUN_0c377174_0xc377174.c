// FUN_0c377174 @ 0xc377174  (thumb)

int * FUN_0c377174(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iStack_8c;
  undefined1 auStack_88 [20];
  undefined1 auStack_74 [36];
  ushort uStack_50;
  int iStack_4c;
  ushort auStack_28 [2];
  int *apiStack_24 [2];
  
  func_0x0c596e18(auStack_74,0,0x54);
  iVar1 = FUN_0c376f30(auStack_74);
  if (iVar1 != 0) {
    FUN_0c3770b4(auStack_74);
    iVar1 = FUN_0c376d1c(apiStack_24,auStack_28);
    if (iVar1 == 0) {
      FUN_0c376e80(auStack_74);
      if (uStack_50 != 0) {
        iVar1 = 0;
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 8));
          FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1));
          FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 4));
          iVar1 = iVar1 + 0xc;
        } while (uVar7 < uStack_50);
        FUN_0ca57f88(iStack_4c);
      }
    }
    else {
      iVar5 = 0;
      iStack_8c = 0;
      iVar2 = FUN_0caaa664(&iStack_8c,0x2cda296c,auStack_74);
      iVar1 = iStack_8c;
      if (iVar2 == 0) {
        FUN_0c376e80(auStack_74);
        if (uStack_50 != 0) {
          iVar1 = 0;
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 8));
            FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1));
            FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 4));
            iVar1 = iVar1 + 0xc;
          } while (uVar7 < uStack_50);
          FUN_0ca57f88(iStack_4c);
        }
        if (auStack_28[0] != 0) {
          piVar4 = apiStack_24[0];
          do {
            if (*piVar4 != 0) {
              FUN_0ca57f88();
            }
            if (piVar4[1] != 0) {
              FUN_0ca57f88();
            }
            if (piVar4[3] != 0) {
              FUN_0ca57f88();
            }
            if (piVar4[5] != 0) {
              FUN_0ca57f88();
            }
            piVar4 = piVar4 + 6;
          } while (piVar4 != apiStack_24[0] + (uint)auStack_28[0] * 6);
        }
        if (apiStack_24[0] != (int *)0x0) {
          FUN_0ca57f88(apiStack_24[0]);
        }
      }
      else {
        iVar2 = ps_record_2(1,iStack_8c);
        if (iVar2 == 0) {
          FUN_0c376ee8(auStack_74);
          FUN_0c376cd4(apiStack_24[0],auStack_28[0]);
        }
        else {
          FUN_0caa9eb8(auStack_88,iVar2,iVar1);
          iVar3 = FUN_0caaa5ec(auStack_88,0x2cda296c,auStack_74);
          iVar1 = iStack_8c;
          if (iVar3 == 0) {
            FUN_0c376e80(auStack_74);
            if (uStack_50 != 0) {
              iVar1 = 0;
              uVar7 = 0;
              do {
                uVar7 = uVar7 + 1;
                FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 8));
                FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1));
                FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar1 + 4));
                iVar1 = iVar1 + 0xc;
              } while (uVar7 < uStack_50);
              FUN_0ca57f88(iStack_4c);
            }
            if (auStack_28[0] != 0) {
              piVar4 = apiStack_24[0];
              do {
                if (*piVar4 != 0) {
                  FUN_0ca57f88();
                }
                if (piVar4[1] != 0) {
                  FUN_0ca57f88();
                }
                if (piVar4[3] != 0) {
                  FUN_0ca57f88();
                }
                if (piVar4[5] != 0) {
                  FUN_0ca57f88();
                }
                piVar4 = piVar4 + 6;
              } while (apiStack_24[0] + (uint)auStack_28[0] * 6 != piVar4);
            }
            if (apiStack_24[0] != (int *)0x0) {
              FUN_0ca57f88(apiStack_24[0]);
            }
          }
          else {
            piVar4 = (int *)ps_record_2(1,iStack_8c + 0xc);
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar1;
              piVar4[1] = 4;
              func_0x0c595e30(piVar4 + 3,iVar2,iVar1);
              FUN_0c376e80(auStack_74);
              if (uStack_50 != 0) {
                uVar7 = 0;
                do {
                  uVar7 = uVar7 + 1;
                  FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar5 + 8));
                  FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar5));
                  FUN_0ca57f88(*(undefined4 *)(iStack_4c + iVar5 + 4));
                  iVar5 = iVar5 + 0xc;
                } while (uVar7 < uStack_50);
                FUN_0ca57f88(iStack_4c);
              }
              if (auStack_28[0] != 0) {
                piVar6 = apiStack_24[0];
                do {
                  if (*piVar6 != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[1] != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[3] != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[5] != 0) {
                    FUN_0ca57f88();
                  }
                  piVar6 = piVar6 + 6;
                } while (piVar6 != apiStack_24[0] + (uint)auStack_28[0] * 6);
              }
              if (apiStack_24[0] != (int *)0x0) {
                FUN_0ca57f88(apiStack_24[0]);
              }
              FUN_0ca57f88(iVar2);
              return piVar4;
            }
            FUN_0c376ee8(auStack_74);
            FUN_0c376cd4(apiStack_24[0],auStack_28[0]);
          }
          FUN_0ca57f88(iVar2);
        }
      }
    }
  }
  return (int *)0x0;
}


