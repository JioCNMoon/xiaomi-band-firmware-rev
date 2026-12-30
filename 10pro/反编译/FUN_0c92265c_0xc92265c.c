// FUN_0c92265c @ 0xc92265c  (thumb)

void FUN_0c92265c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c8cb8d4(param_1,param_2,1,param_4,param_4);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_0c8d0350(param_1,100);
  uVar2 = FUN_0c8d0350(param_1,100);
  func_0x0ca003b0(uVar4,uVar1,uVar2);
  iVar3 = FUN_0c965938(0x2cca780c);
  if (iVar3 == 0) {
    uVar1 = FUN_0c96fbec(0x2cca780c);
    iVar3 = FUN_0c8d0350(param_1,uVar1);
    if (0 < iVar3) {
      *(short *)(param_1 + 0x274) = (short)iVar3;
      *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 4;
    }
  }
  FUN_0c8c91e4(param_1);
  return;
}


