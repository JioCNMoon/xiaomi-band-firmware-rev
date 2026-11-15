// FUN_0c3468c8 @ 0xc3468c8  (FUN_0c3a2658)

int FUN_0c3468c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  func_0x0c130d20(6,0x2cb6c8cc,param_3,param_4,param_4);
  iVar1 = func_0x0c1390bc(0x14);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = func_0x0c0ddc50(param_2);
  if (iVar2 == 0) {
    iVar2 = -0x13;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 400000;
    *(int *)(iVar1 + 0xc) = iVar2;
    *(undefined1 *)(iVar1 + 4) = 0x2c;
    iVar2 = func_0x0c3467f8(param_1,iVar1);
    if (-1 < iVar2) {
      func_0x0c130d20(6,0x2cb6c4b8);
      return iVar2;
    }
    func_0x0c130d20(1,0x2cb6c4a4,iVar2);
  }
  func_0x0c130d20(3,0x2cc1a1e8);
  func_0x0c138ff8(iVar1);
  return iVar2;
}


