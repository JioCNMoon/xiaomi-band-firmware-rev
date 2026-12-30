// FUN_0c56c394 @ 0xc56c394  (thumb)

void FUN_0c56c394(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0xc),2,param_3,0x4d);
  FUN_0c9907b8(*(undefined4 *)(*unaff_r4 + 0xc),0);
  FUN_0c9907e4(*(undefined4 *)(*unaff_r4 + 0xc));
  cVar1 = FUN_0c56b180();
  FUN_0c56b130(unaff_r7 + 4,cVar1);
  iVar4 = *unaff_r4;
  uVar2 = func_0x0c4c81e0();
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  func_0x0c4c8628(*(undefined4 *)(iVar3 + 0x34),0x130,0x7e);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x34),5,0,0xffffffdc);
  func_0x0c4c8770(*(undefined4 *)(*unaff_r4 + 0x34),0);
  func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x34),0);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x34);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c8240(*(undefined4 *)(*unaff_r4 + 0x34),0);
  func_0x0c4c84c8(*(undefined4 *)(*unaff_r4 + 0x34),0xc);
  iVar4 = *unaff_r4;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x34));
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  uVar5 = *(undefined4 *)(iVar3 + 0x14);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar2,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x14),0x130);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r4 + 0x14),0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar2 = FUN_0c56b4dc(cVar1);
  func_0x0c4c8d60(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c80e8(*(undefined4 *)(*unaff_r4 + 0x14),0x200007d1);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 3) && (cVar1 == '\x03')) {
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar5,uVar2,0);
    func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x14));
    func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x14));
  }
  else {
    func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x14));
    func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x14));
    if (cVar1 == '\x01') {
      iVar3 = *unaff_r4;
      uVar2 = func_0x0c4c7ed0(&UNK_0c62c849,0x8ca,0);
      *(undefined4 *)(iVar3 + 4) = uVar2;
      goto LAB_0c56c4ce;
    }
  }
  iVar3 = *unaff_r4;
  uVar2 = func_0x0c4c7ed0(&UNK_0c62c849,0x1194,0);
  *(undefined4 *)(iVar3 + 4) = uVar2;
LAB_0c56c4ce:
  *(undefined4 *)(*unaff_r4 + 8) = 1;
  return;
}


