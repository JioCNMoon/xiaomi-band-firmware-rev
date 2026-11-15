/* ntlm @ 0xc21c5e8 */

undefined4 ntlm(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_r6;
  
  if (((param_2 == 0) || (param_3 == (uint *)0x0)) || (*param_3 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = func_0x0c142608(param_1 >> (unaff_r6 & 0x1f) | param_1 << 0x20 - (unaff_r6 & 0x1f));
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar2 = func_0x0c4c8604();
      if (uVar2 < *param_3) {
        func_0x0c4c8e04(param_2,iVar1);
        uVar3 = 0;
        *param_3 = uVar2;
      }
      else {
        uVar3 = 0xffffff97;
        *param_3 = uVar2 + 1;
      }
    }
  }
  return uVar3;
}

