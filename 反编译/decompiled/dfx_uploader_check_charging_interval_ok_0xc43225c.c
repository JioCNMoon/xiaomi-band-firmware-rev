/* dfx_uploader_check_charging_interval_ok @ 0xc43225c */

void dfx_uploader_check_charging_interval_ok(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r3;
  int unaff_r6;
  int unaff_r8;
  
  if ((*in_r3 - 1U < 2) || (*in_r3 == 0x1c)) {
    iVar1 = func_0x0c430624();
    if ((unaff_r6 == 0 && unaff_r8 == 0) && iVar1 == 0) goto code_r0x0c432290;
  }
  else if (unaff_r6 == 0 && unaff_r8 == 0) {
code_r0x0c432290:
    uVar2 = 1;
    goto code_r0x0c432272;
  }
  uVar2 = 2;
code_r0x0c432272:
  *puRam0c4322ac = uVar2;
  return;
}

