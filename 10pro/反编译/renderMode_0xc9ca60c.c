// renderMode @ 0xc9ca60c  (FUN_0c3a2658)

void renderMode(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 100);
  if (iVar1 != 0) {
    func_0x0ca01218(iVar1);
    func_0x0c404c74(iVar1);
  }
  if (*(int *)(param_2 + 0x84) != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  return;
}


