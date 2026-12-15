// FUN_0c8a2f00 @ 0xc8a2f00  (thumb)

int FUN_0c8a2f00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 8) == param_3) break;
    iVar3 = func_0x0c597628(iVar1);
  }
  return iVar3;
}


