// FUN_0c723e9c @ 0xc723e9c  (thumb)

void FUN_0c723e9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) && (iVar1 = func_0x0c597068(), iVar1 != 0)) &&
     (*(char *)(iVar3 + 0x25) == '\x01')) {
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc804b8);
      func_0x0c595c20(iVar1,uVar2);
      func_0x0c5974f0(*(undefined4 *)(iVar3 + 0x14));
    }
    if (*(int *)(iVar3 + 0x18) != 0) {
      iVar1 = func_0x0c597210(*(int *)(iVar3 + 0x18),0);
      if (iVar1 != 0) {
        uVar2 = FUN_0ca41974(0x2cc803dc);
        func_0x0c595c20(iVar1,uVar2);
      }
      func_0x0c5974f0(*(undefined4 *)(iVar3 + 0x18));
    }
    (*(code *)0x1c02b969)(*(undefined4 *)(iVar3 + 4));
    return;
  }
  return;
}


