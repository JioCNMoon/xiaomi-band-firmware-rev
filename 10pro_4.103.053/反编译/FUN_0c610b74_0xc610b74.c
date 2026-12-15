// FUN_0c610b74 @ 0xc610b74  (thumb)

void FUN_0c610b74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined1 auStack_48 [6];
  undefined2 uStack_42;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    iVar2 = func_0x0c597408(param_1);
    iVar1 = func_0x0c5976f0(param_1);
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 != 0) {
        piVar3 = *(int **)(iVar1 + 0x24);
        if (((piVar3 != (int *)0x0) && (-1 < iVar2)) && (iVar2 < *piVar3)) {
          func_0x0c595e00(auStack_48,0);
          uStack_1c = 0;
          func_0x0c596958(auStack_48,piVar3 + iVar2 * 10 + 2,0x28);
          iVar1 = *(int *)(iVar1 + 0x18);
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0x4c))(iVar1,auStack_48);
          }
          func_0x0c596e18(auStack_74,0,0x2c);
          uStack_70 = 0x280004;
          (*pcRam200eae94)(auStack_74);
          return;
        }
        break;
      }
      iVar1 = func_0x0c597298();
    }
    iVar1 = func_0x0c596998(param_1);
    if (iVar1 == 7) {
      func_0x0c596e18(auStack_48,0,0x2c);
      uStack_42 = 0x28;
      (*pcRam200eae94)(auStack_48);
    }
  }
  return;
}


