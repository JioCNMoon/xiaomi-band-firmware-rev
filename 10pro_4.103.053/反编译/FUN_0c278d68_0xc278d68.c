// FUN_0c278d68 @ 0xc278d68  (thumb)

int FUN_0c278d68(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  
  iVar1 = FUN_0ca5d1e8();
  if (iVar1 == -1) {
    piVar9 = (int *)FUN_0ca40254();
    return -*piVar9;
  }
  uVar5 = *(uint *)(param_2 + 0x14);
  if ((0xb < uVar5) && (piVar2 = *(int **)(param_2 + 0x10), piVar9 = piVar2, piVar2 != (int *)0x0))
  {
    do {
      iVar6 = *piVar9;
      if (piVar9[2] == 1) {
        piVar3 = piVar9 + 3;
        if (piVar9 + 3 < (int *)((int)piVar9 + iVar6)) {
          do {
            piVar2 = piVar3 + 1;
            iVar8 = *piVar3;
            do {
              iVar4 = FUN_0ca26840(iVar8,8,1);
              if (iVar4 != -1) {
                if (iVar4 == 0) goto LAB_0c278dda;
                break;
              }
              piVar3 = (int *)FUN_0ca40254();
            } while (*piVar3 == 4);
            FUN_0ca40254();
LAB_0c278dda:
            piVar3 = piVar2;
          } while (piVar2 < (int *)((int)piVar9 + iVar6));
          piVar2 = *(int **)(param_2 + 0x10);
          uVar5 = *(uint *)(param_2 + 0x14);
          iVar6 = *piVar9;
        }
      }
      uVar7 = iVar6 + 3U & 0xfffffffc;
      piVar9 = (int *)((int)piVar9 + uVar7);
    } while ((0xb < uVar7) && ((uint)((int)piVar9 + (0xc - (int)piVar2)) <= uVar5));
  }
  return iVar1;
}


