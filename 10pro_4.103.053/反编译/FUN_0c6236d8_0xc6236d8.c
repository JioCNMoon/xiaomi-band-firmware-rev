// FUN_0c6236d8 @ 0xc6236d8  (thumb)

void FUN_0c6236d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596b58();
  if ((((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x18), piVar2 != (int *)0x0)) && (*piVar2 != 0))
     && (((char)piVar2[0xe] == '\x02' && (iVar1 = func_0x0c596428(param_2), -1 < iVar1)))) {
    (*(code *)0x1c05f925)(0xc62315d);
    return;
  }
  return;
}


