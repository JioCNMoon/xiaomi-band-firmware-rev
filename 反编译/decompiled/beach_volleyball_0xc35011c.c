/* beach_volleyball @ 0xc35011c */

void beach_volleyball(void)

{
  int iVar1;
  undefined4 in_r3;
  uint unaff_r4;
  int iVar2;
  
  iVar2 = ((unaff_r4 >> 2) + 1) * 4;
  iVar1 = func_0x0c4c89d4(in_r3,0xff,iVar2);
  if (unaff_r4 + (unaff_r4 >> 2) * -4 != 0) {
    func_0x0c4c89d4(iVar1 + iVar2,0xff);
  }
  return;
}

