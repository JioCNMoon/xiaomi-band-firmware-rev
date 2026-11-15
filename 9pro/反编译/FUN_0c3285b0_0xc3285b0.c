//  @ 0xc3285b0  (thumb)

void FUN_0c3285b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c312630(0x200d5150,0,6,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_0c32448c(5);
    if (uVar2 < 0xf) {
      *(undefined2 *)(param_3 + 0x10c) = 0xffff;
      func_0x0c338af4(uRam200d4ea0);
      func_0x0c30e788(0x200d5150,param_3);
      func_0x0c338b00(uRam200d4ea0);
      return;
    }
    FUN_0c324340(param_3,0,7);
    if (param_3 == 0) {
      return;
    }
  }
  else {
    func_0x0c4349f0(iVar1 + 0xe7,param_3 + 0xe7,0x10);
    *(undefined1 *)(iVar1 + 0xf7) = *(undefined1 *)(param_3 + 0xf7);
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 1;
  }
  func_0x0c070790(param_3 + -8);
  return;
}


