// start_x @ 0xc5c7414  (thumb)

void start_x(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(7,0x2cbf1b68);
  if (*(char *)(param_1 + 0x104) == '\0') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x108);
  FUN_0c130d20(7,0x2cbf1b70,iVar2);
  iVar1 = FUN_0c9b2a3c();
  FUN_0c9b2970(0);
  FUN_0c130d20(3,0x2cbf1b90,0x2cb8629c,0x2cd40c34);
  FUN_0c9b29e4(iVar1 + iVar2);
  return;
}


