// FUN_0c6439fc @ 0xc6439fc  (thumb)

void FUN_0c6439fc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c596428(iVar2 + 0xfc);
  func_0x0c596508(iVar2 + 0xfc,iVar1 + 1);
  if (*(int *)(iVar2 + 0x7e4) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(iVar2 + 0x7e4) = 0;
  }
  return;
}


