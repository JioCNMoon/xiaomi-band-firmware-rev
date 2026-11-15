/* LE_Read_Remote_Features_Complete @ 0xc38451c */

void LE_Read_Remote_Features_Complete(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  func_0x0c130d74();
  iVar1 = func_0x0c367470((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8,unaff_r4 + 5);
  if (iVar1 != 8) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38456c,uRam0c384564,uVar2);
  }
  unaff_r4[5] = 0;
  return;
}

