// FUN_0c48e818 @ 0xc48e818  (thumb)

void FUN_0c48e818(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_34;
  
  iVar2 = func_0x0c4c86e0(param_1,0);
  if ((iVar2 == 0) || (iVar3 = func_0x0c4c8468(iVar2,0x2cce61ec), iVar3 == 0)) {
    return;
  }
  if (param_2 < 0x65) {
    if (param_2 < 0xb) {
      func_0x0c4c82e0(param_1,0xff352f,0);
      func_0x0c4c82e0(param_1,0xff352f,0x20000);
      func_0x0c4c7fa0(iVar2,0x2cba95e0);
      goto LAB_0c48e8c0;
    }
    if (param_2 < 0x15) {
      func_0x0c4c82e0(param_1,0xffd600,0);
      func_0x0c4c82e0(param_1,0xffd600,0x20000);
      func_0x0c4c7fa0(iVar2,0x2cba960c);
      func_0x0c4c7ef0(param_1,param_2);
      return;
    }
  }
  else {
    param_2 = 100;
  }
  uVar1 = (uint)uStack_34 >> 0x10;
  uStack_34 = CONCAT22((ushort)uVar1 & 0xff00,0xf67b);
  func_0x0c4c82e0(param_1,uStack_34,0);
  func_0x0c4c82e0(param_1,0xf67b,0x20000);
  func_0x0c4c7fa0(iVar2,0x2cba9638);
LAB_0c48e8c0:
  func_0x0c4c7ef0(param_1,param_2);
  return;
}


