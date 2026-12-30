// FUN_0c136e10 @ 0xc136e10  (thumb)

int * FUN_0c136e10(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar9 = iVar6 + 0x28;
  FUN_0c126a80(iVar9);
  piVar1 = (int *)FUN_0c136d68(iVar6,*(undefined4 *)(iVar6 + 8),*(int *)(iVar6 + 0xc) + param_2);
  if (piVar1 != (int *)0x0) {
    uVar7 = *(uint *)(iVar6 + 0x4c);
    uVar4 = *(uint *)(iVar6 + 0x50);
    uVar8 = uVar7 >> (uVar4 & 0xff);
    if (uVar8 < *(uint *)(iVar6 + 0x54)) {
      iVar5 = *(int *)(iVar6 + 0x58);
      iVar3 = *(int *)(iVar5 + uVar8 * 4);
      if (iVar3 == 0) {
        uVar2 = FUN_0c136d68(iVar6,4,0xc << (uVar4 & 0xff));
        *(undefined4 *)(iVar5 + uVar8 * 4) = uVar2;
        iVar3 = *(int *)(*(int *)(iVar6 + 0x58) + uVar8 * 4);
      }
      iVar5 = (uVar7 - (uVar8 << (uVar4 & 0xff))) * 0xc;
      *(int *)(iVar3 + iVar5) = param_1;
      *(int **)(*(int *)(*(int *)(iVar6 + 0x58) + uVar8 * 4) + iVar5 + 4) = piVar1;
      *(int *)(iVar5 + *(int *)(*(int *)(iVar6 + 0x58) + uVar8 * 4) + 8) =
           *(int *)(iVar6 + 0xc) + param_2;
      iVar3 = *(int *)(iVar6 + 0x4c);
      *(int *)(iVar6 + 0x4c) = iVar3 + 1;
      *piVar1 = iVar3;
      FUN_0c126ba0(iVar9);
      return (int *)((int)piVar1 + *(int *)(iVar6 + 0xc));
    }
    FUN_0c124180(0x2cb2a778,0x101,0);
  }
  FUN_0c126ba0(iVar9);
  return piVar1;
}


