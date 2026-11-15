//  @ 0xc14f842  (thumb)

void FUN_0c14f842(void)

{
  sbyte sVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  bool bVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x80) = uVar7;
  FUN_0c14f128();
  func_0x0c170330();
  func_0x0c16ad98();
  func_0x0c16ad98();
  FUN_0c14c0d0();
  uVar8 = FUN_0c14f128();
  *(ulonglong *)(unaff_r4 + 0xc0) = uVar8;
  if (0xfffffff4ffffffff < uVar8) {
    *(int *)uVar8 = *(int *)uVar8 + 1;
  }
  func_0x0c156150();
  if (0xfffffff4 < *(uint *)(unaff_r4 + 0xcc)) {
    **(int **)(unaff_r4 + 200) = **(int **)(unaff_r4 + 200) + 1;
  }
  func_0x0c156150();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0x50) = uVar7;
  func_0x0c170330();
  func_0x0c16ae58();
  func_0x0c170330();
  *(undefined **)(unaff_r4 + 0xf4) = &UNK_0c1ef469;
  func_0x0c170330();
  *(undefined **)(unaff_r4 + 0xf0) = &UNK_0c1f7695;
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0x90) = uVar7;
  func_0x0c170330();
  uVar8 = func_0x0c16ae58();
  if (0xfffffff4ffffffff < uVar8) {
    *(int *)uVar8 = *(int *)uVar8 + 1;
  }
  *(ulonglong *)(unaff_r4 + 0x50) = uVar8;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x138) = uVar7;
  func_0x0c170330();
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x18);
  if ((*(uint *)(iVar5 + 0x40) < 0x2a) || (*(int *)(*(int *)(iVar5 + 0x44) + 0x3d8) == 0)) {
    FUN_0c14afec(iVar5,0x2c660608,0x29,1);
    *(undefined4 *)(*(int *)(iVar5 + 0x44) + 0x3ec) = 0x2c660614;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 1000) = &UNK_0c1f6c15;
  }
  bVar3 = 2;
  uVar7 = FUN_0c14f128();
  bVar6 = (int)((ulonglong)uVar7 >> 0x20) == -1;
  if (bVar6) {
    bVar3 = *(byte *)((int)uVar7 + 5) | 0x10;
  }
  if (bVar6) {
    *(byte *)((int)uVar7 + 5) = bVar3;
  }
  func_0x0c170330();
  func_0x0c156196();
  iVar5 = 0;
  do {
    func_0x0c44cc20();
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r4 + 0x30) + iVar5 * 8 + 0xf8;
    uVar7 = FUN_0c14dd80();
    **(undefined8 **)(unaff_r7 + 0x10) = uVar7;
    func_0x0c170330();
    uVar7 = FUN_0c14f128();
    if (iVar5 < 2) {
      *(undefined8 *)(unaff_r7 + 0xc) = uVar7;
      func_0x0c170330();
    }
    iVar5 = iVar5 + 1;
    func_0x0c16adfa();
  } while (iVar5 != 4);
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x118) = uVar7;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x120) = uVar7;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0x98) = uVar7;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0xa0) = uVar7;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  FUN_0c14dd80();
  func_0x0c170330();
  FUN_0c14ec14();
  func_0x0c156150();
  FUN_0c14f128();
  func_0x0c170330();
  iVar5 = 0x15;
  func_0x0c16ad98();
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c661094;
  do {
    *(int *)(unaff_r7 + 0x10) = iVar5 << 3;
    iVar4 = *(int *)(unaff_r4 + 0x30);
    uVar7 = FUN_0c14dd6e();
    *(undefined8 *)(iVar4 + iVar5 * 8) = uVar7;
    sVar1 = **(sbyte **)(unaff_r7 + 0xc);
    *(sbyte **)(unaff_r7 + 0xc) = *(sbyte **)(unaff_r7 + 0xc) + 1;
    *(int *)(unaff_r7 + 4) = 1 << sVar1;
    func_0x0c156196();
    uVar2 = func_0x0c44cc20();
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    uVar7 = FUN_0c14f0a0();
    *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar7 >> 0x20);
    *(int *)(unaff_r7 + 8) = (int)uVar7;
    func_0x0c16adfa();
    iVar5 = iVar5 + 1;
    func_0x0c156196();
  } while (iVar5 != 0x1e);
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0xf0) = uVar7;
  func_0x0c170330();
  func_0x0c441b80();
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x18);
  if ((*(uint *)(iVar5 + 0x40) < 0x2b) || (*(int *)(*(int *)(iVar5 + 0x44) + 0x3f0) == 0)) {
    FUN_0c14afec(iVar5,0x2c65f588,0x2a,9);
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x418) = &UNK_0c1f6f15;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x430) = &UNK_0c1f6f15;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x448) = &UNK_0c1deb81;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x460) = &UNK_0c1deb29;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x478) = &UNK_0c1deb29;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 0x4a8) = &UNK_0c1decc9;
  }
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(iVar5 + 0x150) = uVar7;
  func_0x0c170330();
  uVar8 = FUN_0c14f128();
  if (0xfffffff4ffffffff < uVar8) {
    *(int *)uVar8 = *(int *)uVar8 + 1;
  }
  *(ulonglong *)(unaff_r4 + 0x58) = uVar8;
  func_0x0c170330();
  func_0x0c16adfa();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x168) = uVar7;
  FUN_0c14f0a0();
  func_0x0c170330();
  func_0x0c16ad98();
  FUN_0c14c0d0();
  uVar7 = FUN_0c14dd80();
  *(undefined8 *)(unaff_r4 + 0xa8) = uVar7;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x180) = uVar7;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 400) = uVar7;
  func_0x0c170330();
  iVar5 = *(int *)(unaff_r4 + 0x30);
  uVar7 = FUN_0c14dd6e();
  *(undefined8 *)(iVar5 + 0x188) = uVar7;
  FUN_0c14f0a0();
  func_0x0c170330();
  func_0x0c16ad98();
  func_0x0c16ad98();
  FUN_0c14c0d0();
  return;
}


