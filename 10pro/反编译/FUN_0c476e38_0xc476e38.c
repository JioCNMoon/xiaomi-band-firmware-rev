// FUN_0c476e38 @ 0xc476e38  (thumb)

void FUN_0c476e38(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 != 4) {
    return;
  }
  func_0x0c4c8458(param_1);
  cVar1 = func_0x0c4c8310(param_1);
  if ((byte)(cVar1 - 1U) < 2) {
    iVar2 = FUN_0c47e2c8();
    iVar2 = *(int *)(iVar2 + 0x3c);
  }
  else {
    iVar2 = FUN_0c47e3a0();
    iVar2 = *(int *)(iVar2 + 0x3c);
  }
  iVar3 = FUN_0c47a4dc();
  if (iVar3 <= iVar2) {
    iVar2 = 0;
  }
  FUN_0c47e5e4(iVar2);
  return;
}


