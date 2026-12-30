// FUN_0c2b37a4 @ 0xc2b37a4  (thumb)

void FUN_0c2b37a4(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  
  iVar2 = *param_4;
  iVar3 = *(int *)(param_1 + 0x1c4) + *(int *)(param_2 + 4);
  uVar5 = (uint)*(byte *)(iVar3 + 0x8c);
  uVar8 = (uint)*(byte *)(iVar3 + 0x96);
  if (0 < *(int *)(param_1 + 0x138)) {
    iVar3 = 0;
    puVar7 = (undefined4 *)(param_3 + -4);
    do {
      while( true ) {
        uVar4 = *(uint *)(iVar2 + iVar3 * 4);
        puVar7 = puVar7 + 1;
        uVar6 = uVar4 + *(int *)(param_1 + 0x70);
        if ((uVar4 < uVar6) && (uVar5 != 0)) {
          puVar9 = (undefined1 *)*puVar7;
          do {
            iVar1 = func_0x0c4c8980(uVar4,*puVar9,uVar5);
            uVar4 = iVar1 + uVar5;
            puVar9 = puVar9 + 1;
          } while (uVar4 < uVar6);
        }
        if (uVar8 < 2) break;
        FUN_0c2bad04(iVar2,iVar3,iVar2,iVar3 + 1,uVar8 - 1,*(undefined4 *)(param_1 + 0x70));
        iVar3 = iVar3 + uVar8;
        if (*(int *)(param_1 + 0x138) <= iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + uVar8;
    } while (iVar3 < *(int *)(param_1 + 0x138));
  }
  return;
}


