/* installRpk @ 0xc531ea8 */

/* WARNING: Removing unreachable block (ram,0x0c531db8) */

void installRpk(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr8;
  
  coprocessor_moveto(0xc,2,6,param_3,in_cr8,in_cr2);
  *(undefined2 *)(unaff_r4 + 0x3a) = *(undefined2 *)(unaff_r7 + 6);
  piVar1 = piRam0c531ed8;
  if (param_2 == 0x12) {
    if (*piRam0c531ed8 != 0) {
      func_0x0c4c8a84();
      func_0x0c531cdc(*piVar1);
    }
    return;
  }
  return;
}

