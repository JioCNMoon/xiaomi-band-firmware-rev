/* LMP_Features @ 0xc13d0ce */

int LMP_Features(void)

{
  int iVar1;
  int iVar2;
  code *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 uVar3;
  
  uVar3 = (*unaff_r4)();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (-1 < iVar1) {
    iVar2 = unaff_r6 << 0x14;
    *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) =
         *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) & 0x7f | 0x48;
  }
  func_0x0c141ba4(iVar1,iVar2);
  return iVar1;
}

