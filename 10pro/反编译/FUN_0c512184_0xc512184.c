// FUN_0c512184 @ 0xc512184  (thumb)

void FUN_0c512184(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c4c8468(param_2,0x2cd2cb84,*param_4,param_4 + 2,param_4 + 2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c4c86e0(param_2,0);
  }
  iVar1 = func_0x0c4c8468(param_2,0x2cd2cb84);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c86e0(param_2,1);
  }
  func_0x0c4c9188(iVar1,5,0,6);
  iVar3 = FUN_0c3fb858();
  if (((iVar3 != 0) || (iVar3 = FUN_0c3fb858(), iVar3 != 0x1e)) ||
     (iVar3 = FUN_0c3fb858(), iVar3 != 0x25)) {
    func_0x0c4c9188(iVar1,5,0);
  }
  func_0x0c4c9160(uVar2,0);
  FUN_0c514edc(*param_2,param_2);
  func_0x0c4c8420(iVar1,0x20000064);
  func_0x0c4c8420(uVar2,0x20000064);
  return;
}


