// FUN_0c512250 @ 0xc512250  (thumb)

void FUN_0c512250(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = func_0x0c4c8468(param_2,0x2cd2cb84);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c4c86e0(param_2,0);
  }
  func_0x0c4c9188(uVar2,1,0);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c8ef0(uVar3,uVar2,0x15,0,0);
  iVar1 = func_0x0c4c8468(param_2,0x2cd2cb84);
  if ((iVar1 == 0) || (uVar4 = func_0x0c4c81d8(param_2), uVar4 < 3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c4c86e0(param_2,2);
  }
  func_0x0c4c9188(uVar2,5,0,6);
  iVar1 = FUN_0c3fb858();
  if (((iVar1 != 0) || (iVar1 = FUN_0c3fb858(), iVar1 != 0x1e)) ||
     (iVar1 = FUN_0c3fb858(), iVar1 != 0x25)) {
    func_0x0c4c9188(uVar2,5,0);
  }
  FUN_0c514edc(*param_2,param_2);
  return;
}


