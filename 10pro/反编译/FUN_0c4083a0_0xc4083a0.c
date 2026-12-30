// FUN_0c4083a0 @ 0xc4083a0  (thumb)

void FUN_0c4083a0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c4c8f30();
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  func_0x0c4c7e08(0);
  uVar2 = func_0x0c4c9448(param_1,0xa0000,0x5a);
  uVar1 = func_0x0c4c9448(param_1,0xa0000,0x59);
  uVar3 = func_0x0c4c9448(param_1,0xa0000,0x58);
  func_0x0c4c8e78(*(undefined4 *)(param_1 + 0x54),uVar2,0);
  func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x54),uVar1,0);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x54),uVar3,0);
  func_0x0c4c8830(*(undefined4 *)(param_1 + 0x54),3,0);
  func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x54),0x2cbbd668,param_2);
  func_0x0c4c7e08(1);
  return;
}


