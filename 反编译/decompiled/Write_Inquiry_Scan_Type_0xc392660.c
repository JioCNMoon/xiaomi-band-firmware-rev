/* Write_Inquiry_Scan_Type @ 0xc392660 */

void Write_Inquiry_Scan_Type(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x0c367470((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c,(int)unaff_r4 + 0x5ba,5)
  ;
  if (iVar1 == 5) {
    iVar1 = *(int *)((int)unaff_r4 + 0x5bb);
  }
  else {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3926b0,uRam0c3926a8,uVar2);
    iVar1 = *(int *)((int)unaff_r4 + 0x5bb);
  }
  *(int *)((int)unaff_r4 + 0x5bb) = iVar1 + 1;
  func_0x0c38e878(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

