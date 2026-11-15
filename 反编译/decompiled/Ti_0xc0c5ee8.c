/* Ti @ 0xc0c5ee8 */

void Ti(void)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  while( true ) {
    iVar2 = func_0x0c077ae0(unaff_r5);
    unaff_r4 = unaff_r4 + 1;
    if ((unaff_r9 == unaff_r6) && (unaff_r10 == iVar2)) break;
    uVar1 = func_0x0c07c634();
    if (uVar1 <= unaff_r4) goto code_r0x0c0c5f10;
    unaff_r5 = func_0x0c07c59c();
    unaff_r6 = func_0x0c077a14();
  }
  *(undefined4 *)(unaff_r8 + 0x34) = unaff_r5;
  func_0x0c0c7e24();
code_r0x0c0c5f10:
  func_0x0c07a07c();
  return;
}

