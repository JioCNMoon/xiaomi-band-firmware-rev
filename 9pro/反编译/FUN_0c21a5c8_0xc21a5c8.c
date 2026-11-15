//  @ 0xc21a5c8  (thumb)

void FUN_0c21a5c8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  int unaff_r7;
  int *unaff_r8;
  int iVar4;
  
  func_0x0c1bbaba();
  func_0x0c4339c4();
  FUN_0c216cb0();
  func_0x0c1bbaba();
  FUN_0c216cb0();
  if ((*(int *)(*unaff_r8 + 0xc) != 0) &&
     (iVar1 = func_0x0c1c073c(*(int *)(*unaff_r8 + 0xc),0), iVar1 != 0)) {
    func_0x0c1e17d8(iVar1,0x2c69a9db);
  }
  iVar1 = func_0x0c1c075e();
  iVar4 = 0;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (*(int *)(*unaff_r8 + 0x28) != iVar3) {
      uVar2 = func_0x0c1c073c();
      func_0x0c43392c(uVar2,0xa0,0x10,iVar4);
      iVar4 = iVar4 + 0xd1;
    }
  }
  func_0x0c1bba44(*(undefined4 *)(*unaff_r8 + 0x14),2);
  func_0x0c1d9218(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x30) = 0x17c;
  *(undefined4 *)(unaff_r7 + 0x34) = 0xffffff60;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c297389;
  func_0x0c1dbb58(unaff_r7 + 4);
  return;
}


