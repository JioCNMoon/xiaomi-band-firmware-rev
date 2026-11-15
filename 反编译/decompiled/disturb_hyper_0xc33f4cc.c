/* disturb_hyper @ 0xc33f4cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void disturb_hyper(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r7;
  
  func_0x0c130d74(3,_DAT_0c33f514,_DAT_0c33f4f8,0x5ad);
  *(uint *)(unaff_r4 + 0x434) = (uint)*(ushort *)(unaff_r4 + 0x5c0);
  uVar3 = uRam0c33f504;
  uVar2 = uRam0c33f4e8;
  *(undefined1 *)(unaff_r7 + 7) = 0;
  func_0x0c130d74(6,uVar2,uVar3,0x5c3);
  func_0x0c340c00();
  func_0x0c340c00();
  uVar1 = *(undefined1 *)(unaff_r7 + 7);
  func_0x0c340c00();
  uVar4 = (uint)CONCAT11(*(undefined1 *)(unaff_r7 + 7),uVar1);
  if (uVar4 != 0) {
    *(uint *)(unaff_r4 + 0x438) = uRam0c33f4fc / uVar4;
    func_0x0c130d74(6,uRam0c33f508,uRam0c33f504,0x5d4);
    return;
  }
  func_0x0c130d74(3,uRam0c33f510,uRam0c33f504,0x5cc);
  *(uint *)(unaff_r4 + 0x438) = (uint)*(ushort *)(unaff_r4 + 0x5c0);
  return;
}

