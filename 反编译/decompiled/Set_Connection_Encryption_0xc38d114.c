/* Set_Connection_Encryption @ 0xc38d114 */

void Set_Connection_Encryption(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x0c367470();
  if (iVar1 != 0x1a) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38d164,uRam0c38d160,uVar2);
  }
  *(undefined1 *)((int)unaff_r4 + 9) = 0;
  *(undefined1 *)((int)unaff_r4 + 10) = 0;
  *(undefined1 *)((int)unaff_r4 + 0xb) = 0;
  *(undefined1 *)(unaff_r4 + 3) = 0;
  unaff_r4[0x5f] = 0;
  return;
}

