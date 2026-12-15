// FUN_0c7d4ff4 @ 0xc7d4ff4  (thumb)

void FUN_0c7d4ff4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((piRam201121a0 == (int *)0x0) &&
     (piRam201121a0 = (int *)func_0x0c596910(0xc), piRam201121a0 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca1edc,0x2cc91f4c,0x2cde6a60);
    return;
  }
  piVar1 = piRam201121a0;
  cRam2011219c = '\0';
  iVar4 = FUN_0c7a88c0(piRam201121a0);
  piVar2 = piRam201121a0;
  *piVar1 = iVar4;
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca1f08,0x2cc91f4c,0x2cde6a60);
    if (piRam201121a0 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201121a0 = (int *)0x0;
    return;
  }
  iVar4 = FUN_0c89472c(param_2);
  FUN_0c894748(iVar4,0x200e6a28);
  FUN_0c894748(iVar4,0x200e6adc);
  FUN_0c894748(iVar4,0x200e6b2c);
  FUN_0c894748(iVar4,0x200e6b7c);
  FUN_0c894748(iVar4,0x200e6bcc);
  FUN_0c894748(iVar4,0x200e6c1c);
  FUN_0c895e30(iVar4,1);
  FUN_0c895e70(iVar4,0x11);
  FUN_0c899f04(iVar4,1);
  FUN_0c894ce0(iVar4);
  func_0x0c595e50(iVar4,&UNK_0c7d53a9,9,0);
  func_0x0c595e50(iVar4,&UNK_0c7d53a9,0xb,0);
  func_0x0c595e50(iVar4,&UNK_0c7d53a9,0xd,0);
  func_0x0c595e50(iVar4,&UNK_0c7d5341,0x41,0);
  func_0x0c595e50(iVar4,&UNK_0c7d5341,0x42,0);
  func_0x0c595e50(iVar4,&UNK_0c7d5341,0x43,0);
  cVar3 = cRam2011219d;
  piRam201121a0[1] = iVar4;
  if (((cVar3 != '\0') && (cRam2011219c == '\0')) && (cRam2011219c = '\x01', iVar4 != 0)) {
    uVar5 = func_0x0c5974a8();
    func_0x0c596960(uVar5,0);
    FUN_0c894ce0(piRam201121a0[1]);
    FUN_0c8948c8(piRam201121a0[1]);
    func_0x0c596960(uVar5,1);
    func_0x0c5974f0(piRam201121a0[1]);
  }
  uVar5 = FUN_0c895424(iVar4);
  FUN_0c885c28(uVar5,6);
  FUN_0c885e8c(uVar5,1);
  FUN_0c88626c(uVar5,6);
  FUN_0c885cd0(uVar5,0xe);
  func_0x0c596810(uVar5,8);
  cVar3 = func_0x0c596100(iVar4,0,0x27);
  if (cVar3 == '\x01') {
    uVar6 = 0xfffffec2;
  }
  else {
    uVar6 = 0xfffffffc;
  }
  func_0x0c596f08(uVar5,uVar6);
  func_0x0c5970e8(uVar5,3);
  FUN_0c886488(uVar5,1);
  *(undefined1 *)(piRam201121a0 + 2) = 1;
  return;
}


