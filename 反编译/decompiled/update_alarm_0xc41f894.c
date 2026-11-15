/* update_alarm @ 0xc41f894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_alarm(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,unaff_r7 + 0x80);
  iVar1 = func_0x0c41f728(param_1,unaff_r7 + 0xc);
  if (iVar1 == 0) {
    uVar2 = func_0x0c4c7f24(_DAT_0c41f8c4,6000);
    *unaff_r6 = uVar2;
  }
  return;
}

