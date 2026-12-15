// FUN_0c8dd8bc @ 0xc8dd8bc  (thumb)

undefined4 FUN_0c8dd8bc(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_118 [256];
  
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0ca483d0(param_1,auStack_118);
  if (iVar1 != 0) {
    param_1 = auStack_118;
  }
  piVar4 = (int *)0x2ce00fc0;
  iVar1 = 0x2cccea88;
  while( true ) {
    iVar2 = func_0x0c5975d8(iVar1);
    iVar3 = FUN_0ca4eea8(param_1,iVar1,iVar2);
    if ((iVar3 == 0) && ((*(char *)(iVar1 + iVar2 + -1) == '/' || (param_1[iVar2] == '\0')))) break;
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


