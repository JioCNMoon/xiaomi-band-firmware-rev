// processEvent @ 0xc699d05  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void processEvent(uint param_1)

{
  int iVar1;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [192];
  
  iVar1 = *_DAT_0c699d5c;
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0xd9) == '\x01') {
    if (param_1 == *(byte *)(iVar1 + 0xda)) {
      return;
    }
    if (param_1 == 0) {
      *(undefined1 *)(iVar1 + 0xd9) = 2;
      goto LAB_0c697ec8;
    }
  }
  else if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(iVar1 + 0xd9) = 1;
  if (((param_1 == 2) || (param_1 == 3)) || (param_1 == 1)) {
    *(char *)(iVar1 + 0xda) = (char)param_1;
  }
LAB_0c697ec8:
  func_0x0c69810c(iVar1 + 0xd4,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  func_0x0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
                    /* WARNING: Could not recover jumptable at 0x0c697f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c697f09 * 2 + 0xc697f06))();
  return;
}


