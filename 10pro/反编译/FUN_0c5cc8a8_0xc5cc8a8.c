// FUN_0c5cc8a8 @ 0xc5cc8a8  (thumb)

void FUN_0c5cc8a8(char *param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  
  FUN_0c130d20(7,0x2cbf3c90);
  if (cRam20121555 == '\0') {
    iVar1 = FUN_0c3fe560();
    if (iVar1 == 2) {
      FUN_0c130d20(7,0x2cbf3cb4);
    }
    else {
      if (*param_1 != '\x01') {
        FUN_0c130d20(7,0x2cbf3cd0,*param_1);
        return;
      }
      if (*(char *)(*(int *)(param_1 + 0x18) + 4) == '\x04') {
        FUN_0c130d20(7,0x2cbf3cf4);
        FUN_0c5cc6b0();
        auStack_1c[0] = 1;
        uRam200dd050 = 0;
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x18) + 4) != '\x05') {
          return;
        }
        FUN_0c130d20(7,0x2cbf3d10);
        if (iRam20121fa4 != 0) {
          FUN_0c5cc75c();
        }
        uRam200dd050 = 1;
        auStack_1c[0] = 0;
      }
      if (piRam20121f08 != (int *)0x0) {
        (**(code **)(*piRam20121f08 + 0x20))(piRam20121f08,auStack_1c);
      }
    }
  }
  return;
}


