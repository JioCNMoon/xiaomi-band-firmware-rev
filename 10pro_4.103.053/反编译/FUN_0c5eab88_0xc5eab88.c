// FUN_0c5eab88 @ 0xc5eab88  (thumb)

void FUN_0c5eab88(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_24 [8];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x14) == piVar3) {
        FUN_0c5eff5c();
                    /* WARNING: Could not recover jumptable at 0x0c5f013a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 4))(param_2);
        return;
      }
      piVar6 = (int *)piVar3[4];
      iVar1 = (**(code **)(*piVar6 + 0x28))(piVar6,param_2);
      if (iVar1 != 0) {
        param_2[4] = (int)piVar6;
        piVar3 = (int *)FUN_0c9c1e5c(0xc);
        iVar1 = *(int *)(param_1 + 0xc4);
        piVar3[1] = param_1 + 0xc4;
        piVar3[2] = (int)param_2;
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *(int **)(param_1 + 0xc4) = piVar3;
        *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
        iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar4 = (uint)uRam2cdbc2d8;
        uVar5 = *(undefined4 *)(iVar1 * 4 + 0x200d77e4);
        auStack_24[0] = 0;
        uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0xd0),auStack_24,uVar4);
        if (uVar2 != uVar4) {
          FUN_0ca4ef40(3,0,0x2cc3f860,0x2cc3f7dc,0x2cc3f878,uVar5,0xffffffff);
        }
        return;
      }
      piVar6 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar6;
        piVar6 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
    do {
      piVar6 = (int *)piVar3[2];
      bVar7 = piVar3 == (int *)*piVar6;
      piVar3 = piVar6;
      if (bVar7) break;
      piVar3 = (int *)piVar6[2];
    } while (piVar6 != (int *)*piVar3);
  } while( true );
}


