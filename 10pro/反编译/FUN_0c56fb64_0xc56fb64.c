// FUN_0c56fb64 @ 0xc56fb64  (thumb)

void FUN_0c56fb64(undefined4 param_1)

{
  undefined4 uVar1;
  
  if ((iRam2011d1c0 != 0) && (*(int *)(iRam2011d1c0 + 0x30) != 0)) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam2011d1c0 + 0x30) = 0;
    uVar1 = func_0x0c4c8310(param_1);
    func_0x0c4c8960(uVar1,0x10);
  }
  return;
}


