//  @ 0xc2177fe  (thumb)

void FUN_0c2177fe(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int unaff_r7;
  int *unaff_r8;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r5 + 0x24) = in_r3;
  uVar4 = *(undefined4 *)(unaff_r5 + 8);
  uVar7 = func_0x0c3e1a1c();
  *(undefined8 *)(unaff_r5 + 0x30) = uVar7;
  iVar1 = func_0x0c1c075e(uVar4);
  iVar6 = 0xf;
  for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    uVar2 = func_0x0c1c073c(uVar4,iVar5);
    iVar3 = iVar6;
    if (*(int *)(*unaff_r8 + 0x24) <= iVar5) {
      iVar3 = iVar6 + 0x10;
    }
    func_0x0c43392c(uVar2,0,0x7fffffff,iVar3);
    iVar6 = iVar6 + 0x77;
  }
  iVar1 = FUN_0c216be0();
  func_0x0c1d8710(uVar4,&UNK_0c2978b1);
  iVar5 = func_0x0c1bbd02(uVar4);
  if (iVar5 - iVar1 != 0) {
    func_0x0c1d9218(unaff_r7 + 4);
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c29778d;
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x30) = 0x14a;
    iVar6 = func_0x0c1bbd02(uVar4);
    *(int *)(unaff_r7 + 0x24) = -iVar6;
    *(int *)(unaff_r7 + 0x28) = -iVar6;
    *(int *)(unaff_r7 + 0x2c) = (iVar5 - iVar1) - iVar6;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c2978b1;
    *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
    iVar1 = func_0x0c1c0ad4(uVar4,9,unaff_r7 + 4);
    if (iVar1 == 1) {
      func_0x0c1dbb58(unaff_r7 + 4);
    }
  }
  return;
}


