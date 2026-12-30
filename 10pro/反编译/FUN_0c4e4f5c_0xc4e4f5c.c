// FUN_0c4e4f5c @ 0xc4e4f5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e4f5c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(iVar1,0x150,0x200007d1);
  func_0x0c4c91b0(iVar1,0x10);
  if (param_2 == 0) {
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c4c93c0(iVar1,0xc,0);
    return iVar1;
  }
  if (param_2 == 0x16) {
    return iVar1;
  }
  func_0x0c4c93c0(iVar1,0x14,0);
  func_0x0c4c8420(iVar1,0x148);
  func_0x0c4c8500(iVar1,0x18,0);
  func_0x0c4c8cb8(iVar1,0x222222,0);
  switch(param_2) {
  case 1:
    iVar3 = FUN_0c125c38(_FUN_0c4e5284);
    break;
  case 2:
    iVar3 = FUN_0c125c38(_FUN_0c4e5288);
    goto joined_r0x0c4e50e4;
  case 3:
    iVar3 = FUN_0c125c38(_FUN_0c4e528c);
joined_r0x0c4e50e4:
    if (iVar3 == 0) {
      return iVar1;
    }
    goto code_r0x0c4e500c;
  case 4:
    iVar3 = FUN_0c125c38(0x2cbbb610);
    break;
  case 5:
    iVar3 = FUN_0c125c38(0x2cbbb200);
    break;
  case 6:
  case 0xd:
    iVar3 = FUN_0c125c38(0x2cbbb624);
    break;
  default:
    goto LAB_0c4e509c;
  case 8:
    func_0x0c4c8628(iVar1,0x150,0x1e4);
    iVar3 = FUN_0c125c38(0x2cbb3b98);
    break;
  case 9:
    iVar3 = FUN_0c125c38(0x2cbb3664);
    break;
  case 10:
    iVar3 = FUN_0c125c38(0x2cbb39d8);
    break;
  case 0xb:
    iVar3 = FUN_0c125c38(0x2cbb3d18);
    break;
  case 0xc:
    iVar3 = FUN_0c125c38(0x2cbbb63c);
    break;
  case 0xe:
    iVar3 = FUN_0c125c38(0x2cbbb654);
    break;
  case 0xf:
    iVar3 = FUN_0c125c38(0x2cbbb674);
    break;
  case 0x12:
    iVar3 = FUN_0c125c38(0x2cbbb1d8);
    break;
  case 0x13:
    iVar3 = FUN_0c125c38(0x2cbbb690);
    break;
  case 0x17:
    iVar3 = FUN_0c125c38(0x2cbbb6a8);
    uVar4 = func_0x0c4c8d58(iVar1,0);
    func_0x0c4c7fa0(uVar4,0x2cbbb6bc);
    func_0x0c4c8628(uVar4,0x30);
    func_0x0c4c9188(uVar4,3,0xfffffff0,0x14);
    func_0x0c4c8960(uVar4,2);
    func_0x0c4c83f0(uVar4,&UNK_0c5a4eb9,7,0);
    if (iVar3 == 0) {
      return iVar1;
    }
    uVar4 = func_0x0c4c8f30(iVar1);
    func_0x0c4c8420(uVar4,0xf0);
    goto code_r0x0c4e501c;
  case 0x18:
    iVar3 = FUN_0c125c38(0x2cbbb6ec);
    break;
  case 0x19:
    iVar3 = FUN_0c125c38(0x2cbbb704);
    uVar4 = func_0x0c4c8d58(iVar1,0);
    func_0x0c4c7fa0(uVar4,0x2cbbb71c);
    func_0x0c4c8628(uVar4,0x30);
    func_0x0c4c9188(uVar4,3,0xfffffff0,0x14);
    func_0x0c4c8960(uVar4,2);
    func_0x0c4c83f0(uVar4,&UNK_0c5a4eb9,7,1);
  }
  if (iVar3 != 0) {
code_r0x0c4e500c:
    uVar4 = func_0x0c4c8f30(iVar1);
    func_0x0c4c8420(uVar4,0x128);
code_r0x0c4e501c:
    FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
    if (iRam20115a6c == 0) {
      func_0x0c4c8930(0x20115a14);
      iRam20115a6c = 0x20115a14;
      puRam20115a24 = &UNK_0c5a4ee9;
      uRam20115a58 = 1;
    }
    func_0x0c4c7b98(uVar4,iRam20115a6c,0);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c9490(uVar4,iVar3);
    func_0x0c4c9188(uVar4,1,0x10,0x14);
    uVar2 = func_0x0c4c81e0(iVar1,0);
    Checkbox();
    func_0x0c4c8628(uVar2,0x128,1);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x380000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x3838);
    func_0x0c4c8cb8(uVar2,uStack_24,0);
    func_0x0c4c8ef0(uVar2,uVar4,0xd,0,0x14);
  }
LAB_0c4e509c:
  return iVar1;
}


