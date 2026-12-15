// FUN_0c164b08 @ 0xc164b08  (thumb)

void FUN_0c164b08(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c175ce8(4,0x2cbdd238,0x1cd,0x2cd82220,0x2cbdd7d0,param_1[5]);
  FUN_0c175ce8(4,0x2cbdd238,0x1ce,0x2cd82220,0x2cbdd7dc,param_1[6]);
  FUN_0c175ce8(4,0x2cbdd238,0x1cf,0x2cd82220,0x2cbdd7ec,*param_1,param_1[1]);
  FUN_0c175ce8(4,0x2cbdd238,0x1d0,0x2cd82220,0x2cbdd7fc,param_1[2]);
  uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar2 < 0x7c) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cd81e20);
  }
  else {
    uVar1 = 0x2cbdd3e8;
  }
  FUN_0c175ce8(4,0x2cbdd238,0x1d1,0x2cd82220,0x2cbdd808,uVar2,uVar1);
  FUN_0c175ce8(4,0x2cbdd238,0x1d4,0x2cd82220,0x2cbdd818,*(undefined1 *)(param_1 + 3));
  return;
}


