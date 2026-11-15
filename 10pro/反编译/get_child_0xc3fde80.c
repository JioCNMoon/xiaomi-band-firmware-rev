// get_child @ 0xc3fde80  (FUN_0c3a2658)

void get_child(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_58 [8];
  int iStack_50;
  int iStack_4c;
  int iStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    func_0x0c4c8980(auStack_58,0,0x20);
    iVar1 = func_0x0c2297ac(0x2ccdb920,0);
    uVar3 = (uint)uRam2ccdb924;
    uVar2 = func_0x0c2297c4(iVar1,auStack_58,uVar3);
    if (uVar2 != uVar3) {
      func_0x0c130d20(3,0x2cb87994,0x2cb877e8,0x2cd1971c);
    }
    uStack_38 = 5;
    uStack_34 = 5;
    uStack_30 = 0x2cb879b0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_28 = 0xc4c32ed;
    uStack_2c = 0;
    uStack_1c = 0;
    func_0x0c130d20(4,0x2cb879d8,0x2cb877e8,0x2cd1971c,iStack_4c,iStack_50);
    if ((iStack_50 == 1) ||
       (((iStack_4c != 0 && (cRam2011817c == '\0')) &&
        ((0x184 < iStack_44 - 0x29U || (cRam2010cc5c != '\0')))))) {
      *(undefined1 *)(param_1 + 0xb) = 1;
      func_0x0c4033d4(&uStack_38);
    }
    else {
      *(undefined1 *)(param_1 + 0xb) = 0;
      func_0x0c4033fc(5);
    }
    if (0 < iVar1) {
      func_0x0c229650(iVar1);
    }
    return;
  }
  func_0x0c130d20(4,0x2cb87970,0x2cb877e8,0x2cd1971c);
  return;
}


