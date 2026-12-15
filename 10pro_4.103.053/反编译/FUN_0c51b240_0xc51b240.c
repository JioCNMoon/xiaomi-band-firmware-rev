// FUN_0c51b240 @ 0xc51b240  (thumb)

void FUN_0c51b240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_0c4c1a00(param_3,param_4,uRam20103f4c);
  if (iVar1 == 0) {
    return;
  }
  uVar8 = FUN_0c4c0ef4(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),param_5,param_4);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    FUN_0c4c1ab4(param_1,uVar2,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),param_5);
    uVar2 = extraout_r1_00;
  }
  piVar5 = *(int **)(iVar1 + 0x24);
  do {
    while( true ) {
      if ((int *)(iVar1 + 0x28) == piVar5) {
        return;
      }
      puVar6 = (undefined4 *)piVar5[8];
      for (puVar3 = (undefined4 *)piVar5[7]; puVar3 != puVar6; puVar3 = puVar3 + 2) {
        FUN_0c4c1ab4(param_1,uVar2,*puVar3,puVar3[1],param_5);
        uVar2 = extraout_r1;
      }
      piVar4 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) break;
      do {
        piVar5 = piVar4;
        piVar4 = (int *)*piVar5;
      } while ((int *)*piVar5 != (int *)0x0);
    }
    do {
      piVar4 = (int *)piVar5[2];
      bVar7 = piVar5 == (int *)*piVar4;
      piVar5 = piVar4;
      if (bVar7) break;
      piVar5 = (int *)piVar4[2];
    } while (piVar4 != (int *)*piVar5);
  } while( true );
}


