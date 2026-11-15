// to_attr_key @ 0xc8a8ea0  (FUN_0c3a2658)

undefined4 to_attr_key(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (*(char *)(iVar4 + 0x250) == '\0') {
    func_0x0c7a0580(&UNK_0c969409,iVar4,param_3,0,param_4);
    *(undefined1 *)(iVar4 + 0x250) = 1;
  }
  piVar1 = (int *)func_0x0c689664(0x20);
  piVar3 = *(int **)(param_1 + 0x20);
  *piVar1 = 0;
  if (piVar3 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar3 == (int *)(param_1 + 0x10)) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar1[6] = iVar2;
  }
  piVar1[1] = iVar4 + 0x260;
  iVar2 = *(int *)(iVar4 + 0x260);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(iVar4 + 0x260) = piVar1;
  *(int *)(iVar4 + 0x268) = *(int *)(iVar4 + 0x268) + 1;
  return 0;
}


