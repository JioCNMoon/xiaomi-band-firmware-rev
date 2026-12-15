// FUN_0c6bb110 @ 0xc6bb110  (thumb)

bool FUN_0c6bb110(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc477e0);
  iVar4 = FUN_0c200264();
  if (iVar4 != 0) {
    iVar4 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    if (param_1 == (char *)0x0) {
      return false;
    }
    if (iVar4 == 0) {
      return false;
    }
    uVar2 = FUN_0c20010c();
    FUN_0c1ffbe0(uVar2,0x2cc6a9f0,0x2cc6a9e0);
    iVar4 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,uVar2);
    if (((iVar4 != 0) && (iVar4 = FUN_0c1ff808(uVar2,0x2cc6a694), iVar4 != 0)) &&
       (iVar5 = FUN_0c200298(), iVar5 != 0)) {
      cVar1 = *(char *)(iVar4 + 0x18);
      FUN_0c1feff0(uVar2);
      if (cVar1 == '\x03') {
        return *param_1 == '\x02';
      }
      if (cVar1 != '\x04') {
        return false;
      }
      return *param_1 == '\x01';
    }
  }
  FUN_0c1feff0(uVar2);
  return false;
}


