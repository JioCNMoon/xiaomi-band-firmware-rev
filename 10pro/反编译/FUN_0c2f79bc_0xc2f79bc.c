// FUN_0c2f79bc @ 0xc2f79bc  (thumb)

uint FUN_0c2f79bc(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xa4);
  if (uVar1 != 0) {
    if (param_3 <= uVar1) {
      uVar1 = param_3;
    }
    func_0x0c4c8db0(param_2,*(undefined4 *)(param_1 + 0xa0),uVar1 * 0x14,param_1,param_4);
  }
  return uVar1;
}


