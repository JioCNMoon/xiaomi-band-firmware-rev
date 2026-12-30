// FUN_0c2f003c @ 0xc2f003c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2f003c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];
  
  FUN_0c06b0e8(7,0x2c6edbd3);
  if (*_FUN_0c2f00c8 != '\0') {
    return;
  }
  if (param_1 == (char *)0x0) {
    uVar2 = 0x2c6edbf4;
  }
  else {
    iVar1 = FUN_0c2e6b90();
    if (iVar1 != 2) {
      if (*param_1 != '\x01') {
        FUN_0c06b0e8(7,0x2c6edc33,*param_1);
        return;
      }
      if (*(char *)(*(int *)(param_1 + 0x18) + 4) == '\x04') {
        FUN_0c06b0e8(7,0x2c6edc54);
        FUN_0c2ef780();
        uRam200d05d0 = 0;
        auStack_1c[0] = 1;
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x18) + 4) != '\x05') {
          return;
        }
        FUN_0c06b0e8(7,0x2c6edc6e);
        FUN_0c2efff0();
        auStack_1c[0] = 0;
        uRam200d05d0 = 1;
      }
      if (piRam200d2260 == (int *)0x0) {
        return;
      }
      (**(code **)(*piRam200d2260 + 0x20))(piRam200d2260,auStack_1c);
      return;
    }
    uVar2 = 0x2c6edc17;
  }
  FUN_0c06b0e8(7,uVar2);
  return;
}


