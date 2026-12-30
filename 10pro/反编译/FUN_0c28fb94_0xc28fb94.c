// FUN_0c28fb94 @ 0xc28fb94  (thumb)

void FUN_0c28fb94(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar9 = *param_1;
  iVar8 = *(int *)(iVar9 + 0x1fc);
  iVar3 = *(int *)(iVar9 + 0x200);
  if ((uint)param_1[6] <= param_4) {
    uVar5 = param_1[10];
    uVar10 = param_1[6] + 1;
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
LAB_0c28fbd0:
    iVar1 = param_1[0xc];
    uVar2 = param_1[0xb];
    if (uVar10 <= uVar2) {
      if (param_1[0xd] == 0) {
        uVar5 = *(uint *)(iVar9 + 0x10);
        if ((int)(iVar1 + uVar2) < 0x10000) {
          if ((int)(iVar1 + uVar2) < 0) {
            do {
              uVar6 = iVar1 + uVar10 & 0xffff;
              if (uVar5 <= uVar6) break;
              if (uVar6 != 0) goto LAB_0c28fc06;
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar2);
          }
          else {
            do {
              uVar6 = uVar10 + iVar1 & 0xffff;
              if (uVar6 < uVar5) {
                if (uVar6 != 0) goto LAB_0c28fc06;
              }
              else {
                if (-1 < (int)(uVar10 + iVar1)) break;
                uVar10 = -iVar1;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar2);
          }
        }
        else {
          do {
            uVar6 = uVar10 + iVar1;
            uVar7 = uVar6 & 0xffff;
            if (uVar7 < uVar5) {
              if (uVar7 != 0) {
                param_1[6] = uVar10;
                param_1[7] = uVar7;
                return;
              }
            }
            else if ((int)uVar6 < 0) {
              uVar10 = -iVar1;
            }
            else {
              if (0xffff < (int)uVar6) break;
              uVar10 = 0x10000 - iVar1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 <= uVar2);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_1[0xd] + (uVar10 - uVar5) * 2);
        if (puVar4 <= (undefined1 *)(iVar8 + iVar3)) {
          do {
            uVar6 = (uint)CONCAT11(*puVar4,puVar4[1]) + iVar1 & 0xffff;
            if ((CONCAT11(*puVar4,puVar4[1]) != 0) && (uVar6 != 0)) {
LAB_0c28fc06:
              param_1[6] = uVar10;
              param_1[7] = uVar6;
              return;
            }
            uVar10 = uVar10 + 1;
            puVar4 = puVar4 + 2;
          } while (uVar10 <= uVar2);
        }
      }
    }
    iVar1 = FUN_0c28fac4(param_1,param_1[9] + 1);
    if (-1 < iVar1) {
      uVar5 = param_1[10];
      if (uVar10 < uVar5) {
        uVar10 = uVar5;
      }
      goto LAB_0c28fbd0;
    }
  }
  param_1[6] = -1;
  param_1[7] = 0;
  return;
}


