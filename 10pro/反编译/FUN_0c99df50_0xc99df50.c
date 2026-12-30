// FUN_0c99df50 @ 0xc99df50  (thumb)

void FUN_0c99df50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  iVar1 = func_0x0ca00e08();
  iVar4 = unaff_r10 - (unaff_r9 + iVar1);
  *(int *)(unaff_r7 + 0x34) = iVar1;
  uVar2 = FUN_0c67e758(iVar4 * 0x100,iVar4 >> 0x18);
  uVar3 = *unaff_r8;
  uVar5 = unaff_r8[1];
  uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r5 + 0xfc) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x100) = uVar6;
  *(undefined4 *)(unaff_r5 + 0x104) = uVar3;
  *(undefined4 *)(unaff_r5 + 0x108) = uVar5;
  *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) & 0xde;
  func_0x0ca00540();
  return;
}


