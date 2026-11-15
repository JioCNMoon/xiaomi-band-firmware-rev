/* Irq @ 0xc4039b8 */

void Irq(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  func_0x0c4c8984();
  iVar3 = iRam0c403a00;
  unaff_r7[9] = unaff_r5;
  unaff_r7[10] = -0x80000000;
  iVar4 = iRam0c403a04;
  unaff_r7[1] = iVar3;
  *unaff_r7 = unaff_r4;
  unaff_r7[0xb] = 0;
  unaff_r7[4] = 0;
  unaff_r7[0xc] = 200;
  unaff_r7[8] = iVar4;
  func_0x0c4c7d34();
  func_0x0c9b3a34(uRam0c403a08);
  uVar2 = uRam0c4039ec;
  piVar1 = piRam0c4039e8;
  if (*(int *)(unaff_r4 + 100) != -1) {
    *piRam0c4039e8 = unaff_r4;
    func_0x0c223bd8(piVar1,uVar2);
  }
  return;
}

