// FUN_0c514e3a @ 0xc514e3a  (thumb)

int FUN_0c514e3a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c91f8(0x2cd2ce98,param_4);
  func_0x0c4c7d40(iVar1,0);
  iVar2 = FUN_0c4cd81c(param_2);
  if (iVar2 != 0) {
    uVar3 = FUN_0c512f40(iVar1);
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar3,7,0x10,0);
    }
    else {
      func_0x0c4c9188(uVar3,8,0xfffffff0,0);
    }
  }
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xffffffef;
  uVar3 = func_0x0c4c86d0(iVar1);
  FUN_0c514edc(uVar3,iVar1);
  FUN_0c5157dc(iVar1);
  return iVar1;
}


