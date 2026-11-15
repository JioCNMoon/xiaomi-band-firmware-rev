/* make_file_dir @ 0xc42d812 */

/* WARNING: Removing unreachable block (ram,0x0c42d77e) */
/* WARNING: Removing unreachable block (ram,0x0c42d7a0) */
/* WARNING: Removing unreachable block (ram,0x0c42d7ce) */
/* WARNING: Removing unreachable block (ram,0x0c42d7f2) */
/* WARNING: Removing unreachable block (ram,0x0c42d7f6) */
/* WARNING: Removing unreachable block (ram,0x0c42d7fa) */
/* WARNING: Removing unreachable block (ram,0x0c42d7fe) */

undefined1 make_file_dir(uint param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  uint unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  while (software_interrupt(100), unaff_r4 < 0xb9) {
    software_interrupt(0x78);
  }
  *(uint *)(param_3 + 0x6c) = unaff_r4;
  coprocessor_movefromRt(0,6,0,in_cr12,in_cr0);
  if (param_1 < 0x16f) {
    uVar1 = *(undefined1 *)(iRam0c42d85c + param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

