// scrollState @ 0xc699d61  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollState(uint param_1)

{
  int iVar1;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [192];
  
  iVar1 = *_DAT_0c699de8;
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0xd7) == '\x01') {
    if (param_1 == *(byte *)(iVar1 + 0xd8)) {
      return;
    }
    if (param_1 == 0) {
      *(undefined1 *)(iVar1 + 0xd7) = 2;
      goto LAB_0c697ec8;
    }
  }
  else if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(iVar1 + 0xd7) = 1;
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
LAB_0c697ec8:
  func_0x0c69810c(iVar1 + 0xd4,0x20);
  func_0x0c596e18(auStack_154,0,0x7c);
  func_0x0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
                    /* WARNING: Could not recover jumptable at 0x0c697f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c697f08 * 2 + 0xc697f06))();
  return;
}


