// FUN_0c372110 @ 0xc372110  (thumb)

int FUN_0c372110(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  if (((iRam20103258 != 0) && (param_1 != 0)) && ((param_3 < 1 || (param_2 != 0)))) {
    FUN_0c279a90(iRam20103258);
    iVar7 = 0;
    do {
      for (piVar6 = *(int **)(iRam20103258 + iVar7 * 8 + 0x94); piVar6 != (int *)0x0;
          piVar6 = (int *)*piVar6) {
        iVar4 = func_0x0c597140(piVar6 + 3,param_1 + 4);
        if (iVar4 == 0) {
          iVar7 = FUN_0ca4eea8(param_1 + 0x10,piVar6 + 6,0x40);
          if (iVar7 != 0) {
            iVar7 = 1;
          }
          func_0x0c595e30(piVar6 + 2,param_1,0x70);
          *(char *)(piVar6 + 0x61e) = (char)param_4;
          iVar4 = iRam20103258;
          if (0 < param_3) {
            FUN_0c371454(piVar6);
            piVar8 = (int *)(param_2 + -4);
            piVar2 = piVar8 + param_3;
            if (param_4 == 2) {
              do {
                piVar1 = (int *)ps_record_2(1,0x10);
                piVar1[1] = 0;
                piVar8 = piVar8 + 1;
                iVar4 = *piVar8;
                piVar1[2] = iVar4;
                iVar3 = ((uint)(iVar4 * 0x61c88647) >> 0x18) + 0xf;
                *(char *)(piVar1 + 3) = (char)piVar1[3] + '\x01';
                iVar4 = piVar6[iVar3 * 2];
                *piVar1 = iVar4;
                if (iVar4 == 0) {
                  piVar6[iVar3 * 2] = (int)piVar1;
                  piVar6[iVar3 * 2 + 1] = (int)piVar1;
                }
                else {
                  *(int **)(iVar4 + 4) = piVar1;
                  piVar6[(((uint)(piVar1[2] * 0x61c88647) >> 0x18) + 0xf) * 2] = (int)piVar1;
                }
                *(short *)((int)piVar6 + 0x187a) = *(short *)((int)piVar6 + 0x187a) + 1;
                iVar4 = iRam20103258;
              } while (piVar8 != piVar2);
            }
            else {
              do {
                piVar1 = (int *)ps_record_2(1,0x10);
                piVar1[1] = 0;
                piVar8 = piVar8 + 1;
                iVar4 = *piVar8;
                piVar1[2] = iVar4;
                iVar3 = ((uint)(iVar4 * 0x61c88647) >> 0x18) + 0xf;
                iVar4 = piVar6[iVar3 * 2];
                *piVar1 = iVar4;
                if (iVar4 == 0) {
                  piVar6[iVar3 * 2] = (int)piVar1;
                  piVar6[iVar3 * 2 + 1] = (int)piVar1;
                }
                else {
                  *(int **)(iVar4 + 4) = piVar1;
                  piVar6[(((uint)(piVar1[2] * 0x61c88647) >> 0x18) + 0xf) * 2] = (int)piVar1;
                }
                *(short *)((int)piVar6 + 0x187a) = *(short *)((int)piVar6 + 0x187a) + 1;
                iVar4 = iRam20103258;
              } while (piVar8 != piVar2);
            }
          }
          goto LAB_0c3721a2;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x100);
    piVar6 = (int *)ps_record_2(1,0x1880);
    if (piVar6 != (int *)0x0) {
      *(char *)(piVar6 + 0x61e) = (char)param_4;
      piVar2 = piVar6 + 0x1e;
      piVar8 = piVar6 + 0x21e;
      do {
        piVar2[0] = 0;
        piVar2[1] = 0;
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar8);
      *(undefined2 *)((int)piVar6 + 0x187a) = 0;
      piVar2 = piVar6 + 0x41e;
      do {
        piVar8[0] = 0;
        piVar8[1] = 0;
        piVar8 = piVar8 + 2;
      } while (piVar8 != piVar2);
      *(undefined2 *)(piVar6 + 0x61f) = 0;
      do {
        piVar2[0] = 0;
        piVar2[1] = 0;
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar6 + 0x61e);
      *(undefined2 *)((int)piVar6 + 0x187e) = 0;
      func_0x0c595e30(piVar6 + 2,param_1,0x70);
      if (0 < param_3) {
        piVar8 = (int *)(param_2 + -4);
        piVar2 = piVar8 + param_3;
        if (param_4 == 2) {
          do {
            piVar1 = (int *)ps_record_2(1,0x10);
            piVar1[1] = 0;
            piVar8 = piVar8 + 1;
            iVar7 = *piVar8;
            piVar1[2] = iVar7;
            iVar4 = ((uint)(iVar7 * 0x61c88647) >> 0x18) + 0xf;
            *(char *)(piVar1 + 3) = (char)piVar1[3] + '\x01';
            iVar7 = piVar6[iVar4 * 2];
            *piVar1 = iVar7;
            if (iVar7 == 0) {
              piVar6[iVar4 * 2] = (int)piVar1;
              piVar6[iVar4 * 2 + 1] = (int)piVar1;
            }
            else {
              *(int **)(iVar7 + 4) = piVar1;
              piVar6[(((uint)(piVar1[2] * 0x61c88647) >> 0x18) + 0xf) * 2] = (int)piVar1;
            }
            *(short *)((int)piVar6 + 0x187a) = *(short *)((int)piVar6 + 0x187a) + 1;
          } while (piVar8 != piVar2);
        }
        else {
          do {
            while( true ) {
              piVar1 = (int *)ps_record_2(1,0x10);
              piVar1[1] = 0;
              piVar8 = piVar8 + 1;
              iVar7 = *piVar8;
              piVar1[2] = iVar7;
              iVar4 = ((uint)(iVar7 * 0x61c88647) >> 0x18) + 0xf;
              iVar7 = piVar6[iVar4 * 2];
              *piVar1 = iVar7;
              if (iVar7 != 0) break;
              piVar6[iVar4 * 2] = (int)piVar1;
              piVar6[iVar4 * 2 + 1] = (int)piVar1;
              *(short *)((int)piVar6 + 0x187a) = *(short *)((int)piVar6 + 0x187a) + 1;
              if (piVar8 == piVar2) goto LAB_0c3722a4;
            }
            *(int **)(iVar7 + 4) = piVar1;
            piVar6[(((uint)(piVar1[2] * 0x61c88647) >> 0x18) + 0xf) * 2] = (int)piVar1;
            *(short *)((int)piVar6 + 0x187a) = *(short *)((int)piVar6 + 0x187a) + 1;
          } while (piVar8 != piVar2);
        }
      }
LAB_0c3722a4:
      iVar7 = FUN_0c370e70(param_1 + 4);
      iVar4 = iRam20103258;
      uVar5 = (uint)(iVar7 * 0x61c88647) >> 0x18;
      piVar6[1] = 0;
      iVar7 = iVar4 + uVar5 * 8;
      iVar3 = *(int *)(iVar7 + 0x94);
      *piVar6 = iVar3;
      if (iVar3 == 0) {
        iVar7 = iVar4 + (uVar5 + 0x12) * 8;
        *(int **)(iVar7 + 4) = piVar6;
        *(int **)(iVar7 + 8) = piVar6;
      }
      else {
        *(int **)(iVar3 + 4) = piVar6;
        *(int **)(iVar7 + 0x94) = piVar6;
      }
      iVar7 = 0;
      *(short *)(iVar4 + 0x894) = *(short *)(iVar4 + 0x894) + 1;
LAB_0c3721a2:
      FUN_0c279aac(iVar4);
      return iVar7;
    }
    FUN_0c279aac(iRam20103258);
  }
  return -1;
}


