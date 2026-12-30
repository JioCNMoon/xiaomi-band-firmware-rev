// FUN_0c3c9e6c @ 0xc3c9e6c  (thumb)

void FUN_0c3c9e6c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(4,0x2c74ec70,0x2c74ea2c,0x2c750970);
  }
  else {
    if (4 < *(byte *)(param_1 + 9)) {
      FUN_0c3c7040();
      FUN_0c3c7080(param_1);
      FUN_0c3c9da0(param_1);
    }
    iVar1 = param_1[0xf];
    iVar2 = param_1[0x10];
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar2 + 0x3c) = iVar1;
    piVar3 = param_1;
    do {
      if ((code *)piVar3[0xc] != (code *)0x0) {
        (*(code *)piVar3[0xc])(param_1,2,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


