// FUN_0c4adc8c @ 0xc4adc8c  (thumb)

undefined4 FUN_0c4adc8c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8900(uVar1,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c80a0(uVar1,8,0);
  func_0x0c4c93c0(uVar1,8,0);
  func_0x0c4c8628(uVar1,0x130,0x200007d1);
  func_0x0c4c91b0(uVar1,0x10);
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9490(uVar2,param_2);
    func_0x0c4c89f0(uVar2,0x201133a4,0);
    func_0x0c4c8628(uVar2,0x130,0x200007d1);
    func_0x0c4c9188(uVar2,2,0);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9490(uVar3,param_3);
    func_0x0c4c89f0(uVar3,0x20113398,0);
    func_0x0c4c8628(uVar3,0x130,0x200007d1);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,2);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(uVar2,1,0);
      func_0x0c4c8830(uVar3,1,0);
      return uVar1;
    }
    func_0x0c4c8830(uVar2,3,0);
    func_0x0c4c8830(uVar3,3,0);
  }
  return uVar1;
}


