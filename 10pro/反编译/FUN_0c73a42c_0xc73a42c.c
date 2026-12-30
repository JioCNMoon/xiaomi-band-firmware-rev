// FUN_0c73a42c @ 0xc73a42c  (thumb)

void FUN_0c73a42c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*piRam2013bdb4 + 0x10);
  do {
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)piVar1[-2];
  } while (((*piVar1 != param_1) || ((char)piVar1[3] != -0x3d)) ||
          (*(char *)((int)piVar1 + 0xd) != *param_2));
  FUN_0c73b790(piVar1,param_2[1],piVar1,piVar2,param_4);
  return;
}


