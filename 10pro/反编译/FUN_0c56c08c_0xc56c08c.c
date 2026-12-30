// FUN_0c56c08c @ 0xc56c08c  (thumb)

void FUN_0c56c08c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int *unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    FUN_0c9908dc();
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0x2c));
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0x18));
    unaff_r4 = *unaff_r5;
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      func_0x0c4c8de8();
      unaff_r4 = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    FUN_0c9908dc();
    func_0x0c4c8de8(*(undefined4 *)(*unaff_r5 + 0xc));
    unaff_r4 = *unaff_r5;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  uVar1 = FUN_0c9904d4(*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x24);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cbda55c;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2cb43de4;
  *(undefined4 *)(unaff_r7 + 0x16) = 0x2d0058;
  FUN_0c99050c(uVar1,unaff_r7 + 0xc,1);
  iVar2 = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  func_0x0c4c9188(*(undefined4 *)(iVar2 + 0xc),2,0,0x4d);
  FUN_0c9907b8(*(undefined4 *)(*unaff_r5 + 0xc),0);
  FUN_0c9907e4(*(undefined4 *)(*unaff_r5 + 0xc));
  iVar3 = *unaff_r5;
  iVar2 = *(int *)(iVar3 + 0x30);
  if (iVar2 != 0) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      func_0x0c4c8de8(*(int *)(iVar3 + 0x34));
      iVar3 = *unaff_r5;
      iVar2 = *(int *)(iVar3 + 0x30);
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    uVar1 = func_0x0c4c81e0(iVar2,0);
    iVar2 = *unaff_r5;
    *(undefined4 *)(iVar3 + 0x34) = uVar1;
    func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x34),0x130,0x7e);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x34),5,0,0xffffffdc);
    func_0x0c4c8770(*(undefined4 *)(*unaff_r5 + 0x34),0);
    func_0x0c4c83f8(*(undefined4 *)(*unaff_r5 + 0x34),0);
    uVar1 = *(undefined4 *)(*unaff_r5 + 0x34);
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c8240(*(undefined4 *)(*unaff_r5 + 0x34),0);
    func_0x0c4c84c8(*(undefined4 *)(*unaff_r5 + 0x34),0xc);
    func_0x0c4c7b20(*(undefined4 *)(*unaff_r5 + 0x34),1);
    iVar3 = *unaff_r5;
    uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar3 + 0x34));
    iVar2 = *unaff_r5;
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    uVar4 = *(undefined4 *)(iVar2 + 0x14);
    uVar1 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar4,uVar1,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 0x14),0x130);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0x14),2,0);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0x14),0);
    uVar4 = *(undefined4 *)(*unaff_r5 + 0x14);
    uVar1 = FUN_0c56b4dc();
    func_0x0c4c8d60(uVar4,uVar1,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c80e8(*(undefined4 *)(*unaff_r5 + 0x14),0x200007d1);
    func_0x0c4c8090(*(undefined4 *)(*unaff_r5 + 0x14));
    func_0x0c4c8090(*(undefined4 *)(*unaff_r5 + 0x34));
    iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r5 + 0x14));
    if (0x96 < iVar2) {
      func_0x0c4c9420(*(undefined4 *)(*unaff_r5 + 0x34),0);
    }
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 0x34),1);
  }
  onRefreshWidget();
  return;
}


