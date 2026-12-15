// FUN_0c60eeb0 @ 0xc60eeb0  (thumb)

void FUN_0c60eeb0(int param_1)

{
  uint uVar1;
  int iVar2;
  byte abStack_18 [8];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0xc) + 0xcc;
    FUN_0c9005fc(abStack_18,10);
    uVar1 = func_0x0c596428(iVar2);
    if (abStack_18[0] != uVar1) {
      (*(code *)0x1c065829)(iVar2,(uint)abStack_18[0]);
      return;
    }
  }
  return;
}


