/* PoKeJoI @ 0xc169640 */

void PoKeJoI(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined2 *unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  ushort *puVar3;
  undefined4 in_stack_00000000;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    *unaff_r7 = in_stack_00000000._2_2_;
    if (unaff_r4 == 9) break;
    func_0x0c4c9064(*(ushort *)(unaff_r6 + unaff_r4 * 4) & 0xfff | 0x2000,(int)&stack0x00000000 + 2)
    ;
    unaff_r7 = unaff_r7 + 1;
  }
  iVar2 = 0;
  puVar3 = puRam0c169690;
  do {
    iVar2 = iVar2 + 1;
    func_0x0c4c88cc(*puVar3 & 0xfff | 0x2000,puVar3[1]);
    puVar3 = puVar3 + 2;
  } while (iVar2 != 9);
  func_0x0c1690a0();
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    func_0x0c4c88cc(*(ushort *)(unaff_r6 + iVar1) & 0xfff | 0x2000,*unaff_r5);
    unaff_r5 = unaff_r5 + 1;
  } while (iVar2 != 9);
  return;
}

