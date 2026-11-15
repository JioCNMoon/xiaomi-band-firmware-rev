/* Write_Hold_Mode_Activity @ 0xc390fcc */

void Write_Hold_Mode_Activity(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  func_0x0c130d74(6);
  iVar1 = func_0x0c367470((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8,unaff_r4 + 1);
  if (iVar1 != 8) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,iRam0c39101c + 0x30,iRam0c39101c,uVar2);
  }
  unaff_r4[1] = 0;
  return;
}

