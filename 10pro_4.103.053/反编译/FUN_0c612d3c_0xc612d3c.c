// FUN_0c612d3c @ 0xc612d3c  (thumb)

void FUN_0c612d3c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c5976f0(param_1);
  do {
    if (iVar1 == 0) {
LAB_0c612d64:
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x280004;
      (*pcRam200eae94)(auStack_44);
      return;
    }
    piVar3 = *(int **)(iVar1 + 0x18);
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      if ((((iVar1 != 0) && ((int *)piVar3[0xc] != (int *)0x0)) && (-1 < iVar2)) &&
         (iVar2 < *(int *)piVar3[0xc])) {
        (**(code **)(iVar1 + 0x44))(iVar1,0);
        (**(code **)(*piVar3 + 0x50))(*piVar3,piVar3[0xc] + iVar2 * 0x28 + 8);
      }
      goto LAB_0c612d64;
    }
    iVar1 = func_0x0c597298();
  } while( true );
}


