// newSelected @ 0xc699cd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */

void newSelected(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [192];
  
  if (iRam20108b40 == 0) {
    return;
  }
  if (param_1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  iVar1 = iRam20108b40 + 0xd4;
  *(undefined1 *)(iRam20108b40 + 0xd6) = uVar2;
  FUN_0c69810c(iVar1,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  uStack_d0 = 4;
  FUN_0ca4ef40(6,0,0x2cc64928,0x2cc65e90,0x2cdceed8);
  FUN_0c903338(auStack_d8);
  return;
}


