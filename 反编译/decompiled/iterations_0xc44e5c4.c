/* iterations @ 0xc44e5c4 */

/* WARNING: Instruction at (ram,0x0c44e5c6) overlaps instruction at (ram,0x0c44e5c4)
    */

void iterations(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int iVar3;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  undefined8 extraout_d4;
  undefined8 in_d4;
  undefined8 in_d27;
  
  while( true ) {
    VectorMax(in_d27,in_d4,4,1);
    *(int *)(unaff_r7 + 0x14) = in_r12;
    iVar1 = func_0x0c4c949c(unaff_r5,0,0x34);
    if (iVar1 << 0x1e < 0) {
      unaff_r10 = unaff_r10 + in_r12;
    }
    *(int *)(unaff_r7 + 0x14) = iVar1;
    func_0x0c4c7c5c(unaff_r6,unaff_r9,((unaff_r4 - unaff_r10) - unaff_r11) + *(int *)(unaff_r7 + 8))
    ;
    unaff_r8 = unaff_r8 + 1;
    if (*(int *)(unaff_r7 + 4) == unaff_r8) break;
    unaff_r6 = func_0x0c4c8734(*(undefined4 *)(unaff_r7 + 0xc),unaff_r8);
    unaff_r9 = parseCommonValue();
    unaff_r5 = func_0x0c4c95cc(unaff_r6);
    iVar3 = *(int *)(unaff_r6 + 0x20);
    iVar2 = *(int *)(unaff_r5 + 0x20);
    iVar1 = func_0x0c4c7fd4();
    unaff_r10 = func_0x0c4c949c(unaff_r5,0,0x10);
    *(int *)(unaff_r7 + 0x14) = unaff_r10;
    unaff_r4 = iVar3 - (iVar2 - iVar1);
    in_r12 = func_0x0c4c949c(unaff_r5,0,0x30);
    in_d4 = extraout_d4;
  }
  func_0x0c4c7ee4(*(undefined4 *)(unaff_r7 + 0xc),0,unaff_r11 - *(int *)(unaff_r7 + 8));
  return;
}

