// FUN_0c07c388 @ 0xc07c388  (thumb)

int FUN_0c07c388(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint in_r12;
  
  if ((param_1 == 0) || (iVar8 = *(int *)(param_1 + 4), iVar8 == 0)) {
    iVar8 = FUN_0c0a9fa0(2,0x2cb34904,0xce,0x2cce047c,0x2cb349dc);
    return iVar8;
  }
  uVar7 = (uint)*(ushort *)(*(int **)(iVar8 + 8) + 0xc);
  if (uVar7 != 0) {
    iVar2 = **(int **)(iVar8 + 8);
    uVar6 = 0;
    piVar4 = (int *)(iVar2 + -4);
    do {
      piVar4 = piVar4 + 1;
      if (param_1 == *piVar4) {
        if ((int)param_2 < 0) {
          param_2 = param_2 + uVar7;
          if ((int)param_2 < 0) {
            return param_1;
          }
          if ((int)uVar7 <= (int)param_2) {
            return param_1;
          }
        }
        else if ((int)uVar7 <= (int)param_2) {
          return param_1;
        }
        if (param_2 != uVar6) {
          if ((int)param_2 < (int)uVar6) {
            *(undefined4 *)(iVar2 + (uVar6 + 0x3fffffff) * 4 + 4) =
                 *(undefined4 *)(iVar2 + (uVar6 + 0x3fffffff) * 4);
            if ((int)param_2 < (int)(uVar6 - 1)) {
              iVar2 = (uVar6 + 0x3ffffffe) * 4;
              do {
                puVar1 = (undefined4 *)(**(int **)(iVar8 + 8) + iVar2);
                iVar5 = **(int **)(iVar8 + 8) + iVar2;
                iVar2 = iVar2 + -4;
                *(undefined4 *)(iVar5 + 4) = *puVar1;
              } while ((param_2 + 0x3fffffff) * 4 - iVar2 != 0);
            }
          }
          else {
            iVar5 = uVar6 + 1;
            *(undefined4 *)(iVar2 + iVar5 * 4 + -4) = *(undefined4 *)(iVar2 + iVar5 * 4);
            if (iVar5 < (int)param_2) {
              iVar2 = (uVar6 + 2) * 4;
              do {
                puVar1 = (undefined4 *)(**(int **)(iVar8 + 8) + iVar2);
                iVar5 = **(int **)(iVar8 + 8) + iVar2;
                iVar2 = iVar2 + 4;
                *(undefined4 *)(iVar5 + -4) = *puVar1;
              } while ((param_2 + 1) * 4 - iVar2 != 0);
            }
          }
          *(int *)(**(int **)(iVar8 + 8) + param_2 * 4) = param_1;
          func_0x0c0c7dd0(iVar8,0x25,0);
          param_1 = FUN_0c078744(iVar8);
        }
        return param_1;
      }
      uVar6 = uVar6 + 1;
      in_r12 = param_2;
    } while (uVar6 != uVar7);
  }
  uVar3 = 0xab;
  FUN_0c0a9fa0(3,0x2cb34904,0x1ab,0x2cce0454,0x2cb348d4,0x2cb3f80c);
  FUN_0c0a8480();
  *(undefined1 *)(in_r12 - 0xb3) = uVar3;
  iVar8 = 0x21292200;
  do {
    iVar2 = iVar8;
    iVar8 = *(int *)(iVar2 + 4);
  } while (iVar8 != 0);
  return iVar2;
}


