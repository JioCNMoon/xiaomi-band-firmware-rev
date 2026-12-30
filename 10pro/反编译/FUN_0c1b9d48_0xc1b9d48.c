// FUN_0c1b9d48 @ 0xc1b9d48  (thumb)

void FUN_0c1b9d48(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r8;
  int unaff_r9;
  int *piVar9;
  
  uVar7 = *(byte *)(param_2 + 1) & 0xf;
  if (uVar7 == 1) {
    iVar2 = param_2[5];
    iVar1 = param_2[6];
    if (0 < iVar1) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar7 = (uint)*(byte *)(iVar2 + iVar8);
          if (0xb1 < uVar7) {
            uVar7 = uVar7 + 0xf;
          }
          uVar5 = (uint)*(byte *)(uVar7 * 4 + 0x2cce9038);
          if (((*(byte *)(uVar7 * 4 + 0x2cce903b) - 0x17 < 5) &&
              (iVar6 = *(int *)(iVar2 + iVar8 + 1), 0xd3 < iVar6)) &&
             (piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar6 * 4), iVar6 = *piVar4 + -1,
             *piVar4 = iVar6, iVar6 < 1)) break;
          iVar8 = iVar8 + uVar5;
          if (iVar1 <= iVar8) goto LAB_0c1b9ec8;
        }
        iVar8 = iVar8 + uVar5;
        FUN_0c1b3ab0(param_1);
      } while (iVar8 < iVar1);
    }
