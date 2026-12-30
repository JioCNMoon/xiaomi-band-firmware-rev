// FUN_0c11bc14 @ 0xc11bc14  (thumb)

undefined4 FUN_0c11bc14(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cStack_1d;
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_0c11ba38();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0xe4) == 0)) {
    uVar2 = *(uint *)(param_1 + 0xf4);
    uVar3 = 1;
    if (uVar2 <= *(uint *)(param_1 + 0xf8)) {
      do {
        while (FUN_0c11ca34(param_1,uVar2,&cStack_1d,auStack_1c), cStack_1d == '\t') {
          uVar2 = uVar2 + 1;
          if (*(uint *)(param_1 + 0xf8) < uVar2) {
            return 1;
          }
        }
        FUN_0c11ca48(param_1,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 <= *(uint *)(param_1 + 0xf8));
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


