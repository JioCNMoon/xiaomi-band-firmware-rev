// FUN_0c5f7c10 @ 0xc5f7c10  (thumb)

void FUN_0c5f7c10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0c595ed8(param_1,auStack_30);
  func_0x0c596a50(&iStack_28,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),param_2
                  ,*(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),auStack_30);
  iVar1 = func_0x0c596de8(param_1);
  iVar2 = func_0x0c596fa0(param_1);
  if ((*(byte *)(param_1 + 0x61) & 0xf) == 9) {
    iVar1 = (iVar1 - *(int *)(param_1 + 0x44)) / 2;
    iVar2 = (iVar2 - *(int *)(param_1 + 0x48)) / 2;
  }
  else {
    iVar2 = 0;
    iVar1 = 0;
  }
  iVar1 = iVar1 + *(int *)(param_1 + 0x1c);
  iStack_28 = iStack_28 + iVar1;
  iVar2 = iVar2 + *(int *)(param_1 + 0x20);
  iStack_20 = iStack_20 + iVar1;
  iStack_24 = iStack_24 + iVar2;
  iStack_1c = iStack_1c + iVar2;
  func_0x0c597650(param_1,&iStack_28);
  return;
}


