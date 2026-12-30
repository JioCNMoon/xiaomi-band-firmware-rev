// FUN_0c48bf34 @ 0xc48bf34  (thumb)

void FUN_0c48bf34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c4c91b0(param_1,4);
  func_0x0c4c91b0(param_1,0x10);
  iVar1 = FUN_0c408ad0(param_1);
  if (iVar1 != 0) {
    func_0x0c4c8628(iVar1,param_2,0x200007d1);
    func_0x0c4c7cf0(iVar1);
  }
  iVar2 = FUN_0c408ae0(param_1);
  if (iVar2 == 0) {
    iVar3 = FUN_0c408b30(param_1);
    iVar4 = FUN_0c408c60(param_1);
    if (iVar4 == 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    func_0x0c4c8628(iVar2,param_2,0x200007d1);
    func_0x0c4c9318(iVar2,param_2,0);
    func_0x0c4c8bf8(iVar2,0);
    iVar3 = FUN_0c408b30(param_1);
    if (iVar3 != 0) {
      func_0x0c4c8ef0(iVar3,iVar2,0xd,0,2);
      func_0x0c4c80e8(iVar3,0x200007d1);
      func_0x0c4c8bf8(iVar3,0);
    }
    iVar4 = FUN_0c408c60(param_1);
    if ((iVar4 == 0) || (iVar1 == 0)) goto LAB_0c48bfd8;
  }
  func_0x0c4c8ef0(iVar4,iVar1,0x14,5,0);
  if (iVar2 == 0) {
    return;
  }
LAB_0c48bfd8:
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 0x1f) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x20)) {
    iVar1 = func_0x0c4c79b0(iVar2);
    if (0xb4 < iVar1) {
      func_0x0c4c80e8(iVar2,0x200007d1);
      func_0x0c4c8bf8(iVar2,3);
      return;
    }
  }
  else {
    func_0x0c4c8d78(iVar2,200,0);
    if (iVar3 != 0) {
      func_0x0c4c8d78(iVar3,100,0);
    }
  }
  return;
}


