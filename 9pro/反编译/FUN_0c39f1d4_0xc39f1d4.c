//  @ 0xc39f1d4  (thumb)

void FUN_0c39f1d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = func_0x0c4185f8(*(undefined4 *)(unaff_r4 + 0x240));
  iVar2 = func_0x0c418618(*(undefined4 *)(unaff_r4 + 0x240));
  uVar3 = func_0x0c46913a(*(undefined4 *)(unaff_r4 + 4),
                          *(int *)(unaff_r4 + 0x98) + *(int *)(unaff_r4 + 0x9c) +
                          *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x8c) +
                          unaff_r5 + iVar1 + iVar2 * 2);
  func_0x0c3b3fa0(unaff_r7 + 0xc,uVar3);
  func_0x0c3840ba();
  func_0x0c0761d8(unaff_r7 + 0xc);
  return;
}


