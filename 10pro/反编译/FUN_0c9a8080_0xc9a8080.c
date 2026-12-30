// FUN_0c9a8080 @ 0xc9a8080  (thumb)

void FUN_0c9a8080(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x6e) & 1) != param_2) {
    uVar1 = *(byte *)(param_1 + 0x6e) & 0xfffffffe | param_2 & 1;
    *(char *)(param_1 + 0x6e) = (char)uVar1;
    if (param_2 != 0) {
      func_0x0ca00e90(param_1,param_1 + 0x48,0x20,uVar1,param_4);
      return;
    }
    func_0x0ca00b68(param_1,param_1 + 0x48);
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x0ca00db8();
    }
  }
  return;
}


