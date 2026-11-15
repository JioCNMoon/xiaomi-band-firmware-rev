//  @ 0xc2592fc  (thumb)

undefined4 FUN_0c2592fc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_70 [6];
  undefined2 uStack_6a;
  undefined4 uStack_64;
  undefined *puStack_5c;
  undefined *puStack_50;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if (*(char *)(param_2 + 8) != '6') {
    return 1;
  }
  uVar3 = (uint)bRam200cd6e9;
  uVar4 = uVar3;
  func_0x0c06b0e8(4,0x2c6b0c5c,0x2c6655dc,0x2c6b406a,uVar3);
  switch(uVar3) {
  case 1:
    cVar2 = '\0';
    uVar1 = 0;
    break;
  case 2:
    cVar2 = '\0';
    goto code_r0x0c259340;
  default:
    goto LAB_0c259336;
  case 6:
    if (cRam200cd008 != '\x01') {
      return 1;
    }
    func_0x0c06b0e8(4,0x2c6aeb25,0x2c6655dc,0x2c6b406a,uVar4);
    FUN_0c258ce8();
    FUN_0c258c58();
    func_0x0c4349c0(auStack_70,0,0x2c);
    uStack_6a = 0x10;
    uStack_64 = 0x200a0204;
    puStack_5c = &UNK_0c436481;
    puStack_50 = &UNK_0c4364bd;
    func_0x0c3ca7b4(auStack_70);
    func_0x0c435c48();
    func_0x0c4349c0(auStack_44,0);
    uStack_3e = 0x11;
    uStack_38 = 0x200a0204;
    puStack_30 = &UNK_0c436481;
    puStack_24 = &UNK_0c4364bd;
    func_0x0c3cd6a8(auStack_44);
    func_0x0c22fc80(0);
    func_0x0c3dcaec(0x2c6655dc);
    return 1;
  case 9:
    cVar2 = '\0';
    uVar1 = 2;
    break;
  case 10:
    cVar2 = cRam200ccc40;
    if (cRam200ccc40 != '\0') {
      cRam200ccc40 = 0;
      uVar1 = func_0x0c1c073c(uRam200cd128,0xffffffff);
      func_0x0c1bba44(uVar1,1);
      func_0x0c1bba44(uRam200cd128,0x10);
      return 1;
    }
code_r0x0c259340:
    uVar1 = 1;
  }
  FUN_0c258f7c(uVar1,cVar2);
LAB_0c259336:
  return 1;
}


