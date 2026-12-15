// FUN_0c3cb468 @ 0xc3cb468  (thumb)

void FUN_0c3cb468(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if (iVar1 == 1) {
    iVar1 = func_0x0c597770();
    if (iVar1 != 0) {
      uVar5 = func_0x0c596bc8();
      *(undefined4 *)(iVar2 + 0x78) = uVar5;
      func_0x0c5968d0(iVar1,&iStack_18);
      *(int *)(iVar2 + 0x70) = iStack_18;
      *(undefined4 *)(iVar2 + 0x74) = uStack_14;
      return;
    }
  }
  else if (((iVar1 == 4) && (uVar3 = func_0x0c596b50(*(undefined4 *)(iVar2 + 0x78)), uVar3 < 0xfa))
          && (piVar4 = *(int **)(iVar2 + 0x48), piVar4 != (int *)0x0)) {
    iStack_18 = iVar2;
    (**(code **)(*piVar4 + 0x18))(piVar4,&iStack_18);
    return;
  }
  return;
}


