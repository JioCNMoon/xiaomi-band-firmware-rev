// FUN_0c873190 @ 0xc873190  (thumb)

void FUN_0c873190(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x254);
  if (iVar2 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x9c);
    *(undefined1 *)(iVar2 + 0x10) = 5;
    *(int *)(iVar2 + 0x1c) = iVar1 + param_2;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    FUN_0c8d1444();
  }
  return;
}


