// FUN_0c5ec534 @ 0xc5ec534  (thumb)

void FUN_0c5ec534(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  undefined1 auStack_24 [8];
  
  iVar3 = *(int *)(param_1 + 4);
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar4 = *(int **)(iVar3 + 0x10);
  do {
    while( true ) {
      if ((int *)(iVar3 + 0x14) == piVar4) {
        FUN_0c5eff5c();
                    /* WARNING: Could not recover jumptable at 0x0c5f013a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 4))(param_2);
        return;
      }
      piVar7 = (int *)piVar4[4];
      iVar1 = (**(code **)(*piVar7 + 0x28))(piVar7,param_2);
      if (iVar1 != 0) {
        param_2[4] = (int)piVar7;
        piVar4 = (int *)FUN_0c9c1e5c(0xc);
        iVar1 = *(int *)(iVar3 + 0xc4);
        piVar4[1] = iVar3 + 0xc4;
        piVar4[2] = (int)param_2;
        *piVar4 = iVar1;
        *(int **)(iVar1 + 4) = piVar4;
        *(int **)(iVar3 + 0xc4) = piVar4;
        *(int *)(iVar3 + 0xcc) = *(int *)(iVar3 + 0xcc) + 1;
        iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar5 = (uint)uRam2cdbc2d8;
        uVar6 = *(undefined4 *)(iVar1 * 4 + 0x200d77e4);
        auStack_24[0] = 0;
        uVar2 = FUN_0c287554(*(undefined4 *)(iVar3 + 0xd0),auStack_24,uVar5);
        if (uVar2 != uVar5) {
          FUN_0ca4ef40(3,0,0x2cc3f860,0x2cc3f7dc,0x2cc3f878,uVar6,0xffffffff);
        }
        return;
      }
      piVar7 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar7;
        piVar7 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar7 = (int *)piVar4[2];
      bVar8 = piVar4 == (int *)*piVar7;
      piVar4 = piVar7;
      if (bVar8) break;
      piVar4 = (int *)piVar7[2];
    } while (piVar7 != (int *)*piVar4);
  } while( true );
}


