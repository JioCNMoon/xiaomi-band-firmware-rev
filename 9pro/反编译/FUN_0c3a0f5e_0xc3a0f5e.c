//  @ 0xc3a0f5e  (thumb)

void FUN_0c3a0f5e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c38ed44(param_3);
  if (iVar1 == 0) {
    iVar1 = func_0x0c38fb80(param_3);
    if (iVar1 == 0) {
      uVar2 = func_0x0c065b16(param_3);
      uVar2 = func_0x0c38e5d0(param_1,uVar2);
    }
    else {
      uVar2 = func_0x0c065b16(param_3);
    }
    func_0x0c38e5a6(param_1,param_2,uVar2,iVar1 != 0);
  }
  return;
}


