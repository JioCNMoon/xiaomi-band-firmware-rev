// FUN_0c7b0adc @ 0xc7b0adc  (thumb)

void FUN_0c7b0adc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  piVar3 = *(int **)(param_1 + 8);
  uVar1 = param_2;
  do {
    while( true ) {
      if ((int *)(param_1 + 0xc) == piVar3) {
        return;
      }
      iVar4 = piVar3[5];
      FUN_0c1bae48(param_2,uVar1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),param_3
                  );
      FUN_0c1bae48(param_2,extraout_r1,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                   param_3);
      FUN_0c1bae48(param_2,extraout_r1_00,*(undefined4 *)(iVar4 + 0x20),
                   *(undefined4 *)(iVar4 + 0x24),param_3);
      piVar2 = (int *)piVar3[1];
      uVar1 = extraout_r1_01;
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while (piVar2 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar3[2];
      bVar5 = piVar3 == (int *)*piVar2;
      piVar3 = piVar2;
      if (bVar5) break;
      piVar3 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar3);
  } while( true );
}


