/* Setup_Synchronous_Connection @ 0xc38e2ec */

void Setup_Synchronous_Connection(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x0c367470((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c,(int)unaff_r4 + 0xa3,5);
  if (iVar1 != 5) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38e33c,uRam0c38e334,uVar2);
  }
  unaff_r4[0x29] = 0;
  return;
}

