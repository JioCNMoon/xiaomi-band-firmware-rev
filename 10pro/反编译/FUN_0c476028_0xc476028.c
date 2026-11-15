// FUN_0c476028 @ 0xc476028  (FUN_0c3a2658)

void FUN_0c476028(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c4c8210();
  cVar1 = func_0x0c4c8310(param_1);
  if (iVar2 != 7) {
    return;
  }
  iVar2 = func_0x0c47a4dc();
  if ((byte)(cVar1 - 1U) < 2) {
    iVar3 = func_0x0c47e2c8();
  }
  else {
    iVar3 = func_0x0c47e3a0();
  }
  iVar3 = *(int *)(iVar3 + 0x3c);
  if (iVar2 <= iVar3) {
    iVar3 = 0;
  }
  iVar2 = func_0x0c47a43c(iVar3);
  if (*(char *)(iVar2 + 8) == '\0') {
    *(undefined1 *)(iVar2 + 8) = 1;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0;
  }
  func_0x0c9db5e8(0x2cd22b68);
  func_0x0c9db5e8(0x2cd22ba0);
  func_0x0c479f74(iVar2);
  return;
}


