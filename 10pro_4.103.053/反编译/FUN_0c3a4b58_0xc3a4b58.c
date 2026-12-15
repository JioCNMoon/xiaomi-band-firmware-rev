// FUN_0c3a4b58 @ 0xc3a4b58  (thumb)

void FUN_0c3a4b58(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar3 = param_1[6];
  if (iVar3 == 0) {
    return;
  }
  iVar1 = param_1[0xe];
  uVar7 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x1c) + 0xc) + 0x14);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      piVar6 = *(int **)(iVar3 + (param_1[0xd] + iVar5) * 4);
      if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
        pbVar2 = *(byte **)(*(int *)(param_1[7] + 4) + iVar5 * 4);
        uVar4 = (uint)pbVar2 & 3;
        if (uVar4 == 0) {
          uVar4 = (uint)*pbVar2;
          if (uVar4 == 9) {
            uVar4 = (uint)*(byte **)(pbVar2 + 8) & 3;
            if (uVar4 != 0) goto LAB_0c3a4ba2;
            uVar4 = (uint)**(byte **)(pbVar2 + 8);
          }
          uVar4 = uVar4 & 3;
        }
LAB_0c3a4ba2:
        if (uVar4 == 2) {
          FUN_0c39fe48(uVar7,pbVar2,piVar6);
          FUN_0c3a067c(*piVar6);
          iVar1 = param_1[0xe];
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar1 <= iVar5) break;
      iVar3 = param_1[6];
    } while( true );
  }
  if (param_1[0xc] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[10] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(param_1[6]);
  param_1[6] = 0;
  return;
}


