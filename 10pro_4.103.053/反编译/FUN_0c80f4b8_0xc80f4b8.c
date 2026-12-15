// FUN_0c80f4b8 @ 0xc80f4b8  (thumb)

void FUN_0c80f4b8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  int iStack_1c;
  
  func_0x0c596ca0(param_1,0);
  uStack_20 = 0;
  iStack_1c = 0;
  FUN_0c874a64(param_1,&uStack_20);
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  iVar2 = func_0x0c596100(param_1,0,0x5c);
  iVar1 = *(int *)(iVar1 + 0xc) * param_2 + iVar2 * (param_2 + -1);
  if (iStack_1c <= iVar1) {
    func_0x0c596670(param_1);
    return;
  }
  func_0x0c596ca0(param_1,1);
  iStack_1c = iVar1;
  func_0x0c596670(param_1,iVar1);
  return;
}


