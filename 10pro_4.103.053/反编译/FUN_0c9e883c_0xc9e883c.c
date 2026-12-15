// FUN_0c9e883c @ 0xc9e883c  (thumb)

int FUN_0c9e883c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iStack_24;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_2 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca66e94(0,&iStack_24);
    piVar2 = piRam2012d694;
    if (-1 < iVar1) {
      if (iStack_24 < 1) {
        iStack_24 = 100;
      }
      *(int *)(param_1 + 0xb4) = iStack_24;
      if (piVar2 == (int *)0x0) {
        iVar1 = -2;
      }
      else {
        do {
          iVar1 = (*(code *)piVar2[1])(param_1,param_2,param_3,param_4);
          if (iVar1 == 0) {
            *(int *)(param_1 + 0xc0) = piVar2[2];
            return 0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  return iVar1;
}


