// FUN_0c22f470 @ 0xc22f470  (thumb)

undefined8
FUN_0c22f470(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            undefined4 *param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x28)) {
    pbVar5 = *(byte **)(param_3 + 0x20);
    *param_7 = 1;
    if (pbVar5 != (byte *)0x0) {
      uVar3 = (uint)*pbVar5;
      piVar8 = *(int **)(pbVar5 + 4);
      if (uVar3 == 3) {
        uVar2 = 0x2cbe2614;
        goto FUN_0c22687c;
      }
      if (uVar3 < 4) {
        if (uVar3 - 1 < 2) {
          piVar7 = (int *)*param_6;
          uVar3 = param_6[1];
          if (0xfffffff4 < uVar3) {
            *piVar7 = *piVar7 + 1;
          }
          if ((param_8 != 2) || (*pbVar5 != 1)) {
            iVar4 = piVar8[0x19];
            *(int **)(iVar4 + -8) = piVar7;
            *(uint *)(iVar4 + -4) = uVar3;
            piVar7 = (int *)piVar8[0x19];
            *piVar7 = param_8;
            piVar7[1] = 0;
            piVar8[0x19] = piVar8[0x19] + 8;
            piVar7 = *(int **)(pbVar5 + 4);
            goto LAB_0c22f4e0;
          }
          iVar4 = *(int *)(param_1 + 0x10);
          FUN_0c214a60(param_1,uVar3,*(undefined4 *)(iVar4 + 0x80),*(undefined4 *)(iVar4 + 0x84));
          *(int **)(iVar4 + 0x80) = piVar7;
          *(uint *)(iVar4 + 0x84) = uVar3;
          *(undefined4 *)(*(int *)(pbVar5 + 4) + 0x1c) = 1;
        }
        else {
LAB_0c22f594:
          piVar7 = piVar8;
          if (param_8 != 0) {
            iVar4 = *(int *)(param_1 + 0x10);
            if (piVar8 != (int *)0x0) {
              iVar6 = *piVar8;
              *piVar8 = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (*(char *)(iVar4 + 0x68) != '\x02')) {
                iVar6 = piVar8[2];
                piVar7 = (int *)piVar8[3];
                *(int **)(iVar6 + 4) = piVar7;
                *piVar7 = iVar6;
                piVar8[2] = 0;
                piVar8[3] = 0;
                piVar7 = *(int **)(iVar4 + 0x5c);
                *(int **)(iVar4 + 0x5c) = piVar8 + 2;
                piVar8[3] = (int)piVar7;
                piVar8[2] = iVar4 + 0x58;
                *piVar7 = (int)(piVar8 + 2);
                if (*(char *)(iVar4 + 0x68) == '\0') {
                  iVar6 = *(int *)(iVar4 + 0x5c);
                  *(undefined1 *)(iVar4 + 0x68) = 1;
                  while (iVar4 + 0x58 != iVar6) {
                    if (*(int *)(iVar6 + -8) != 0) {
                      FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
                      break;
                    }
                    FUN_0c216590(iVar4,iVar6 + -8);
                    iVar6 = *(int *)(iVar4 + 0x5c);
                  }
                  *(undefined1 *)(iVar4 + 0x68) = 0;
                }
              }
              pbVar5[4] = 0;
              pbVar5[5] = 0;
              pbVar5[6] = 0;
              pbVar5[7] = 0;
            }
            *pbVar5 = 4;
            goto LAB_0c22f546;
          }
LAB_0c22f4e0:
          piVar7[7] = 0;
        }
        *pbVar5 = 3;
        uVar9 = FUN_0c22f3c8(param_1,*(undefined4 *)(pbVar5 + 4));
        piVar7 = (int *)uVar9;
        piVar1 = *(int **)(pbVar5 + 4);
        *pbVar5 = 1;
        if (piVar1[8] != 0) {
          iVar4 = *piVar1;
          iVar6 = *(int *)(param_1 + 0x10);
          *piVar1 = iVar4 + -1;
          if ((iVar4 + -1 == 0) && (*(char *)(iVar6 + 0x68) != '\x02')) {
            FUN_0c216998(iVar6,piVar1);
          }
          pbVar5[4] = 0;
          pbVar5[5] = 0;
          pbVar5[6] = 0;
          pbVar5[7] = 0;
          *pbVar5 = 4;
          return uVar9;
        }
        if ((int)((ulonglong)uVar9 >> 0x20) == 0) {
          uVar2 = 0;
          if (piVar7 == (int *)0x2) {
            uVar2 = 2;
          }
          uVar9 = *(undefined8 *)(piVar8[0x19] + -8);
          *(undefined8 *)(piVar8[0x19] + -8) = 0x300000000;
          if (piVar7 == (int *)0x2) {
            *pbVar5 = 2;
          }
          *param_7 = uVar2;
          return uVar9;
        }
        FUN_0ca3dfe4(0x2cbe1774,0x4bb3);
      }
      else {
        if (uVar3 != 4) goto LAB_0c22f594;
LAB_0c22f546:
        if (param_8 == 1) {
          uVar9 = *(undefined8 *)param_6;
          if ((uint)param_6[1] < 0xfffffff5) {
            return *(undefined8 *)param_6;
          }
          *(int *)*param_6 = *(int *)*param_6 + 1;
          return uVar9;
        }
        if (param_8 != 2) {
          return 0x300000000;
        }
        piVar7 = (int *)*param_6;
        param_7 = (undefined4 *)param_6[1];
        if ((undefined4 *)0xfffffff4 < param_7) {
          *piVar7 = *piVar7 + 1;
        }
        pbVar5 = *(byte **)(param_1 + 0x10);
        if ((*(uint *)(pbVar5 + 0x84) < 0xfffffff5) ||
           (iVar4 = **(int **)(pbVar5 + 0x80) + -1, **(int **)(pbVar5 + 0x80) = iVar4, 0 < iVar4))
        goto LAB_0c22f57c;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
LAB_0c22f57c:
      *(int **)(pbVar5 + 0x80) = piVar7;
      *(undefined4 **)(pbVar5 + 0x84) = param_7;
      return 0x600000000;
    }
  }
  else {
    *param_7 = 1;
  }
  uVar2 = 0x2cbe2604;
FUN_0c22687c:
  uVar9 = FUN_0c226198(param_1,4,uVar2);
  return uVar9;
}


