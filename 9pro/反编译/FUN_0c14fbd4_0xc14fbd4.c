//  @ 0xc14fbd4  (thumb)

void FUN_0c14fbd4(void)

{
  sbyte sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  undefined8 uVar5;
  ulonglong uVar6;
  
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd80();
  *(undefined8 *)(iVar4 + 0x98) = uVar5;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd80();
  *(undefined8 *)(iVar4 + 0xa0) = uVar5;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  FUN_0c14dd80();
  func_0x0c170330();
  FUN_0c14ec14();
  func_0x0c156150();
  FUN_0c14f128();
  func_0x0c170330();
  iVar4 = 0x15;
  func_0x0c16ad98();
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c661094;
  do {
    *(int *)(unaff_r7 + 0x10) = iVar4 << 3;
    iVar3 = *(int *)(unaff_r4 + 0x30);
    uVar5 = FUN_0c14dd6e();
    *(undefined8 *)(iVar3 + iVar4 * 8) = uVar5;
    sVar1 = **(sbyte **)(unaff_r7 + 0xc);
    *(sbyte **)(unaff_r7 + 0xc) = *(sbyte **)(unaff_r7 + 0xc) + 1;
    *(int *)(unaff_r7 + 4) = 1 << sVar1;
    func_0x0c156196();
    uVar2 = func_0x0c44cc20();
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    uVar5 = FUN_0c14f0a0();
    *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
    *(int *)(unaff_r7 + 8) = (int)uVar5;
    func_0x0c16adfa();
    iVar4 = iVar4 + 1;
    func_0x0c156196();
  } while (iVar4 != 0x1e);
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd80();
  *(undefined8 *)(iVar4 + 0xf0) = uVar5;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x18);
  if ((*(uint *)(iVar4 + 0x40) < 0x2b) || (*(int *)(*(int *)(iVar4 + 0x44) + 0x3f0) == 0)) {
    FUN_0c14afec(iVar4,0x2c65f588,0x2a,9);
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x418) = &UNK_0c1f6f15;
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x430) = &UNK_0c1f6f15;
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x448) = &UNK_0c1deb81;
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x460) = &UNK_0c1deb29;
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x478) = &UNK_0c1deb29;
    *(undefined **)(*(int *)(iVar4 + 0x44) + 0x4a8) = &UNK_0c1decc9;
  }
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd80();
  *(undefined8 *)(iVar4 + 0x150) = uVar5;
  func_0x0c170330();
  uVar6 = FUN_0c14f128();
  if (0xfffffff4ffffffff < uVar6) {
    *(int *)uVar6 = *(int *)uVar6 + 1;
  }
  *(ulonglong *)(unaff_r4 + 0x58) = uVar6;
  func_0x0c170330();
  func_0x0c16adfa();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd6e();
  *(undefined8 *)(iVar4 + 0x168) = uVar5;
  FUN_0c14f0a0();
  func_0x0c170330();
  func_0x0c16ad98();
  FUN_0c14c0d0();
  uVar5 = FUN_0c14dd80();
  *(undefined8 *)(unaff_r4 + 0xa8) = uVar5;
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd6e();
  *(undefined8 *)(iVar4 + 0x180) = uVar5;
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd6e();
  *(undefined8 *)(iVar4 + 400) = uVar5;
  func_0x0c170330();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = FUN_0c14dd6e();
  *(undefined8 *)(iVar4 + 0x188) = uVar5;
  FUN_0c14f0a0();
  func_0x0c170330();
  func_0x0c16ad98();
  func_0x0c16ad98();
  FUN_0c14c0d0();
  return;
}


