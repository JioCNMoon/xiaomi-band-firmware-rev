// scrollState @ 0xc699d60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */

void scrollState(uint param_1)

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
  if (*(char *)(iRam20108b40 + 0xd7) == '\x01') {
    if (param_1 == *(byte *)(iRam20108b40 + 0xd8)) {
      return;
    }
    if (param_1 == 0) {
      *(undefined1 *)(iRam20108b40 + 0xd7) = 2;
      goto FUN_0c697ec8;
    }
  }
  else if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(iRam20108b40 + 0xd7) = 1;
  switch(param_1) {
  case 1:
    *(undefined1 *)(iVar1 + 0xd8) = 1;
    break;
  case 2:
    *(undefined1 *)(iVar1 + 0xd8) = 2;
    break;
  case 3:
    *(undefined1 *)(iVar1 + 0xd8) = 3;
    break;
  case 4:
    *(undefined1 *)(iVar1 + 0xd8) = 4;
    break;
  case 5:
    *(undefined1 *)(iVar1 + 0xd8) = 5;
    break;
  case 6:
    *(undefined1 *)(iVar1 + 0xd8) = 6;
  }
FUN_0c697ec8:
  FUN_0c69810c(iVar2,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  uStack_d0 = 6;
  FUN_0ca4ef40(6,0,0x2cc64950,0x2cc65e90,0x2cdceed8);
  FUN_0c903338(auStack_d8);
  return;
}


