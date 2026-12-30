// FUN_0c465d60 @ 0xc465d60  (thumb)

undefined4 FUN_0c465d60(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c4c81e0(param_1,0,param_3,param_4,param_4);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  uVar2 = FUN_0c9daf0c(uRam20110e80,uRam20110e84);
  if (0x13 < uVar2) {
    uVar2 = 0x14;
  }
  if (uVar2 == param_2) {
    uVar3 = FUN_0c125c38(0x2cb9da5c);
    uVar3 = FUN_0c46e1b4(uVar1,uVar3);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c83f0(uVar3,&UNK_0c5259bd,7,0);
  }
  else {
    if (uVar2 <= param_2) {
      return uVar1;
    }
    uVar3 = FUN_0c9db048(uRam20110e80,uRam20110e84,param_2);
    uVar4 = FUN_0c46ded8(uVar1,uVar3,0);
    func_0x0c4c83f0(uVar4,&UNK_0c5259ad,7,uVar3);
    func_0x0c4c9188(uVar4,9,0);
  }
  func_0x0c4c8090(uVar1);
  uVar3 = func_0x0c4c79b0(uVar1);
  func_0x0c4c80e8(uVar1,uVar3);
  return uVar1;
}


