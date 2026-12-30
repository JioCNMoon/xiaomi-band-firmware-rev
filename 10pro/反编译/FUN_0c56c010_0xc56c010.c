// FUN_0c56c010 @ 0xc56c010  (thumb)

void FUN_0c56c010(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r5;
  int unaff_r7;
  bool bVar7;
  undefined8 uVar8;
  
  FUN_0c130d20();
  FUN_0c31ba0c();
  puVar4 = (undefined1 *)*unaff_r5;
  *(undefined4 *)(puVar4 + 8) = unaff_r4;
  *puVar4 = (char)unaff_r4;
  FUN_0c9a31d0(uRam2011d104);
  uVar1 = FUN_0c56b16c();
  FUN_0c56b130(unaff_r7 + 4,uVar1);
  func_0x0c4c82c0(*(undefined4 *)(*unaff_r5 + 4));
  uVar8 = FUN_0c56b16c();
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  bVar7 = (int)uVar8 == 1;
  if (bVar7) {
    uVar3 = 0x8ca;
  }
  if (!bVar7) {
    uVar3 = 0x1194;
  }
  func_0x0c4c8be8(*(undefined4 *)(*unaff_r5 + 4),uVar3);
  func_0x0c4c80f0(*(undefined4 *)(*unaff_r5 + 4));
  iVar5 = *unaff_r5;
  if (*(int *)(iVar5 + 0x38) != 0) {
    func_0x0c4c7ba8();
    iVar5 = *unaff_r5;
  }
  if (-1 < iRam200dacfc) {
    iRam200dacfc = -1;
  }
  if (-1 < iRam200dad00) {
    iRam200dad00 = -1;
  }
  if (*(int *)(iVar5 + 0x2c) != 0) {
    FUN_0c9908dc();
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0x2c));
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0x18));
    iVar5 = *unaff_r5;
    if (*(int *)(iVar5 + 0x1c) != 0) {
      func_0x0c4c8de8();
      iVar5 = *unaff_r5;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
    }
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
  }
  if (*(int *)(iVar5 + 0xc) != 0) {
    FUN_0c9908dc();
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0xc));
    iVar5 = *unaff_r5;
    *(undefined4 *)(iVar5 + 0xc) = 0;
  }
  uVar3 = FUN_0c9904d4(*(undefined4 *)(iVar5 + 0x30));
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x24);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cbda55c;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2cb43de4;
  *(undefined4 *)(unaff_r7 + 0x16) = 0x2d0058;
  FUN_0c99050c(uVar3,unaff_r7 + 0xc,1);
  iVar2 = *unaff_r5;
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  func_0x0c4c9188(*(undefined4 *)(iVar2 + 0xc),2,0,0x4d);
  FUN_0c9907b8(*(undefined4 *)(*unaff_r5 + 0xc),0);
  FUN_0c9907e4(*(undefined4 *)(*unaff_r5 + 0xc));
  iVar2 = *unaff_r5;
  iVar5 = *(int *)(iVar2 + 0x30);
  if (iVar5 != 0) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      func_0x0c4c8de8(*(int *)(iVar2 + 0x34));
      iVar2 = *unaff_r5;
      iVar5 = *(int *)(iVar2 + 0x30);
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
    uVar3 = func_0x0c4c81e0(iVar5,0);
    iVar5 = *unaff_r5;
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    func_0x0c4c8628(*(undefined4 *)(iVar5 + 0x34),0x130,0x7e);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x34),5,0,0xffffffdc);
    func_0x0c4c8770(*(undefined4 *)(*unaff_r5 + 0x34),0);
    func_0x0c4c83f8(*(undefined4 *)(*unaff_r5 + 0x34),0);
    uVar3 = *(undefined4 *)(*unaff_r5 + 0x34);
    func_0x0c4c89c0(uVar3,0);
    func_0x0c4c7c60(uVar3,0);
    func_0x0c4c80a0(uVar3,0);
    func_0x0c4c93c0(uVar3,0);
    func_0x0c4c8240(*(undefined4 *)(*unaff_r5 + 0x34),0);
    func_0x0c4c84c8(*(undefined4 *)(*unaff_r5 + 0x34),0xc);
    func_0x0c4c7b20(*(undefined4 *)(*unaff_r5 + 0x34),1);
    iVar2 = *unaff_r5;
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 0x34));
    iVar5 = *unaff_r5;
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar6,uVar3,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 0x14),0x130);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0x14),2,0);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0x14),0);
    uVar3 = *(undefined4 *)(*unaff_r5 + 0x14);
    uVar1 = FUN_0c56b4dc(uVar1);
    func_0x0c4c8d60(uVar3,uVar1,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c80e8(*(undefined4 *)(*unaff_r5 + 0x14),0x200007d1);
    func_0x0c4c8090(*(undefined4 *)(*unaff_r5 + 0x14));
    func_0x0c4c8090(*(undefined4 *)(*unaff_r5 + 0x34));
    iVar5 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r5 + 0x14));
    if (0x96 < iVar5) {
      func_0x0c4c9420(*(undefined4 *)(*unaff_r5 + 0x34),0);
    }
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 0x34),1);
  }
  onRefreshWidget();
  return;
}


