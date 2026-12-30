// FUN_0c5b0576 @ 0xc5b0576  (thumb)

void FUN_0c5b0576(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    uVar1 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uVar1,0x114,0x30);
    clear_data(uVar1,0);
    func_0x0c4c9490(uVar1,*(undefined4 *)(param_3 + 8));
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c9188(uVar1,2,0,0x28);
    FUN_0c5b04e8(param_2,param_3);
  }
  return;
}


