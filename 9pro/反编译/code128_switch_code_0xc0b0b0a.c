// code128_switch_code @ 0xc0b0b0a  (thumb)

void code128_switch_code(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  code *unaff_r6;
  undefined4 *unaff_r9;
  
  iVar1 = (*unaff_r6)(*(undefined4 *)(unaff_r4 + 0x3c),param_2,param_3,unaff_r4 + 0x28);
  if (iVar1 == 0) {
    *unaff_r9 = unaff_r5;
  }
  return;
}


