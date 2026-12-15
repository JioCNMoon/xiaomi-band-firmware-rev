// enqueue @ 0xc61098d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = _DAT_0c610a64;
  func_0x0ca4ef40(6,0,_DAT_0c610a5c,_DAT_0c610a58,_DAT_0c610a64);
  iVar3 = *(int *)(param_3 + 0x14);
  iVar2 = iVar3 + param_2 * 0x1c;
  if (iVar2 == 0) {
    return 0;
  }
  func_0x0ca4ef40(6,0,_DAT_0c610a60,_DAT_0c610a58,uVar1);
  uVar1 = func_0x0c5f6ed4(param_1);
  func_0x0c596248(uVar1,0x180,100);
  func_0x0c597238(uVar1,0x20,0);
  func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + param_2 * 0x1c),*(undefined4 *)(iVar2 + 4),0,
                  *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 0x10));
  iVar3 = func_0x0c5f77ac(uVar1);
  if (iVar3 != 0) {
    func_0x0c595b38(iVar3,1,0);
  }
  func_0x0c6105d4(uVar1,param_2,iVar2);
  func_0x0c6106f8(uVar1,param_2,param_3);
  func_0x0c5964d0(uVar1,0xffffff,0);
  return uVar1;
}


