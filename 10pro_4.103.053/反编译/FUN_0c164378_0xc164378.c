// FUN_0c164378 @ 0xc164378  (thumb)

/* WARNING: Instruction at (ram,0x0c164840) overlaps instruction at (ram,0x0c16483e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1648ae) */
/* WARNING: Removing unreachable block (ram,0x0c1648b2) */
/* WARNING: Removing unreachable block (ram,0x0c164840) */
/* WARNING: Removing unreachable block (ram,0x0c1648b6) */
/* WARNING: Removing unreachable block (ram,0x0c1648ba) */
/* WARNING: Removing unreachable block (ram,0x0c1648be) */
/* WARNING: Removing unreachable block (ram,0x0c1648c2) */
/* WARNING: Removing unreachable block (ram,0x0c1648c4) */
/* WARNING: Removing unreachable block (ram,0x0c164aae) */
/* WARNING: Removing unreachable block (ram,0x0c1648d6) */
/* WARNING: Removing unreachable block (ram,0x0c1648e0) */
/* WARNING: Removing unreachable block (ram,0x0c164a8a) */
/* WARNING: Removing unreachable block (ram,0x0c164a92) */
/* WARNING: Removing unreachable block (ram,0x0c164aa4) */
/* WARNING: Removing unreachable block (ram,0x0c1648f2) */
/* WARNING: Removing unreachable block (ram,0x0c164a72) */
/* WARNING: Removing unreachable block (ram,0x0c164a04) */
/* WARNING: Removing unreachable block (ram,0x0c164a82) */
/* WARNING: Removing unreachable block (ram,0x0c164a22) */

void FUN_0c164378(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x181,0x2cd8223c);
    FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c175ce8(4,0x2cbdd238,0x182,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x185,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x186,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 4));
  FUN_0c175ce8(4,0x2cbdd238,0x187,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 8));
  FUN_0c175ce8(4,0x2cbdd238,0x188,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x18a,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x18b,0x2cd8223c);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (0 < *(int *)(param_1 + 0x10))) {
    iVar2 = 0;
    while( true ) {
      func_0x0c19604c(*(undefined4 *)(iVar1 + iVar2 * 4));
      FUN_0c175ce8(4,0x2cbdd238,0x18e,0x2cd8223c);
      iVar2 = iVar2 + 1;
      if (*(int *)(param_1 + 0x10) <= iVar2) break;
      iVar1 = *(int *)(param_1 + 0xc);
    }
  }
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x14));
  FUN_0c175ce8(4,0x2cbdd238,0x192,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x18));
  FUN_0c175ce8(4,0x2cbdd238,0x193,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x194,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x20));
  FUN_0c175ce8(4,0x2cbdd238,0x195,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x24));
  FUN_0c175ce8(4,0x2cbdd238,0x198,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x28));
  FUN_0c175ce8(4,0x2cbdd238,0x19b,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x19e,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x19f,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a0,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a2,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a3,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a4,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a5,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a6,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1a9,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1ac,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1af,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1b0,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1b3,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1b6,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1b9,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 100));
  FUN_0c175ce8(4,0x2cbdd238,0x1ba,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x68));
  FUN_0c175ce8(4,0x2cbdd238,0x1bb,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1bc,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1bd,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x74));
  FUN_0c175ce8(4,0x2cbdd238,0x1be,0x2cd8223c);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x78));
  FUN_0c175ce8(4,0x2cbdd238,0x1bf,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c0,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c1,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c2);
  func_0x0c19604c(*(undefined4 *)(param_1 + 0x84));
  FUN_0c175ce8(4,0x2cbdd238,0x1c4,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c5,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c7,0x2cd8223c);
  FUN_0c175ce8(4,0x2cbdd238,0x1c8,0x2cd8223c);
  return;
}


