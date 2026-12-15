// FUN_0c216590 @ 0xc216590  (thumb)

void FUN_0c216590(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int unaff_r8;
  int unaff_r9;
  int *piVar10;
  
  uVar8 = *(byte *)(param_2 + 1) & 0xf;
  if (uVar8 == 1) {
    iVar2 = param_2[5];
    iVar1 = param_2[6];
    if (0 < iVar1) {
      iVar9 = 0;
      do {
        while( true ) {
          uVar8 = (uint)*(byte *)(iVar2 + iVar9);
          if (0xb1 < uVar8) {
            uVar8 = uVar8 + 0xf;
          }
          uVar6 = (uint)*(byte *)(uVar8 * 4 + 0x2cd89ff0);
          if (((*(byte *)(uVar8 * 4 + 0x2cd89ff3) - 0x17 < 5) &&
              (iVar5 = *(int *)(iVar2 + iVar9 + 1), 0xd3 < iVar5)) &&
             (piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4), iVar5 = *piVar4 + -1,
             *piVar4 = iVar5, iVar5 < 1)) break;
          iVar9 = iVar9 + uVar6;
          if (iVar1 <= iVar9) goto LAB_0c21671a;
        }
        iVar9 = iVar9 + uVar6;
        FUN_0c210220(param_1);
      } while (iVar9 < iVar1);
    }
LAB_0c21671a:
    iVar2 = param_2[8];
    if ((iVar2 != 0) &&
       (iVar1 = (uint)*(ushort *)(param_2 + 10) + (uint)*(ushort *)((int)param_2 + 0x2a), iVar1 != 0
       )) {
      iVar9 = 0;
      do {
        iVar2 = *(int *)(iVar2 + iVar9 * 0x10);
        if (iVar2 < 0xd4) {
          if (iVar1 <= iVar9 + 1) break;
        }
        else {
          piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4);
          iVar2 = *piVar4 + -1;
          *piVar4 = iVar2;
          if (iVar2 < 1) {
            FUN_0c210220(param_1);
          }
          iVar1 = (uint)*(ushort *)(param_2 + 10) + (uint)*(ushort *)((int)param_2 + 0x2a);
          if (iVar1 <= iVar9 + 1) break;
        }
        iVar9 = iVar9 + 1;
        iVar2 = param_2[8];
      } while( true );
    }
    iVar2 = param_2[0xe];
    if (0 < iVar2) {
      iVar1 = 0;
      do {
        piVar4 = *(int **)(param_2[0xd] + iVar1 * 8);
        if (0xfffffff4 < *(uint *)(param_2[0xd] + iVar1 * 8 + 4)) {
          iVar2 = *piVar4 + -1;
          *piVar4 = iVar2;
          if (iVar2 < 1) {
            FUN_0c2149a4(param_1);
          }
          iVar2 = param_2[0xe];
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    iVar2 = param_2[0xf];
    if (0 < iVar2) {
      iVar1 = 0;
      do {
        while (iVar9 = *(int *)(param_2[9] + iVar1 * 8 + 4), iVar9 < 0xd4) {
          iVar1 = iVar1 + 1;
          if (iVar2 <= iVar1) goto LAB_0c2167d2;
        }
        piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar9 * 4);
        iVar2 = *piVar4 + -1;
        *piVar4 = iVar2;
        if (iVar2 < 1) {
          FUN_0c210220(param_1);
        }
        iVar2 = param_2[0xf];
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
LAB_0c2167d2:
    if (param_2[0xc] != 0) {
      FUN_0c2171ec();
    }
    if (0xd3 < param_2[7]) {
      FUN_0c2122bc(param_1);
    }
    if ((int)((uint)*(byte *)((int)param_2 + 0x12) << 0x1d) < 0) {
      if (0xd3 < param_2[0x10]) {
        FUN_0c2122bc(param_1);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,param_2[0x14]);
      (**(code **)(param_1 + 4))(param_1 + 0x10,param_2[0x15]);
    }
  }
  else {
    if (uVar8 != 4) {
      if ((*(byte *)(param_2 + 1) & 0xf) != 0) goto LAB_0c216944;
      piVar10 = (int *)param_2[4];
      *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) | 2;
      piVar4 = piVar10 + 0xc;
      if (0 < piVar10[8]) {
        do {
          FUN_0c216508(param_1,param_2[5] + uVar8 * 8,*(byte *)((int)piVar4 + 3) >> 2);
          uVar8 = uVar8 + 1;
          piVar4 = piVar4 + 2;
        } while ((int)uVar8 < piVar10[8]);
      }
      uVar8 = param_1 + 0x10;
      (**(code **)(param_1 + 4))(uVar8,param_2[5]);
      iVar2 = *piVar10;
      *piVar10 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c215bc4(param_1,piVar10);
      }
      iVar2 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      if (iVar2 != 0) {
        do {
          if (**(int **)(iVar2 + 8) == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xb48a);
LAB_0c216972:
            FUN_0ca3dfe4(0x2cbe1774,0xb48b,0);
            goto LAB_0c21697e;
          }
          if (*(int *)(iVar2 + 4) != 0) goto LAB_0c216972;
          iVar1 = *(int *)(iVar2 + 0x18);
          piVar4 = *(int **)(iVar2 + 0x1c);
          *(int **)(iVar1 + 4) = piVar4;
          *piVar4 = iVar1;
          iVar1 = *(int *)(iVar2 + 0x10);
          piVar4 = *(int **)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(int **)(iVar1 + 4) = piVar4;
          *piVar4 = iVar1;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          iVar2 = *(int *)(iVar2 + 0xc);
        } while (iVar2 != 0);
        unaff_r9 = param_2[6];
        while (unaff_r9 != 0) {
          piVar4 = *(int **)(unaff_r9 + 0x28);
          uVar6 = *(uint *)(unaff_r9 + 0x2c);
          unaff_r8 = *(int *)(unaff_r9 + 0xc);
          if ((0xfffffff4 < uVar6) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
            switch(uVar6) {
            case 0xfffffff9:
              if (0x3f < *(byte *)((int)piVar4 + 0xb)) goto code_r0x0c216948;
              (**(code **)(param_1 + 4))(uVar8);
              break;
            default:
LAB_0c21693a:
              FUN_0ca4ef40(6,0,0x2cbe1960);
            case 0xfffffffd:
LAB_0c216944:
              FUN_0ca47fd4();
            case 0xfffffff8:
code_r0x0c216948:
              FUN_0c210220(param_1);
              break;
            case 0xfffffffe:
            case 0xffffffff:
              if (*(char *)(param_1 + 0x68) != '\x02') {
                iVar2 = piVar4[2];
                piVar10 = (int *)piVar4[3];
                *(int **)(iVar2 + 4) = piVar10;
                *piVar10 = iVar2;
                piVar4[2] = 0;
                piVar4[3] = 0;
                puVar7 = *(undefined4 **)(param_1 + 0x5c);
                *(int **)(param_1 + 0x5c) = piVar4 + 2;
                piVar4[2] = param_1 + 0x58;
                piVar4[3] = (int)puVar7;
                *puVar7 = piVar4 + 2;
                if (*(char *)(param_1 + 0x68) == '\0') {
                  iVar2 = *(int *)(param_1 + 0x5c);
                  *(undefined1 *)(param_1 + 0x68) = 1;
                  while (param_1 + 0x58 != iVar2) {
                    if (*(int *)(iVar2 + -8) != 0) {
                      FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
                      goto LAB_0c21693a;
                    }
                    FUN_0c216590(param_1,iVar2 + -8);
                    iVar2 = *(int *)(param_1 + 0x5c);
                  }
                  *(undefined1 *)(param_1 + 0x68) = 0;
                }
              }
            }
          }
          (**(code **)(param_1 + 4))(uVar8,unaff_r9);
          unaff_r9 = unaff_r8;
        }
LAB_0c21697e:
        param_2[6] = 0;
      }
      pcVar3 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_2 + 6) * 0x18 + 8)
      ;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,pcVar3,param_2,0xffffffff);
      }
      iVar2 = param_2[2];
      piVar4 = (int *)param_2[3];
      *(undefined2 *)((int)param_2 + 6) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      param_2[2] = 0;
      param_2[3] = 0;
      if ((*(char *)(param_1 + 0x68) != '\x02') || (*param_2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2166bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 4))(uVar8,param_2);
        return;
      }
      goto LAB_0c21680c;
    }
    if (param_2[8] == 0) {
      FUN_0c21590c();
    }
    if ((0xfffffff4 < (uint)param_2[0xb]) &&
       (iVar2 = *(int *)param_2[10] + -1, *(int *)param_2[10] = iVar2, iVar2 < 1)) {
      FUN_0c2149a4(param_1);
    }
    if ((0xfffffff4 < (uint)param_2[0xd]) &&
       (iVar2 = *(int *)param_2[0xc] + -1, *(int *)param_2[0xc] = iVar2, iVar2 < 1)) {
      FUN_0c2149a4(param_1);
    }
  }
  iVar2 = param_2[2];
  piVar4 = (int *)param_2[3];
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  if ((*(char *)(param_1 + 0x68) != '\x02') || (*param_2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2165fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
    return;
  }
LAB_0c21680c:
  iVar2 = *(int *)(param_1 + 0x58);
  *(int **)(iVar2 + 4) = param_2 + 2;
  param_2[2] = iVar2;
  param_2[3] = param_1 + 0x58;
  *(int **)(param_1 + 0x58) = param_2 + 2;
  return;
}


