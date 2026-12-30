// FUN_0c0c6a28 @ 0xc0c6a28  (thumb)

void FUN_0c0c6a28(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = *param_1;
  iVar3 = *(int *)(iVar9 + 0x1fc);
  iVar6 = *(int *)(iVar9 + 0x200);
  if ((uint)param_1[6] <= param_2) {
    uVar8 = param_1[6] + 1;
    do {
      if (uVar8 < (uint)param_1[10]) {
        uVar8 = param_1[10];
      }
      uVar1 = param_1[0xb];
      iVar2 = param_1[0xc];
      if (uVar8 <= uVar1) {
        if (param_1[0xd] == 0) {
          do {
            uVar5 = uVar8 + iVar2;
            uVar7 = uVar5 & 0xffff;
            if (uVar7 < *(uint *)(iVar9 + 0x10)) {
              if (uVar7 != 0) goto LAB_0c0c6aca;
            }
            else {
              if ((int)uVar5 < 0) {
                if (-1 < (int)(uVar1 + iVar2)) {
                  uVar8 = -iVar2;
                  goto LAB_0c0c6a98;
                }
              }
              else if (0xffff < (int)uVar5) break;
              if ((int)(uVar1 + iVar2) < 0x10000) break;
              uVar8 = 0x10000 - iVar2;
            }
LAB_0c0c6a98:
            uVar8 = uVar8 + 1;
          } while (uVar8 <= uVar1);
        }
        else {
          puVar4 = (undefined1 *)(param_1[0xd] + (uVar8 - param_1[10]) * 2);
          bVar10 = puVar4 <= (undefined1 *)(iVar3 + iVar6);
          while (bVar10) {
            if ((CONCAT11(*puVar4,puVar4[1]) != 0) &&
               (uVar7 = (uint)CONCAT11(*puVar4,puVar4[1]) + iVar2 & 0xffff, uVar7 != 0))
            goto LAB_0c0c6aca;
            uVar8 = uVar8 + 1;
            bVar10 = uVar8 <= uVar1;
            puVar4 = puVar4 + 2;
          }
        }
      }
      iVar2 = FUN_0c0c6972(param_1,param_1[9] + 1);
    } while (-1 < iVar2);
  }
  uVar8 = 0xffffffff;
  uVar7 = 0;
LAB_0c0c6aca:
  param_1[6] = uVar8;
  param_1[7] = uVar7;
  return;
}


