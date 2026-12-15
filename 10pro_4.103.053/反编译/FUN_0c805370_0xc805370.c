// FUN_0c805370 @ 0xc805370  (thumb)

void FUN_0c805370(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x170) == 0) {
    return;
  }
  iVar1 = func_0x0c596428(param_1 + 0x5c);
  if (iVar1 == 1) {
    FUN_0c280a18(*(undefined4 *)(param_1 + 0x170));
    uVar2 = 2;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    FUN_0c9012d4();
    FUN_0c2789f0();
    FUN_0c280bc0(*(undefined4 *)(param_1 + 0x170),0xc804ea1,1000,0,1000,0);
    uVar2 = 1;
  }
  (*(code *)0x1c065829)(param_1 + 0x5c,uVar2);
  return;
}


