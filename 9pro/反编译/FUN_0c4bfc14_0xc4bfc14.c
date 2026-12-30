// FUN_0c4bfc14 @ 0xc4bfc14  (thumb)

void FUN_0c4bfc14(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x200edcd4;
  while( true ) {
    if ((*piVar1 != -1) && (*piVar1 == param_1)) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
    if (iVar2 == 4) {
      return;
    }
  }
  *(undefined4 *)(iVar2 * 4 + 0x200edcd4) = 0xffffffff;
  return;
}


