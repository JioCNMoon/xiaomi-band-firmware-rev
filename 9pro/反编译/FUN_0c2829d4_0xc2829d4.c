//  @ 0xc2829d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2829d4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  int iVar5;
  
  *(short *)(unaff_r7 + in_r3) = (short)unaff_r4;
  iVar1 = iRam00000081;
  if (unaff_r4 < 0x6d) {
    func_0x0c094de8(uRam200c8d8c);
    func_0x0c099a74(0x200ce070,&UNK_0c307a61,3000,0,3000,0);
    func_0x0c06b0e8(6,0x2c6c0c42,0x2c6c0c33,0x2c6c3a6c);
    return;
  }
  iVar2 = func_0x0c3c8910();
  uVar3 = (uint)bRam200cde9c;
  uVar4 = *(undefined4 *)(iVar1 + 8);
  iVar5 = iVar2;
  func_0x0c06b0e8(6,_FUN_0c2829d4,0x2c6be865,uRam0c2829d8,iVar2,uVar4,uVar3);
  if (((*(int *)(iVar1 + 8) == 1) && (iVar2 == 2)) && (bRam200cde9c != 0)) {
    if (iRam200cdcc4 != 0) {
      func_0x0c1d8698();
      iRam200cdcc4 = 0;
    }
    func_0x0c06b0e8(6,0x2c6c0c0d,0x2c6be865,0x2c6c367f,iVar5,uVar4,uVar3);
    bRam200cde9c = 0;
    __lookupSetter__();
  }
  return;
}


