// FUN_0c5f7ca0 @ 0xc5f7ca0  (thumb)

void FUN_0c5f7ca0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((((0 < *(int *)(param_2 + 0x44)) && (0 < *(int *)(param_2 + 0x48))) &&
      (*(int *)(param_2 + 0x50) != 0)) && (*(int *)(param_2 + 0x54) != 0)) {
    FUN_0c5f7c10(param_2,*(undefined4 *)(param_2 + 0x4c));
  }
  iStack_1c = (int)param_1;
  func_0x0c596300(param_2,iStack_1c);
  iVar1 = iStack_1c;
  if (((0 < *(int *)(param_2 + 0x44)) && (0 < *(int *)(param_2 + 0x48))) &&
     ((*(int *)(param_2 + 0x50) != 0 && (*(int *)(param_2 + 0x54) != 0)))) {
    func_0x0c595ed8(param_2,auStack_30);
    func_0x0c596a50(&iStack_28,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),iVar1
                    ,*(undefined2 *)(param_2 + 0x50),*(undefined2 *)(param_2 + 0x54),auStack_30);
    iVar1 = func_0x0c596de8(param_2);
    iVar2 = func_0x0c596fa0(param_2);
    if ((*(byte *)(param_2 + 0x61) & 0xf) == 9) {
      iVar1 = (iVar1 - *(int *)(param_2 + 0x44)) / 2;
      iVar2 = (iVar2 - *(int *)(param_2 + 0x48)) / 2;
    }
    else {
      iVar2 = 0;
      iVar1 = 0;
    }
    iVar1 = iVar1 + *(int *)(param_2 + 0x1c);
    iStack_28 = iStack_28 + iVar1;
    iVar2 = iVar2 + *(int *)(param_2 + 0x20);
    iStack_20 = iStack_20 + iVar1;
    iStack_24 = iStack_24 + iVar2;
    iStack_1c = iStack_1c + iVar2;
    func_0x0c597650(param_2,&iStack_28);
    return;
  }
  return;
}


