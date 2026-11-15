// update_label @ 0xc374c34  (thumb)

undefined4 update_label(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = func_0x0c356b58(param_2);
  piVar2 = *(int **)(iVar1 + 0x44);
  while( true ) {
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      uVar3 = piVar2[5];
      if (uVar3 < param_3 || param_3 - uVar3 < (uint)((uint)piVar2[4] <= *(uint *)(param_1 + 4)))
      break;
      piVar2 = (int *)*piVar2;
    }
    if (param_3 < uVar3 || uVar3 - param_3 < (uint)(*(uint *)(param_1 + 4) <= (uint)piVar2[4]))
    break;
    piVar2 = (int *)piVar2[1];
  }
  return 1;
}


