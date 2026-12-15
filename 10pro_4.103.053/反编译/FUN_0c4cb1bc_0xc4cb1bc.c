// FUN_0c4cb1bc @ 0xc4cb1bc  (thumb)

void FUN_0c4cb1bc(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c4c0220();
  puVar2 = (undefined4 *)param_1[6];
  puVar4 = (undefined4 *)param_1[7];
  while (puVar3 = puVar2, puVar4 != puVar2) {
    while( true ) {
      puVar2 = puVar3 + 1;
      piVar1 = (int *)*puVar3;
      (**(code **)(*piVar1 + 0x10))(piVar1);
      if ((param_1[0xd] & 0xf00U) == 0x100) break;
      (**(code **)(*piVar1 + 0x1c))(piVar1);
      puVar3 = puVar2;
      if (puVar4 == puVar2) goto LAB_0c4cb1f4;
    }
  }
LAB_0c4cb1f4:
                    /* WARNING: Could not recover jumptable at 0x0c4cb200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))(param_1);
  return;
}


