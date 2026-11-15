//  @ 0xc2f003c  (thumb)

void FUN_0c2f003c(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_1c [8];
  
  func_0x0c06b0e8(7,0x2c6edbd3);
  cVar1 = cRam200d05e0;
  if (cRam200d05e0 != '\0') {
    return;
  }
  if (param_1 == (char *)0x0) {
    uVar3 = 0x2c6edbf4;
  }
  else {
    iVar2 = FUN_0c2e6b90();
    if (iVar2 != 2) {
      if (*param_1 != '\x01') {
        func_0x0c06b0e8(7,0x2c6edc33,*param_1);
        return;
      }
      if (*(char *)(*(int *)(param_1 + 0x18) + 4) == '\x04') {
        func_0x0c06b0e8(7,0x2c6edc54);
        FUN_0c2ef780();
        cRam200d05d0 = cVar1;
        acStack_1c[0] = '\x01';
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x18) + 4) != '\x05') {
          return;
        }
        func_0x0c06b0e8(7,0x2c6edc6e);
        FUN_0c2efff0();
        acStack_1c[0] = cVar1;
        cRam200d05d0 = '\x01';
      }
      if (piRam200d2260 == (int *)0x0) {
        return;
      }
      (**(code **)(*piRam200d2260 + 0x20))(piRam200d2260,acStack_1c);
      return;
    }
    uVar3 = 0x2c6edc17;
  }
  func_0x0c06b0e8(7,uVar3);
  return;
}


