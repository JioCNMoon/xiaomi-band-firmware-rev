// FUN_0c699c90 @ 0xc699c90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */

void FUN_0c699c90(void)

{
  undefined4 in_r3;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [188];
  undefined4 uStack_10;
  
  if (iRam20108b40 == 0) {
    return;
  }
  uStack_10 = in_r3;
  FUN_0c69973c(iRam20108b40 + 0xd4);
  FUN_0c69810c(iRam20108b40 + 0xd4,0x20);
  FUN_0c697ec8(0);
  FUN_0c697ec8(1);
  FUN_0c697ec8(2);
  func_0x0c596e18(auStack_154,0,0x7c,uStack_10);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  uStack_d0 = 5;
  FUN_0ca4ef40(6,0,0x2cc64978,0x2cc65e90,0x2cdceed8);
  FUN_0c903338(auStack_d8);
  return;
}


