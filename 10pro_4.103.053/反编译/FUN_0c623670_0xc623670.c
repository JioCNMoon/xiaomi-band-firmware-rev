// FUN_0c623670 @ 0xc623670  (thumb)

void FUN_0c623670(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596b58();
  if ((((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x18), piVar2 != (int *)0x0)) && (*piVar2 != 0))
     && ((((char)piVar2[0xe] == '\x02' && (iVar1 = func_0x0c595db0(param_2), iVar1 != 0)) &&
         (*(char *)(iVar1 + 0xca) != '\0')))) {
    FUN_0ca4ef40(6,0,0x2cc4d378,0x2cc4a27c,0x2cdc71fc);
    (*(code *)0x1c05f925)(0xc6231a5,0);
    return;
  }
  return;
}


