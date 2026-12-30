// FUN_0c0e0d28 @ 0xc0e0d28  (thumb)

int FUN_0c0e0d28(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char acStack_24 [4];
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_2 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c145ccc(0,acStack_24);
    piVar2 = piRam200ee888;
    if (-1 < iVar1) {
      if (acStack_24[0] == '\0') {
        acStack_24[0] = 'd';
      }
      *(char *)(param_1 + 0xb4) = acStack_24[0];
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


