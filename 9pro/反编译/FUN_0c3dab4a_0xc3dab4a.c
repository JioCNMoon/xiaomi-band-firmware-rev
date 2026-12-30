// FUN_0c3dab4a @ 0xc3dab4a  (thumb)

void FUN_0c3dab4a(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    iVar1 = iVar1 + 8;
  } while (iVar1 != param_1 + 0x50);
  FUN_0c070790(param_1);
  return;
}


