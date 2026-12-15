// newSelected @ 0xc699cd1  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void newSelected(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [192];
  
  iVar2 = *_LAB_0c699d00;
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(iVar2 + 0xd6) = uVar1;
  func_0x0c69810c(iVar2 + 0xd4,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  func_0x0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
                    /* WARNING: Could not recover jumptable at 0x0c697f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c697f07 * 2 + 0xc697f06))();
  return;
}


