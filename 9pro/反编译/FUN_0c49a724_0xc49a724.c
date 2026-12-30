// FUN_0c49a724 @ 0xc49a724  (thumb)

undefined4 FUN_0c49a724(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  func_0x0c434620(param_1,0x13,param_2);
  func_0x0c434800(param_1);
  FUN_0c49a680(param_1);
  iVar2 = FUN_0c49a65c(param_1);
  uVar3 = iVar2 >> 4;
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4);
  cVar1 = *(char *)(iVar2 + 5);
  if (cVar1 == '\x02') {
    uVar3 = uVar3 & 7;
    if (uVar3 == 0) {
      return 0;
    }
    bVar5 = uVar3 == 7;
  }
  else {
    if (cVar1 == '\x03') {
      uVar3 = uVar3 & 7;
    }
    else {
      uVar3 = uVar3 & 3;
    }
    if (uVar3 == 0) {
      return 0;
    }
    bVar5 = uVar3 == 2;
  }
  if (bVar5) {
    uVar4 = 0x12;
  }
  else if (*(byte *)(iVar2 + 6) < uVar3) {
    uVar4 = 0x11;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


