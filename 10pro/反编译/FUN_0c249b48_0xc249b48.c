// FUN_0c249b48 @ 0xc249b48  (thumb)

undefined4
FUN_0c249b48(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  iVar1 = (*pcRam200c9ae0)(0x20,1);
  if (iVar1 != 0) {
    iVar2 = (*pcRam200c9ae4)(param_2);
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c85b0();
      cVar4 = *(char *)(iVar2 + iVar3 + -1);
      bVar5 = cVar4 == '.';
      if (bVar5) {
        cVar4 = '\0';
      }
      if (bVar5) {
        *(char *)(iVar2 + iVar3 + -1) = cVar4;
      }
      *(undefined4 *)(iVar1 + 0x18) = param_5;
      *(undefined4 *)(iVar1 + 0x1c) = param_6;
      *(int *)(iVar1 + 0xc) = iVar2;
      *(undefined1 *)(iVar1 + 0x10) = param_3;
      FUN_0c250408(param_1,*(undefined4 *)(param_1 + 4),iVar1,iVar1);
      return 0;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return 0x1b;
}


