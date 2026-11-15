//  @ 0xc41e574  (thumb)

void FUN_0c41e574(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  *(undefined **)(iVar1 + 0xac) = &UNK_0c436785;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  uStack00000004 = 1;
  uStack00000000 = *unaff_r8;
  func_0x0c3b6ae0(uVar2);
  func_0x0c06a1e0();
  func_0x0c14c22c(uVar2);
  func_0x0c14cb08(iVar1);
  return;
}


