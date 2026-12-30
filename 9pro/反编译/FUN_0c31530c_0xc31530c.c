// FUN_0c31530c @ 0xc31530c  (thumb)

void FUN_0c31530c(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*piRam200d4e84 + 0x10);
  do {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)piVar2[-2];
  } while (((*piVar2 != param_1) || ((char)piVar2[3] != -0x3d)) ||
          (*(char *)((int)piVar2 + 0xd) != *param_2));
  FUN_0c313cf0(piVar2,param_2[1]);
  return;
}


