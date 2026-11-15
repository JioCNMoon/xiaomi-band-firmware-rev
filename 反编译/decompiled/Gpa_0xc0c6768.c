/* Gpa @ 0xc0c6768 */

void Gpa(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  
  unaff_r7[0xb] = unaff_r6 * -unaff_r8;
  iVar4 = iRam0c0c67b0;
  unaff_r7[9] = 0;
  unaff_r7[10] = -0x80000000;
  unaff_r7[0x10] = 0;
  unaff_r7[1] = iVar4;
  iVar4 = *(int *)(unaff_r5 + 0x40);
  if (iVar4 == -1) {
    iVar4 = *(int *)(unaff_r5 + 0x44);
    if (iVar4 == -1) {
      iVar4 = 0x28;
    }
    iVar4 = func_0x0c0a742c(iVar4,300,10000);
  }
  unaff_r7[0xc] = iVar4;
  func_0x0c0a71a4();
  for (iVar4 = 0; bVar1 = func_0x0c07c634(*(undefined4 *)(unaff_r5 + 0x34)),
      iVar4 < (int)(uint)bVar1; iVar4 = iVar4 + 1) {
    uVar2 = func_0x0c07c59c(*(undefined4 *)(unaff_r5 + 0x34),iVar4);
    iVar3 = func_0x0c0c7f6c(uVar2,0,0x5a);
    *unaff_r7 = iVar3;
    func_0x0c0c804c(uVar2,*(int *)(unaff_r5 + 0x38) - *(int *)(iVar3 + 0x10),0);
  }
  return;
}

