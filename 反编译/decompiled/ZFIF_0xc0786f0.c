/* ZFIF @ 0xc0786f0 */

/* WARNING: Instruction at (ram,0x0c0786f2) overlaps instruction at (ram,0x0c0786f0)
    */

undefined4 ZFIF(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r8;
  undefined8 unaff_d11;
  undefined8 in_d26;
  
  while( true ) {
    VectorMax(unaff_d11,in_d26,1,1);
    iVar1 = func_0x0c0a7868();
    if (iVar1 == 0) {
      return 0;
    }
    unaff_r4 = func_0x0c07c58c(unaff_r4);
    if (unaff_r4 == 0) break;
    iVar1 = func_0x0c076228(unaff_r4,1);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r5 = *(undefined4 *)(unaff_r4 + 0x1c);
    unaff_r5[1] = uVar2;
    unaff_r5[2] = uVar3;
    unaff_r5[3] = uVar4;
    iVar1 = func_0x0c076228(unaff_r4,0x100000);
    if (iVar1 != 0) {
      func_0x0c077394(unaff_r4);
      func_0x0c0a7820();
    }
    func_0x0c078588(unaff_r4);
  }
  return unaff_r8;
}

