// FUN_0c88e5ac @ 0xc88e5ac  (thumb)

void FUN_0c88e5ac(int param_1)

{
  int *piVar1;
  int iVar2;
  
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


