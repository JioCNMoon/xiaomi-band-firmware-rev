// FUN_0c30d084 @ 0xc30d084  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c30d084(int param_1,int param_2,int param_3,int *param_4,ushort param_5)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = (uint)param_5;
  if ((int)(uVar11 << 0x18) < 0) {
    uVar11 = uVar11 & 0xffa;
  }
  FUN_0c30abe4(param_4,*(int *)(param_1 + 0x10) + 1,param_2,param_3,(uVar11 << 0x14) >> 0x1f);
  bVar2 = (uVar11 & 0x800) == 0;
  if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
    iVar3 = FUN_0c30ad80(param_1,param_2,param_3,param_4,uVar11,bVar2);
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar3 = FUN_0c30b508(param_1,param_2,param_3,param_4,uVar11,bVar2);
      piVar9 = (int *)*param_4;
      goto joined_r0x0c30d1f0;
    }
    iVar3 = FUN_0c30c5f0(param_1,param_2,param_3);
  }
  piVar9 = (int *)*param_4;
joined_r0x0c30d1f0:
  if (iVar3 != 0) {
    if ((int *)param_4[1] == piVar9) {
LAB_0c30d2ac:
      piVar9 = param_4 + 3;
    }
LAB_0c30d1fa:
    iVar3 = *piVar9;
    param_4[7] = iVar3;
    iVar3 = param_4[6] - iVar3;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(param_4 + 8) = (char)iVar3;
    iVar3 = param_4[10] - piVar9[1];
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    param_4[9] = piVar9[1];
    *(char *)(param_4 + 0xb) = (char)iVar3;
    return 1;
  }
  if ((param_2 != param_3) && (-1 < (int)(uVar11 << 0x19))) {
    param_2 = param_2 + 1;
    uVar11 = uVar11 | 0x80;
    if (param_3 != param_2) {
      piVar6 = (int *)param_4[1];
      do {
        uVar10 = (int)piVar6 - (int)piVar9;
        uVar4 = param_4[2] - (int)piVar9;
        uVar7 = ((int)uVar10 >> 2) * -0x55555555;
        if (uVar4 < uVar10) {
          if (piVar9 == (int *)0x0) {
            if ((int)uVar10 < 0) goto LAB_0c30d388;
            if (uVar4 < 0x7fffffed) {
              uVar4 = ((int)uVar4 >> 2) * 0x55555556;
              if (uVar4 < uVar7) {
                uVar4 = uVar7;
              }
              uVar4 = uVar4 * 0xc;
            }
            else {
              uVar4 = 0xfffffffc;
            }
          }
          else {
            param_4[1] = (int)piVar9;
            FUN_0c688864(piVar9);
            *param_4 = 0;
            param_4[1] = 0;
            param_4[2] = 0;
            uVar4 = uVar10;
            if ((int)uVar10 < 0) goto LAB_0c30d388;
          }
          piVar9 = (int *)FUN_0c689664(uVar4);
          piVar6 = (int *)((int)piVar9 + uVar10);
          param_4[2] = (int)piVar9 + uVar4;
          *param_4 = (int)piVar9;
          if (piVar9 == piVar6) goto LAB_0c30d14e;
          if (piVar9 == (int *)0x0) {
            if (piVar6 == (int *)0xc) goto LAB_0c30d14e;
            piVar9 = (int *)0xc;
          }
          do {
            iVar3 = param_4[4];
            iVar5 = param_4[5];
            *piVar9 = param_4[3];
            piVar9[1] = iVar3;
            piVar9[2] = iVar5;
            piVar9 = piVar9 + 3;
          } while (piVar6 != piVar9);
          param_4[1] = (int)piVar6;
          uVar1 = *(ushort *)(param_1 + 0xc);
          if ((uVar1 & 0x1f0) != 0) goto LAB_0c30d15e;
LAB_0c30d288:
          iVar3 = FUN_0c30ad80(param_1,param_2,param_3,param_4,uVar11,uVar1 & 0x1f0);
          piVar9 = (int *)*param_4;
          piVar6 = (int *)param_4[1];
        }
        else {
          if (uVar7 != 0) {
            do {
              uVar7 = uVar7 - 1;
              *piVar9 = param_4[3];
              piVar9[1] = param_4[4];
              *(char *)(piVar9 + 2) = (char)param_4[5];
              piVar9 = piVar9 + 3;
            } while (uVar7 != 0);
            piVar6 = (int *)(*param_4 + uVar10);
          }
LAB_0c30d14e:
          param_4[1] = (int)piVar6;
          uVar1 = *(ushort *)(param_1 + 0xc);
          if ((uVar1 & 0x1f0) == 0) goto LAB_0c30d288;
LAB_0c30d15e:
          if (*(int *)(param_1 + 0x10) == 0) {
            iVar3 = FUN_0c30b508(param_1,param_2,param_3,param_4,uVar11,0);
          }
          else {
            iVar3 = FUN_0c30c5f0(param_1,param_2,param_3,param_4,uVar11,0);
          }
          piVar9 = (int *)*param_4;
          piVar6 = (int *)param_4[1];
        }
        if (iVar3 != 0) {
          if (piVar6 != piVar9) goto LAB_0c30d1fa;
          goto LAB_0c30d2ac;
        }
        uVar10 = (int)piVar6 - (int)piVar9;
        uVar7 = param_4[2] - (int)piVar9;
        uVar4 = ((int)uVar10 >> 2) * -0x55555555;
        if (uVar7 < uVar10) {
          if (piVar9 == (int *)0x0) {
            if ((int)uVar10 < 0) goto LAB_0c30d388;
            if (uVar7 < 0x7fffffed) {
              uVar7 = ((int)uVar7 >> 2) * 0x55555556;
              if (uVar7 < uVar4) {
                uVar7 = uVar4;
              }
              uVar4 = uVar7 * 0xc;
            }
            else {
              uVar4 = 0xfffffffc;
            }
          }
          else {
            param_4[1] = (int)piVar9;
            FUN_0c688864(piVar9);
            *param_4 = 0;
            param_4[1] = 0;
            param_4[2] = 0;
            uVar4 = uVar10;
            if ((int)uVar10 < 0) {
LAB_0c30d388:
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
          piVar9 = (int *)FUN_0c689664(uVar4);
          piVar6 = (int *)((int)piVar9 + uVar10);
          param_4[2] = (int)piVar9 + uVar4;
          *param_4 = (int)piVar9;
          if (piVar9 != piVar6) {
            piVar8 = piVar9;
            if (piVar9 == (int *)0x0) {
              if (piVar6 == (int *)0xc) goto LAB_0c30d1c8;
              piVar8 = (int *)0xc;
            }
            do {
              iVar3 = param_4[4];
              iVar5 = param_4[5];
              *piVar8 = param_4[3];
              piVar8[1] = iVar3;
              piVar8[2] = iVar5;
              piVar8 = piVar8 + 3;
            } while (piVar6 != piVar8);
          }
        }
        else if (uVar4 != 0) {
          do {
            uVar4 = uVar4 - 1;
            *piVar9 = param_4[3];
            piVar9[1] = param_4[4];
            *(char *)(piVar9 + 2) = (char)param_4[5];
            piVar9 = piVar9 + 3;
          } while (uVar4 != 0);
          piVar9 = (int *)*param_4;
          piVar6 = (int *)((int)piVar9 + uVar10);
        }
LAB_0c30d1c8:
        param_2 = param_2 + 1;
        param_4[1] = (int)piVar6;
      } while (param_3 != param_2);
    }
  }
  param_4[1] = (int)piVar9;
  return 0;
}


