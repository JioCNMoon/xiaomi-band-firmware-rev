//  @ 0xc3be790  (thumb)

void FUN_0c3be790(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *(undefined4 *)(param_1 + 0x38) = param_2;
  if (*(char *)(param_1 + 0x2a) == '\x02') {
    bVar1 = *(byte *)(param_1 + 0x34) | 1;
    *(byte *)(param_1 + 0x34) = bVar1;
    func_0x0c1d8710(param_1,&UNK_0c43c9c5,param_3,bVar1,param_4);
    FUN_0c3bc9d4(param_1);
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x0c1dbae8();
      *(byte *)(*(int *)(param_1 + 0x30) + 0x14) = *(byte *)(*(int *)(param_1 + 0x30) + 0x14) & 0xfe
      ;
      func_0x0c1d86bc();
    }
  }
  func_0x0c1bb38a(param_1);
  return;
}


