// FUN_0c40a6c4 @ 0xc40a6c4  (thumb)

int FUN_0c40a6c4(undefined4 param_1,int param_2,int param_3,undefined *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar10;
  undefined4 uVar8;
  uint uVar9;
  
  uVar10 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
  iVar2 = func_0x0c4c91f8(0x2cd1aca8,param_1);
  func_0x0c4c7d40(iVar2,0);
  func_0x0c4c91b0(iVar2,0x10);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8bb58,0x2cb8bb48,0x2cd1ac90);
    return iVar2;
  }
  func_0x0c4c9188(iVar2,2,0);
  *(undefined4 *)(iVar2 + 0x44) = 0x38;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  uVar3 = FUN_0c9a5590(iVar2,0);
  *(undefined4 *)(iVar2 + 0x40) = uVar3;
  func_0x0c4c9188(uVar3,8,0xfffffff0,0);
  func_0x0c4c9160(*(undefined4 *)(iVar2 + 0x40),0,0);
  FUN_0c9a55ac(*(undefined4 *)(iVar2 + 0x40),0x2cb8bb7c);
  FUN_0c9a55bc(*(undefined4 *)(iVar2 + 0x40),0x2cb31d9c,0x2cb31d9c,0x2cb4c494);
  if (param_3 == 0) {
    *(undefined4 *)(iVar2 + 0x34) = 0;
    uVar3 = func_0x0c4c8f30(iVar2);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    func_0x0c4c9318(uVar3,0xca,0);
    uVar3 = func_0x0c4c9448(iVar2,0,0x58);
    func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0x38),uVar3,0);
  }
  else if (param_3 == 1) {
    uVar3 = func_0x0c4c8f30(iVar2);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    func_0x0c4c9318(uVar3,0xb0,0);
    iVar4 = func_0x0c4c9448(iVar2,0,0x58);
    uVar8 = CONCAT13(uVar10,(int3)iVar4);
    func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0x38),uVar8,0,(uint)(iVar4 << 8) >> 0x18,uVar8,iVar4);
    func_0x0c4c80a0(*(undefined4 *)(iVar2 + 0x38),7,0);
    func_0x0c4c93c0(*(undefined4 *)(iVar2 + 0x38),7,0);
    uVar3 = func_0x0c4c8d58(iVar2,0);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    uVar6 = func_0x0c4c9448(iVar2,0,0x46);
    uVar7 = func_0x0c4c9448(iVar2,0,0x45,uVar6,uVar8,uVar6);
    uVar9 = uVar7 & 0xffffff;
    func_0x0c4c7d08(*(undefined4 *)(iVar2 + 0x34),uVar6 & 0xff,0,(uVar7 << 8) >> 0x18,uVar9,uVar7);
    func_0x0c4c85c8(*(undefined4 *)(iVar2 + 0x34),uVar9,0);
    func_0x0c4c7fa0(*(undefined4 *)(iVar2 + 0x34),0x2cb86234);
    cVar1 = func_0x0c4c9448(iVar2,0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c4c7bf0(*(undefined4 *)(iVar2 + 0x34),0x708);
    }
  }
  func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x38),0x200007d1);
  func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar2 + 0x38),param_2);
  func_0x0c4c8090(iVar2);
  if (*(int *)(iVar2 + 0x34) == 0) {
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x38),7,0x10,0);
  }
  else {
    func_0x0c4c9188(*(int *)(iVar2 + 0x34),7,10,0);
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x38),0x14,0x2a,0);
  }
  if (param_4 == (undefined *)0x0) {
    if (param_3 != 1) goto LAB_0c40a7e6;
    param_4 = &UNK_0c4ca6a9;
  }
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x0c4c8960(*(int *)(iVar2 + 0x34),2);
    func_0x0c4c83f0(*(undefined4 *)(iVar2 + 0x34),param_4,7,param_5);
    iVar4 = func_0x0c4c9448(*(undefined4 *)(iVar2 + 0x34),0,8);
    iVar5 = func_0x0c4c9448(*(undefined4 *)(iVar2 + 0x34),0,9);
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    func_0x0c4c90c0(*(undefined4 *)(iVar2 + 0x34),iVar4);
  }
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x38),2);
  func_0x0c4c83f0(*(undefined4 *)(iVar2 + 0x38),param_4,7,param_5);
  func_0x0c4c90c0(*(undefined4 *)(iVar2 + 0x38),0x32);
LAB_0c40a7e6:
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 != '\x01') {
    return iVar2;
  }
  __proto__(iVar2);
  return iVar2;
}


