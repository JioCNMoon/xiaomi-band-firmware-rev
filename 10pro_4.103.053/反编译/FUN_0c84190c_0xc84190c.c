// FUN_0c84190c @ 0xc84190c  (thumb)

void FUN_0c84190c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = func_0x0c596428(param_1 + 0xa0);
  if (((byte)(cVar1 - 1U) < 2) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x20))(), iVar2 == 0)) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  (*(code *)0x1c065829)(param_1 + 0xa0,uVar3);
  return;
}


