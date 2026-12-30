// FUN_0c61d614 @ 0xc61d614  (thumb)

void FUN_0c61d614(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
  iVar1 = FUN_0c6163cc(param_1,0x14,param_2 + 0x11);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)(iVar1 + param_2 + 0x10) = 0;
  *(int *)(iVar1 + 0xc) = param_2;
  return;
}


