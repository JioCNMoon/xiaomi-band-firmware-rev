// processEvent @ 0xc699d04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */

void processEvent(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [192];
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  iVar2 = iRam20108b40 + 0xd4;
  if (*(char *)(iRam20108b40 + 0xd9) == '\x01') {
    if (param_1 == *(byte *)(iRam20108b40 + 0xda)) {
      return;
    }
    if (param_1 == 0) {
      *(undefined1 *)(iRam20108b40 + 0xd9) = 2;
      goto FUN_0c697ec8;
    }
  }
  else if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(iRam20108b40 + 0xd9) = 1;
  if (((param_1 == 2) || (param_1 == 3)) || (param_1 == 1)) {
    *(char *)(iVar1 + 0xda) = (char)param_1;
  }
FUN_0c697ec8:
  FUN_0c69810c(iVar2,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  uStack_d0 = 5;
  FUN_0ca4ef40(6,0,0x2cc64978,0x2cc65e90,0x2cdceed8);
  FUN_0c903338(auStack_d8);
  return;
}


