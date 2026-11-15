// FUN_0c3fd0fc @ 0xc3fd0fc  (FUN_0c3a2658)

void FUN_0c3fd0fc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined1 auStack_110 [256];
  
  func_0x0c130d20(6,0x2cb87374,0x2cb86d3c,0x2cd19444);
  iVar2 = func_0x0c9dcf28();
  if ((((iVar2 != 0) || (iVar2 = func_0x0c9dcfc8(), iVar2 != 0)) ||
      (iVar2 = func_0x0c9e0a10(), iVar2 != 0)) || (uVar3 = func_0x0c9aeddc(), uVar3 != 0)) {
    func_0x0c130d20(6,0x2cb87388,0x2cb86d3c,0x2cd19444);
    return;
  }
  func_0x0c4c8980(auStack_110,0,0xff);
  if (*(int *)(param_1 + 4) != 0x2cd464e4) {
    return;
  }
  func_0x0c130d20(6,0x2cb873cc,0x2cb86d3c,0x2cd19444);
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (0xf < uVar4) {
    uVar4 = 0x10;
  }
  uStack_120 = uVar3;
  uStack_11c = uVar3;
  uStack_118 = uVar3;
  uStack_114 = uVar3;
  func_0x0c4c8db0(&uStack_120,*(undefined4 *)(param_1 + 0x18),uVar4);
  uVar1 = (undefined2)uStack_118;
  uVar3 = uStack_118 & 0xffff;
  if (uVar3 == 0x1c2) {
    func_0x0c130d20(6,0x2cb873e0,0x2cb86d3c,0x2cd19444);
    uRam2010c6d2 = uVar1;
    func_0x0c9b2cbc(uRam2010c6d8,2);
    func_0x0c130d20(6,0x2cb87400,0x2cb87154,0x2cd1942c);
    if (iRam2010c6d4 == 0) {
      iRam2010c6d4 = func_0x0c4c7ed0(&UNK_0c4bcbcd,100);
    }
    func_0x0c31adb0(0x2cb8733c,auStack_110,0x2cb86f5c);
  }
  else if (uVar3 == 0x1c3) {
    func_0x0c130d20(6,0x2cb87420,0x2cb86d3c,0x2cd19444);
    uRam2010c6d2 = uVar1;
    func_0x0c9b2cbc(uRam2010c6d8,2);
    func_0x0c130d20(6,0x2cb87400,0x2cb87154,0x2cd1942c);
    if (iRam2010c6d4 == 0) {
      iRam2010c6d4 = func_0x0c4c7ed0(&UNK_0c4bcbcd,100);
    }
    iVar2 = func_0x0c31afe0(0x2cb87440,0);
    if (iVar2 == 1) {
      FUN_unresolved(0x2cb87324,auStack_110);
    }
  }
  else {
    func_0x0c130d20(6,0x2cb87464,0x2cb86d3c,0x2cd19444);
  }
  func_0x0c130d20(6,0x2cb8747c,0x2cb86d3c,0x2cd19444);
  iVar2 = func_0x0c984678();
  if ((iVar2 != 0) && (iVar2 = func_0x0c9849c0(), iVar2 != 0)) {
    func_0x0c130d20(6,0x2cb87490,0x2cb86d3c,0x2cd19444);
    func_0x0c526a5c(1);
    func_0x0c4c8db0(0x2010c7dc,auStack_110,0xff);
    return;
  }
  func_0x0c130d20(6,0x2cb874a4,0x2cb86d3c,0x2cd19444);
  func_0x0c130d20(6,0x2cb874b8,0x2cb86d3c,0x2cd193dc);
  iVar2 = func_0x0c31afe0(0x2cb874cc,0);
  if (iVar2 != 0) {
    func_0x0c130d20(6,0x2cb874e4,0x2cb86d3c,0x2cd193dc);
    func_0x0c981584(0x2206,uVar3,1);
    return;
  }
  iVar2 = func_0x0c49f87c();
  if ((iVar2 != 0) &&
     ((iVar2 = func_0x0c31ae94(0x2cb86dd4,0), iVar2 != 0 ||
      (iVar2 = func_0x0c31ae94(0x2cb86e28,0), iVar2 != 0)))) {
    func_0x0c130d20(6,0x2cb874f8,0x2cb86d3c,0x2cd193dc);
    func_0x0c981584(0x2207,0,1);
    return;
  }
  iVar2 = func_0x0c31ae94(0x2cb87528,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c9d9928(0x230000);
    if (iVar2 == 0) goto LAB_0c3fd246;
    func_0x0c130d20(6,0x2cb87588,0x2cb86d14,0x2cd193dc,auStack_110);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86e88);
    if (iVar2 == 0) goto LAB_0c3fd246;
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86e48);
  }
  else {
    func_0x0c130d20(6,0x2cb87548,0x2cb86d14,0x2cd193dc,auStack_110);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86ee4);
    if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(auStack_110,0x2cb86e88), iVar2 == 0))
    goto LAB_0c3fd246;
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86e48);
  }
  if (iVar2 != 0) {
    return;
  }
LAB_0c3fd246:
  iVar2 = (int)cRam200cec56;
  func_0x0c130d20(6,0x2cb87564,0x2cb86d14,0x2cd19444,iVar2);
  func_0x0c12a8bc(0x2010c6dc,0xff,0x2cb417c4,auStack_110);
  if (cRam200cec56 == '\x02') {
    FUN_unresolved(auStack_110);
  }
  else if (uVar3 - 0x1c2 < 2) {
    func_0x0c130d20(6,0x2cb875a0,0x2cb86d3c,0x2cd19444,iVar2);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86e88);
    if (iVar2 != 0) {
      func_0x0c9b323c(0x2cb86d14,0x10);
      uRam2010c6d0 = 1;
    }
  }
  return;
}


