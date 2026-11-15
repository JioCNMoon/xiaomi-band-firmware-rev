/* xfJoK @ 0xc16b76c */

void xfJoK(void)

{
  ushort uVar1;
  uint in_r3;
  int iVar2;
  int iVar3;
  ushort *unaff_r4;
  undefined2 *unaff_r5;
  uint in_stack_00000004;
  
  if ((~in_r3 & 3) == 0) {
    func_0x0c4c8414(0x41,uRam0c16b7b4);
    uVar1 = (ushort)((int)((in_stack_00000004 >> 0x10) << 0x12) >> 0x12);
  }
  else {
    func_0x0c4c8414(0x41,uRam0c16b7bc);
    uVar1 = 0;
  }
  *unaff_r4 = uVar1;
  *unaff_r5 = 0;
  iVar2 = (int)(short)*unaff_r4;
  iVar3 = iVar2;
  if (iVar2 << 0x12 < 0) {
    iVar3 = (int)(short)-(*unaff_r4 & 0x1fff);
  }
  func_0x0c4c8414(0x42,uRam0c16b7b8,iVar2,iVar3);
  return;
}

