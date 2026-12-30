// draw_not_connected @ 0xc41678c  (FUN_0c3a2658)

void draw_not_connected(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  func_0x0c130d20(4,0x2cb8f1a8,0x2cb8e884,0x2cd1c5c4,*(undefined4 *)(param_1 + 8));
  pbVar2 = *(byte **)(param_1 + 8);
  uVar3 = (uint)*pbVar2;
  func_0x0c130d20(4,0x2cb8f1c0,0x2cb8e884,0x2cd1c5c4,uVar3);
  func_0x0c9b323c(0x2cb8f1ec,0x10);
  switch(*pbVar2) {
  case 0:
    func_0x0c130d20(4,0x2cb8f1fc,0x2cb8e884,0x2cd1c5c4,uVar3);
    func_0x0c41ded4();
    return;
  case 1:
    func_0x0c41da5c();
    return;
  case 2:
  case 3:
    func_0x0c41e1e0();
    break;
  case 4:
    func_0x0c130d20(4,0x2cb8f218,0x2cb8e884,0x2cd1c5c4,cRam2010e7b8);
    if (cRam2010e7b8 == '\0') {
      func_0x0c41d6f8(4);
    }
    break;
  case 6:
    iVar1 = func_0x0c41b0e8();
    if (iVar1 != 0) {
      func_0x0c5bda48();
    }
  }
  return;
}


