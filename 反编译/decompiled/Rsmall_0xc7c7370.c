/* Rsmall @ 0xc7c7370 */

void Rsmall(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c7c5bc4();
  if ((unaff_r8[1] != 0) &&
     (iVar1 = func_0x0c7a20f4(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8[1],uRam0c7c72f0,200),
     iVar1 == 0)) {
    func_0x0c7c5bc4(3,uRam0c7c72f8,uRam0c7c72f4,0xfe);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0c7a21b8(uVar2,*unaff_r8);
  func_0x0c7a21b8(uVar2,unaff_r8[1]);
  return;
}

