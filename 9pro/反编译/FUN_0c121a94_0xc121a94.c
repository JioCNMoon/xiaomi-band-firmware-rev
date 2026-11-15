//  @ 0xc121a94  (thumb)

char FUN_0c121a94(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 *puStack_28;
  undefined1 uStack_24;
  
  func_0x0c06b0e8(4,0x2c6521b1,0x2c653b82,0x2c653ce7);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c653b82,0x2c652ea3);
    return '\x03';
  }
  iVar7 = 0x2c65368a;
  func_0x0c06b0e8(4,0x2c6521c9,0x2c653b82,param_1);
  iVar8 = 0;
  do {
    uVar3 = func_0x0c434888(param_1);
    uVar4 = func_0x0c434888(iVar7);
    iVar5 = param_1;
    if (uVar4 < uVar3) {
      iVar5 = iVar7;
    }
    uVar1 = func_0x0c434888(iVar5);
    iVar5 = func_0x0c066608(param_1,iVar7,uVar1);
    if (iVar5 == 0) {
      func_0x0c06b0e8(4,0x2c6521f8,0x2c653bf0,param_1);
      uVar4 = (uint)*(byte *)(iVar8 * 0x22 + 0x2c6536ab);
      uVar3 = 1;
      goto LAB_0c121b14;
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 0x22;
  } while (iVar8 != 4);
  uVar4 = 0;
  uVar3 = uVar4;
LAB_0c121b14:
  if (cRam200bbc2a == '\0') {
    func_0x0c06b0e8(3,0x2c652225);
    cVar2 = '\x04';
  }
  else {
    uStack_30 = 0;
    uStack_24 = 2;
    uStack_2c = 0x501;
    uStack_2a = 2;
    puStack_28 = (undefined1 *)&uStack_30;
    iVar7 = FUN_0c112e8c(&uStack_2c);
    if (iVar7 == 0) {
      if ((((uint)uStack_30 << 0x1b) >> 0x1f == uVar3) && (uVar4 == uStack_30 >> 8)) {
LAB_0c121ba6:
        func_0x0c06b0e8(4,0x2c652270,0x2c653bf0,uVar4);
        func_0x0c06b0e8(4,0x2c652298,0x2c653bf0,uVar3);
        return '\0';
      }
      uStack_30 = CONCAT11((char)uVar4,(char)(uVar3 << 4));
      uStack_24 = 2;
      uStack_2c = 0x502;
      uStack_2a = 2;
      puStack_28 = (undefined1 *)&uStack_30;
      cVar2 = FUN_0c112e8c(&uStack_2c);
      if (cVar2 == '\0') {
        cVar2 = FUN_0c11214c(uVar4);
        if (cVar2 == '\0') goto LAB_0c121ba6;
        uVar6 = 0x2c6522f9;
      }
      else {
        uVar6 = 0x2c6522c9;
      }
      func_0x0c06b0e8(3,uVar6,0x2c653c64,cVar2);
    }
    else {
      func_0x0c06b0e8(3,0x2c652245);
      cVar2 = '\x03';
    }
  }
  func_0x0c06b0e8(4,0x2c652326,0x2c653bf0,cVar2);
  return cVar2;
}


