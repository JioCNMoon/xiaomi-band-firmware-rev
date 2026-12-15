// FUN_0c685410 @ 0xc685410  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c684580) */
/* WARNING: Removing unreachable block (ram,0x0c684590) */

void FUN_0c685410(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [188];
  undefined4 uStack_10;
  
  if (iRam201081b0 != 0) {
    iVar1 = iRam201081b0 + 0x50;
    uStack_10 = in_r3;
    FUN_0c685290(iVar1);
    FUN_0c684684(iVar1,0);
    func_0x0c596e18(auStack_154,0,0x7c,uStack_10);
    FUN_0c684d5c(auStack_154);
    func_0x0c596e18(auStack_d8,0,200);
    auStack_d8[0] = 5;
    func_0x0c595e30(auStack_cc,auStack_154,0x7c);
    uStack_d0 = 9;
    FUN_0ca4ef40(6,0,0x2cc60724,0x2cc606bc,0x2cdcdb54);
    FUN_0c903338(auStack_d8);
    return;
  }
  return;
}


