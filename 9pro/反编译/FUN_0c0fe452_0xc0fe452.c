// FUN_0c0fe452 @ 0xc0fe452  (thumb)

void FUN_0c0fe452(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + param_2 * -0x10);
    if (*(char *)(iVar1 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar1 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0xc);
    }
    func_0x0c4349f0(param_3 + iVar2,iVar1 + 0x10,uVar3);
    param_2 = param_2 + -1;
    iVar2 = iVar2 + uVar3;
  } while (param_2 != 0);
  return;
}


