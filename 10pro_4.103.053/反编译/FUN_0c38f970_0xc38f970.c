// FUN_0c38f970 @ 0xc38f970  (thumb)

undefined4 FUN_0c38f970(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597308();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c390a7c(param_2,iVar1);
    if (iVar2 != 0) break;
    iVar1 = func_0x0c597628(param_1,iVar1);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x28);
  func_0x0c597188(param_1);
  func_0x0c596b38(iVar1);
  return uVar3;
}


