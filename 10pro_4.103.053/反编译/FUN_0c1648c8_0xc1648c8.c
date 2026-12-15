// FUN_0c1648c8 @ 0xc1648c8  (thumb)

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

void FUN_0c1648c8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x15d;
  }
  else {
    if (param_1[0xb] == 0) goto LAB_0c164aa4;
    uVar1 = FUN_0c163130(*(undefined1 *)((int)param_1 + 0x11));
    uVar4 = param_1[10];
    if (uVar1 <= uVar4) {
      FUN_0c175ce8(4,0x2cbdd238,0x164,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x165,0x2cd82258);
      func_0x0c19604c(param_1[3]);
      func_0x0c19604c(param_1[2]);
      func_0x0c19604c(param_1[1]);
      func_0x0c19604c(*param_1);
      FUN_0c175ce8(4,0x2cbdd238,0x166,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x169,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x16a,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x16b,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x16c,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x16d,0x2cd82258);
      FUN_0c175ce8(4,0x2cbdd238,0x16e,0x2cd82258);
      if (uVar4 / uVar1 < 0x3e9) {
        FUN_0c163148(param_1,0x1c04fcd5,0);
        iVar5 = param_1[0xd];
      }
      else {
        FUN_0c175ce8(2,0x2cbdd238,0x174,0x2cd82258);
        iVar5 = param_1[0xd];
      }
      if (iVar5 != 0) {
        FUN_0c175ce8(4,0x2cbdd238,0x178,0x2cd82258);
        FUN_0c175ce8(4,0x2cbdd238,0x179,0x2cd82258);
        FUN_0c175ce8(4,0x2cbdd238,0x17a,0x2cd82258);
        iVar5 = param_1[0xd];
        if (iVar5 != 0) {
          FUN_0c175ce8(4,0x2cbdd238,0x182,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x185,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x186,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 4));
          FUN_0c175ce8(4,0x2cbdd238,0x187,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 8));
          FUN_0c175ce8(4,0x2cbdd238,0x188,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x18a,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x18b,0x2cd8223c);
          iVar3 = *(int *)(iVar5 + 0xc);
          if ((iVar3 != 0) && (0 < *(int *)(iVar5 + 0x10))) {
            iVar6 = 0;
            while( true ) {
              func_0x0c19604c(*(undefined4 *)(iVar3 + iVar6 * 4));
              FUN_0c175ce8(4,0x2cbdd238,0x18e,0x2cd8223c);
              iVar6 = iVar6 + 1;
              if (*(int *)(iVar5 + 0x10) <= iVar6) break;
              iVar3 = *(int *)(iVar5 + 0xc);
            }
          }
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x14));
          FUN_0c175ce8(4,0x2cbdd238,0x192,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x18));
          FUN_0c175ce8(4,0x2cbdd238,0x193,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x194,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x20));
          FUN_0c175ce8(4,0x2cbdd238,0x195,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x24));
          FUN_0c175ce8(4,0x2cbdd238,0x198,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x28));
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
          func_0x0c19604c(*(undefined4 *)(iVar5 + 100));
          FUN_0c175ce8(4,0x2cbdd238,0x1ba,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x68));
          FUN_0c175ce8(4,0x2cbdd238,0x1bb,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1bc,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1bd,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x74));
          FUN_0c175ce8(4,0x2cbdd238,0x1be,0x2cd8223c);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x78));
          FUN_0c175ce8(4,0x2cbdd238,0x1bf,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c0,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c1,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c2);
          func_0x0c19604c(*(undefined4 *)(iVar5 + 0x84));
          FUN_0c175ce8(4,0x2cbdd238,0x1c4,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c5,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c7,0x2cd8223c);
          FUN_0c175ce8(4,0x2cbdd238,0x1c8,0x2cd8223c);
          return;
        }
        FUN_0c175ce8(3,0x2cbdd238,0x181,0x2cd8223c);
        FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return;
    }
    uVar2 = 0x162;
  }
  do {
    FUN_0c175ce8(3,0x2cbdd238,uVar2,0x2cd82258);
    FUN_0c173b98();
LAB_0c164aa4:
    uVar2 = 0x15e;
  } while( true );
}


