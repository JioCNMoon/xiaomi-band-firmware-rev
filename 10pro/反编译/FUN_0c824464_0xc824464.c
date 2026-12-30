// FUN_0c824464 @ 0xc824464  (thumb)

undefined4 FUN_0c824464(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x19c);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0) {
        iVar2 = piVar1[0xf];
      }
      else {
        iVar2 = (int)piVar1 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x40))();
    }
    iVar2 = func_0x0c4c9518(iVar2,param_2);
    if (iVar2 == 0) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 0x19c);
    }
  }
  return 0;
}


