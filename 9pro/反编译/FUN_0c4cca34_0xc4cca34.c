//  @ 0xc4cca34  (thumb)

undefined4 FUN_0c4cca34(int param_1)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if ((uVar1 & 0xf0) == 0x10) {
    if ((uVar1 & 0xf) == 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b9124);
      if (3 < uVar4) {
        func_0x0c0ec318(0x2c7b9548);
      }
      iVar6 = *(int *)(param_1 + 800);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 4);
        iVar9 = *(int *)(iVar5 + 4);
        if (iVar6 != iVar5) {
          do {
            func_0x0c0e0aa0();
            iVar5 = *(int *)(param_1 + 800);
            bVar12 = iVar9 != iVar5;
            iVar9 = *(int *)(iVar9 + 4);
          } while (bVar12);
        }
        func_0x0c0e0aa0(iVar5);
        *(undefined4 *)(param_1 + 800) = 0;
      }
      func_0x0c4da2a0(param_1);
      return 0;
    }
  }
  else if ((uVar1 & 0xf0) == 0) {
    sVar2 = *(short *)(param_1 + 0xe);
    piVar10 = (int *)piRam200aef44[1];
    piVar3 = piRam200aef44;
    if (piRam200aef44 != (int *)0x200aef40) {
      do {
        piVar7 = piVar10;
        piVar10 = (int *)piVar3[3];
        if (*(short *)((int)piVar10 + 6) == sVar2) {
          piVar3 = (int *)piVar10[10];
          if (piVar3 != (int *)0x0) {
            if (*piVar10 != 0) {
              func_0x0c0ec354(*piVar10);
              piVar3 = (int *)piVar10[10];
            }
            piVar7 = (int *)piVar3[1];
            if (piVar7 != piVar3) {
              do {
                if (piVar7 == (int *)0x0) {
                  do {
                    /* WARNING: Do nothing block with infinite loop */
                  } while( true );
                }
                iVar6 = *piVar7;
                *(int *)piVar7[1] = iVar6;
                *(int *)(iVar6 + 4) = piVar7[1];
                *piVar7 = 0;
                piVar7[1] = 0;
                func_0x0c0e0aa0(piVar7);
                piVar7 = (int *)((int *)piVar10[10])[1];
              } while (piVar7 != (int *)piVar10[10]);
            }
            func_0x0c0e0aa0();
            if (*piVar10 != 0) {
              func_0x0c0ec37c();
            }
          }
          if (piVar10[0xe] != 0) {
            func_0x0c0e9410();
            func_0x0c0e9368(piVar10[0xe]);
          }
          if (piVar10[0xf] != 0) {
            func_0x0c0e9410();
            func_0x0c0e9368(piVar10[0xf]);
          }
          if (piVar10[0xd] != 0) {
            func_0x0c0e9410();
            func_0x0c0e9368(piVar10[0xd]);
          }
          piVar3 = (int *)((int *)piVar10[9])[1];
          piVar7 = piVar3;
          piVar11 = (int *)piVar3[1];
          if ((int *)piVar10[9] != piVar3) {
            do {
              if ((code *)piVar7[8] != (code *)0x0) {
                (*(code *)piVar7[8])(*(undefined2 *)((int)piVar10 + 6),0xffffffff,piVar7[9]);
              }
              if (*piVar10 != 0) {
                func_0x0c0ec354();
              }
              iVar6 = *piVar7;
              *(int *)piVar7[1] = iVar6;
              *(int *)(iVar6 + 4) = piVar7[1];
              *piVar7 = 0;
              piVar7[1] = 0;
              if (*piVar10 != 0) {
                func_0x0c0ec37c();
              }
              if (piVar7[4] != 0) {
                func_0x0c0e0aa0();
                piVar7[4] = 0;
              }
              if (piVar7[0xc] == 0) {
                func_0x0c0e0aa0(piVar7);
                piVar3 = (int *)piVar10[9];
                piVar8 = (int *)piVar11[1];
              }
              else {
                func_0x0c0e9410();
                func_0x0c0e9368(piVar7[0xc]);
                func_0x0c0e0aa0(piVar7);
                piVar3 = (int *)piVar10[9];
                piVar8 = (int *)piVar11[1];
              }
              bVar12 = piVar3 != piVar11;
              piVar7 = piVar11;
              piVar11 = piVar8;
            } while (bVar12);
          }
          func_0x0c0e0aa0(piVar3);
          if (*piVar10 != 0) {
            func_0x0c0ec730();
          }
          func_0x0c0e0aa0(piVar10);
          piVar3 = (int *)piRam200aef44[1];
          piVar10 = piRam200aef44;
          while (piVar7 = piVar3, piVar10 != (int *)0x200aef40) {
            if ((short)piVar10[2] == sVar2) {
              iVar6 = *piVar10;
              *piVar7 = iVar6;
              *(int *)(iVar6 + 4) = piVar10[1];
              *piVar10 = 0;
              piVar10[1] = 0;
              func_0x0c0e0aa0();
              piVar3 = (int *)piVar7[1];
              piVar10 = piVar7;
            }
            else {
              piVar3 = (int *)piVar7[1];
              piVar10 = piVar7;
            }
          }
          return 0;
        }
        piVar10 = (int *)piVar7[1];
        piVar3 = piVar7;
      } while (piVar7 != (int *)0x200aef40);
    }
    return 0xffffffff;
  }
  return 0;
}


