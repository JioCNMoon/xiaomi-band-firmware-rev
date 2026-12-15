// FUN_0c4f257c @ 0xc4f257c  (thumb)

void FUN_0c4f257c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    FUN_0c4c1ab4(param_2,uVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 param_3);
    uVar1 = extraout_r1_00;
  }
  piVar4 = *(int **)(param_1 + 0x24);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x28) == piVar4) {
        return;
      }
      puVar5 = (undefined4 *)piVar4[8];
      for (puVar2 = (undefined4 *)piVar4[7]; puVar2 != puVar5; puVar2 = puVar2 + 2) {
        FUN_0c4c1ab4(param_2,uVar1,*puVar2,puVar2[1],param_3);
        uVar1 = extraout_r1;
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar4[2];
      bVar6 = piVar4 == (int *)*piVar3;
      piVar4 = piVar3;
      if (bVar6) break;
      piVar4 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar4);
  } while( true );
}


