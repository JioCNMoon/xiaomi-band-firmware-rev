// FUN_0c190e70 @ 0xc190e70  (thumb)

int FUN_0c190e70(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7,int param_8,int param_9)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  iStack_34 = *(int *)(param_1 + 0x34);
  uVar2 = param_2 * iStack_34;
  uVar8 = iStack_34 + uVar2;
  iVar9 = *(int *)(param_3 + 0xc) + param_8 + param_9;
  if (uVar2 < uVar8) {
    uVar11 = 0;
    uVar7 = uVar2;
    do {
      puVar10 = *(uint **)(*(int *)(param_1 + 0x3c) + uVar7 * 4);
      uVar5 = uVar11;
      if (puVar10 != (uint *)0x0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x44) + uVar11 * 4);
        piVar1 = (int *)(*(int *)(param_1 + 0x44) + uVar11 * 4);
        if (uVar11 < iStack_34 - 1U) {
          iVar6 = 0;
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x3c) + uVar7 * 4 + -4);
          do {
            puVar4 = puVar4 + 1;
            if (((int *)*puVar4 == (int *)0x0) || (-1 < *(int *)*puVar4 << 0x1f)) break;
            piVar1 = piVar1 + 1;
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + *piVar1;
            iVar6 = iVar6 + 1;
          } while (uVar5 < iStack_34 - 1U);
        }
        else {
          iVar6 = 0;
        }
        if ((*puVar10 & 2) == 0) {
          FUN_0c178108(auStack_30,puVar10 + 2,param_3,param_4,param_5,iVar3 - (param_6 + param_7),0)
          ;
          uVar7 = uVar7 + iVar6;
          iVar3 = iStack_2c + param_8 + param_9;
          if (iVar9 < iVar3) {
            iVar9 = iVar3;
          }
          iStack_34 = *(int *)(param_1 + 0x34);
          uVar8 = iStack_34 + uVar2;
        }
        else {
          iVar3 = *(int *)(param_3 + 0xc) + param_8 + param_9;
          uVar5 = uVar11;
          if (iVar9 < iVar3) {
            iVar9 = iVar3;
          }
        }
      }
      uVar7 = uVar7 + 1;
      uVar11 = uVar5 + 1;
    } while (uVar7 < uVar8);
  }
  return iVar9;
}


