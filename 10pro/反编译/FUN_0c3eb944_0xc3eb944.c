// FUN_0c3eb944 @ 0xc3eb944  (thumb)

void FUN_0c3eb944(int param_1,int *param_2)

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
        FUN_0c3f0678(param_2);
        return;
      }
      piVar6 = (int *)piVar3[4];
      iVar1 = (**(code **)(*piVar6 + 0x24))(piVar6,param_2);
      if (iVar1 != 0) {
        param_2[4] = (int)piVar6;
        piVar3 = (int *)FUN_0c689664(0xc);
        iVar1 = *(int *)(param_1 + 0x868);
        piVar3[1] = param_1 + 0x868;
        piVar3[2] = (int)param_2;
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *(int **)(param_1 + 0x868) = piVar3;
        *(int *)(param_1 + 0x870) = *(int *)(param_1 + 0x870) + 1;
        iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar4 = (uint)uRam2cd11330;
        uVar5 = *(undefined4 *)(iVar1 * 4 + 0x200ce8bc);
        auStack_24[0] = 0;
        uVar2 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x874),auStack_24,uVar4);
        if (uVar2 == uVar4) {
          return;
        }
        FUN_0c130d20(3,0x2cb8155c,0x2cb814d0,0x2cb81544,uVar5,0xffffffff);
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


