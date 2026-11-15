// FUN_0c2f1c6c @ 0xc2f1c6c  (FUN_0c3a2658)

undefined4 FUN_0c2f1c6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [68];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c4c8980(auStack_6c,0,0x54);
  func_0x0c21e1a4(&iStack_80,0);
  iStack_74 = iStack_80;
  uStack_70 = uStack_7c;
  iVar1 = func_0x0c226270(uRam20103ae8,0x2cb53338,&iStack_74,0,0);
  iVar2 = iStack_74;
  if (iVar1 != 0) {
    func_0x0c131664(0);
    func_0x0c12c100();
    iVar2 = func_0x0c12c0e0();
    func_0x0c12a8bc(param_1,0x40,0x2cb53374,0x2cb53368,iVar2 % 999);
    *(undefined4 *)(param_1 + 0x44) = 0x280704;
    *(undefined4 *)(param_1 + 0x48) = 3;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x50) = 1;
    func_0x0c2f1bec(param_1);
    return 0;
  }
  if (*(short *)(iStack_74 + 2) != 0x50) {
    func_0x0c4c8db0(param_1,iStack_74 + 4,0x54);
    func_0x0c138ff8(iVar2);
    return 0;
  }
  func_0x0c130ab8(auStack_6c,iStack_74 + 4,0x41);
  uStack_28 = *(undefined4 *)(iVar2 + 0x44);
  uStack_24 = *(undefined4 *)(iVar2 + 0x48);
  uStack_20 = *(undefined4 *)(iVar2 + 0x4c);
  uStack_1c = *(undefined4 *)(iVar2 + 0x50);
  func_0x0c4c8db0(param_1,auStack_6c,0x54);
  func_0x0c138ff8(iVar2);
  return 0;
}


