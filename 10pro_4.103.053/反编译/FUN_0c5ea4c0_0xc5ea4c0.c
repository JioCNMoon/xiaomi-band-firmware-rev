// FUN_0c5ea4c0 @ 0xc5ea4c0  (thumb)

void FUN_0c5ea4c0(undefined4 param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  if (*param_2 != '\n') {
    return;
  }
  iVar7 = *(int *)(param_3 + 4);
  piVar1 = (int *)FUN_0c5eff8c(2);
  if (piVar1 == (int *)0x0) {
    uStack_20 = 0x2cc3f3f4;
    FUN_0ca4ef40(3,0,0x2cc3f3d0,0x2cc3f36c);
    return;
  }
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2,*(int *)(param_2 + 4) + 0x14);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar4 = *(int **)(iVar7 + 0x10);
  do {
    while( true ) {
      if ((int *)(iVar7 + 0x14) == piVar4) {
        FUN_0c5eff5c();
                    /* WARNING: Could not recover jumptable at 0x0c5f013a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 4))(piVar1);
        return;
      }
      piVar8 = (int *)piVar4[4];
      iVar2 = (**(code **)(*piVar8 + 0x28))(piVar8,piVar1);
      if (iVar2 != 0) {
        piVar1[4] = (int)piVar8;
        piVar4 = (int *)FUN_0c9c1e5c(0xc);
        iVar2 = *(int *)(iVar7 + 0xc4);
        piVar4[1] = iVar7 + 0xc4;
        piVar4[2] = (int)piVar1;
        *piVar4 = iVar2;
        *(int **)(iVar2 + 4) = piVar4;
        *(int **)(iVar7 + 0xc4) = piVar4;
        *(int *)(iVar7 + 0xcc) = *(int *)(iVar7 + 0xcc) + 1;
        iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
        uVar5 = (uint)uRam2cdbc2d8;
        uVar6 = *(undefined4 *)(iVar2 * 4 + 0x200d77e4);
        auStack_24[0] = 0;
        uVar3 = FUN_0c287554(*(undefined4 *)(iVar7 + 0xd0),auStack_24,uVar5);
        if (uVar3 != uVar5) {
          FUN_0ca4ef40(3,0,0x2cc3f860,0x2cc3f7dc,0x2cc3f878,uVar6,0xffffffff);
        }
        return;
      }
      piVar8 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar8;
        piVar8 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar8 = (int *)piVar4[2];
      bVar9 = piVar4 == (int *)*piVar8;
      piVar4 = piVar8;
      if (bVar9) break;
      piVar4 = (int *)piVar8[2];
    } while (piVar8 != (int *)*piVar4);
  } while( true );
}


