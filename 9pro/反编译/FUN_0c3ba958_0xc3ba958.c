//  @ 0xc3ba958  (thumb)

void FUN_0c3ba958(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x24) != param_2) {
    func_0x0c1d8498();
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      iVar1 = func_0x0c434888(param_2);
      uVar2 = func_0x0c1d78e8(iVar1 + 1);
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      func_0x0c1ba740(uVar2,param_2,iVar1 + 1);
    }
    FUN_0c3ba898(param_1);
    func_0x0c1bb38a(param_1);
    func_0x0c1baf98(param_1);
  }
  return;
}


