// FUN_0c88e5a8 @ 0xc88e5a8  (thumb)

void FUN_0c88e5a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  for (piVar1 = (int *)func_0x0c597308(*(undefined4 *)(param_1 + 100)); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(*(undefined4 *)(param_1 + 100),piVar1)) {
    iVar2 = *piVar1;
    if (iVar2 != param_1) {
      func_0x0c595f40(iVar2,1);
    }
    else {
      func_0x0c595f40(param_1,0);
    }
    func_0x0c596678(*piVar1,iVar2 == param_1);
    func_0x0c596a48(*piVar1,0x21,0);
  }
  return;
}


