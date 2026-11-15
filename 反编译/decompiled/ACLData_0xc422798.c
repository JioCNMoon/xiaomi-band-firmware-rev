/* ACLData @ 0xc422798 */

int ACLData(int param_1)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  
  if (SBORROW4(unaff_r4,0xb9)) {
    iVar1 = func_0x0c41ea0c();
    return iVar1;
  }
  return param_1 << (unaff_r6 & 0xff);
}

