// FUN_0c819884 @ 0xc819884  (thumb)

void FUN_0c819884(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c81e0f4();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x38))(iVar1,1);
  }
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(uVar2,0x40000);
  func_0x0c5963e8(uVar2,0x2ccaeb24);
  func_0x0c597290(uVar2,5,0,3);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2ccaeb50);
  iVar1 = FUN_0c81e0f4();
  if (*(char *)(iVar1 + 0x20) == '\0') {
    func_0x0c597290(uVar2,5,0);
  }
  else {
    func_0x0c597290(uVar2,5,0,0xffffffec);
  }
  func_0x0c596cf0(uVar2,2);
  func_0x0c596cf0(uVar2,0x40000);
  (*(code *)0x2c6c0d)(uVar2,0xc819621,7,0);
  return;
}