LAB_0c1b9ec8:
    iVar2 = param_2[8];
    if ((iVar2 != 0) &&
       (iVar1 = (uint)*(ushort *)(param_2 + 10) + (uint)*(ushort *)((int)param_2 + 0x2a), iVar1 != 0
       )) {
      iVar8 = 0;
      do {
        iVar2 = *(int *)(iVar2 + iVar8 * 0x10);
        if (iVar2 < 0xd4) {
          if (iVar1 <= iVar8 + 1) break;
        }
        else {
          piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4);
          iVar2 = *piVar4 + -1;
          *piVar4 = iVar2;
          if (iVar2 < 1) {
            FUN_0c1b3ab0(param_1);
          }
          iVar1 = (uint)*(ushort *)(param_2 + 10) + (uint)*(ushort *)((int)param_2 + 0x2a);
          if (iVar1 <= iVar8 + 1) break;
        }
        iVar8 = iVar8 + 1;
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
            FUN_0c1b81e0(param_1);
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
        while (iVar8 = *(int *)(param_2[9] + iVar1 * 8 + 4), iVar8 < 0xd4) {
          iVar1 = iVar1 + 1;
          if (iVar2 <= iVar1) goto LAB_0c1b9f80;
        }
        piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar8 * 4);
        iVar2 = *piVar4 + -1;
        *piVar4 = iVar2;
        if (iVar2 < 1) {
          FUN_0c1b3ab0(param_1);
        }
        iVar2 = param_2[0xf];
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
LAB_0c1b9f80:
    if (param_2[0xc] != 0) {
      FUN_0c1ba97c();
    }
    if (0xd3 < param_2[7]) {
      FUN_0c1b6408(param_1);
    }
    if ((int)((uint)*(byte *)((int)param_2 + 0x12) << 0x1d) < 0) {
      if (0xd3 < param_2[0x10]) {
        FUN_0c1b6408(param_1);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,param_2[0x14]);
      (**(code **)(param_1 + 4))(param_1 + 0x10,param_2[0x15]);
    }
  }
  else {
    if (uVar7 != 4) {
      if ((*(byte *)(param_2 + 1) & 0xf) != 0) goto LAB_0c1ba0ec;
      piVar9 = (int *)param_2[4];
      *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) | 2;
      iVar2 = piVar9[8];
      piVar4 = piVar9 + 0xc;
      if (0 < iVar2) {
        do {
          FUN_0c1b9cbc(param_1,param_2[5] + uVar7 * 8,*(byte *)((int)piVar4 + 3) >> 2,iVar2,param_4)
          ;
          iVar2 = piVar9[8];
          uVar7 = uVar7 + 1;
          piVar4 = piVar4 + 2;
        } while ((int)uVar7 < iVar2);
      }
      uVar7 = param_1 + 0x10;
      (**(code **)(param_1 + 4))(uVar7,param_2[5]);
      iVar2 = *piVar9;
      *piVar9 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b9394(param_1,piVar9);
      }
      iVar2 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      if (iVar2 != 0) {
        do {
          if (**(int **)(iVar2 + 8) == 0) {
            FUN_0c124180(0x2cb3a3ec,0xb4a0);
LAB_0c1ba11a:
            FUN_0c124180(0x2cb3a3ec,0xb4a1,0);
            goto LAB_0c1ba126;
          }
          if (*(int *)(iVar2 + 4) != 0) goto LAB_0c1ba11a;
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
          uVar5 = *(uint *)(unaff_r9 + 0x2c);
          unaff_r8 = *(int *)(unaff_r9 + 0xc);
          if ((0xfffffff4 < uVar5) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
            switch(uVar5) {
            case 0xfffffff9:
              if (0x3f < *(byte *)((int)piVar4 + 0xb)) goto code_r0x0c1ba0f0;
              (**(code **)(param_1 + 4))(uVar7);
              break;
            default:
LAB_0c1ba0e4:
              FUN_0c130d20(6,0x2cb3a5b4);
            case 0xfffffffd:
LAB_0c1ba0ec:
              heapcheck();
            case 0xfffffff8:
code_r0x0c1ba0f0:
              FUN_0c1b3ab0(param_1);
              break;
            case 0xfffffffe:
            case 0xffffffff:
              if (*(char *)(param_1 + 0x68) != '\x02') {
                iVar2 = piVar4[2];
                piVar9 = (int *)piVar4[3];
                *(int **)(iVar2 + 4) = piVar9;
                *piVar9 = iVar2;
                piVar4[2] = 0;
                piVar4[3] = 0;
                piVar9 = *(int **)(param_1 + 0x5c);
                *(int **)(param_1 + 0x5c) = piVar4 + 2;
                piVar4[2] = param_1 + 0x58;
                piVar4[3] = (int)piVar9;
                *piVar9 = (int)(piVar4 + 2);
                if (*(char *)(param_1 + 0x68) == '\0') {
                  iVar2 = *(int *)(param_1 + 0x5c);
                  *(undefined1 *)(param_1 + 0x68) = 1;
                  while (param_1 + 0x58 != iVar2) {
                    if (*(int *)(iVar2 + -8) != 0) {
                      FUN_0c124180(0x2cb3a3ec,0x1604,0);
                      goto LAB_0c1ba0e4;
                    }
                    FUN_0c1b9d48(param_1,iVar2 + -8);
                    iVar2 = *(int *)(param_1 + 0x5c);
                  }
                  *(undefined1 *)(param_1 + 0x68) = 0;
                }
              }
            }
          }
          (**(code **)(param_1 + 4))(uVar7,unaff_r9);
          unaff_r9 = unaff_r8;
        }
LAB_0c1ba126:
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
        (**(code **)(param_1 + 4))(uVar7,param_2);
        return;
      }
      goto LAB_0c1b9fba;
    }
    if (param_2[8] == 0) {
      FUN_0c1b90e0();
    }
    if ((0xfffffff4 < (uint)param_2[0xb]) &&
       (iVar2 = *(int *)param_2[10] + -1, *(int *)param_2[10] = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(param_1);
    }
    if ((0xfffffff4 < (uint)param_2[0xd]) &&
       (iVar2 = *(int *)param_2[0xc] + -1, *(int *)param_2[0xc] = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(param_1);
    }
  }
  iVar2 = param_2[2];
  piVar4 = (int *)param_2[3];
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  if ((*(char *)(param_1 + 0x68) != '\x02') || (*param_2 == 0)) {
    (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
    return;
  }
LAB_0c1b9fba:
  iVar2 = *(int *)(param_1 + 0x58);
  *(int **)(iVar2 + 4) = param_2 + 2;
  param_2[2] = iVar2;
  param_2[3] = param_1 + 0x58;
  *(int **)(param_1 + 0x58) = param_2 + 2;
  return;
}


