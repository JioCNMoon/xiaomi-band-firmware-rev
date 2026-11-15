// free_mihome @ 0xc10c76c  (thumb)

void free_mihome(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c434888();
  iVar3 = func_0x0c434888(param_2);
  uVar1 = *(undefined1 *)(param_1 + iVar2 + -1);
  func_0x0c0669b4(iVar2 + -1 + param_1,param_2);
  *(undefined1 *)(param_1 + iVar2 + iVar3 + -1) = uVar1;
  *(undefined1 *)(param_1 + iVar2 + iVar3) = 0;
  return;
}


