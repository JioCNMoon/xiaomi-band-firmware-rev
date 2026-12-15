// FUN_0c3a4b5e @ 0xc3a4b5e  (thumb)

void FUN_0c3a4b5e(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = param_1[0xe];
  uVar6 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x1c) + 0xc) + 0x14);
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      piVar5 = *(int **)(param_3 + (param_1[0xd] + iVar4) * 4);
      if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
        pbVar2 = *(byte **)(*(int *)(param_1[7] + 4) + iVar4 * 4);
        uVar3 = (uint)pbVar2 & 3;
        if (uVar3 == 0) {
          uVar3 = (uint)*pbVar2;
          if (uVar3 == 9) {
            uVar3 = (uint)*(byte **)(pbVar2 + 8) & 3;
            if (uVar3 != 0) goto LAB_0c3a4ba2;
            uVar3 = (uint)**(byte **)(pbVar2 + 8);
          }
          uVar3 = uVar3 & 3;
        }
LAB_0c3a4ba2:
        if (uVar3 == 2) {
          FUN_0c39fe48(uVar6,pbVar2,piVar5);
          FUN_0c3a067c(*piVar5);
          iVar1 = param_1[0xe];
        }
      }
      iVar4 = iVar4 + 1;
      if (iVar1 <= iVar4) break;
      param_3 = param_1[6];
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


