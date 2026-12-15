// FUN_0c7cd024 @ 0xc7cd024  (thumb)

void FUN_0c7cd024(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uStack_38;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc9fdd4,0x2cc9a444,0x2cde6630);
  if (pbRam201120e4 == (byte *)0x0) {
    pbVar6 = (byte *)func_0x0c596910(0x68);
    pbRam201120e4 = pbVar6;
    if (pbVar6 == (byte *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc9a444,0x2cde6630);
      return;
    }
    uVar2 = FUN_0c7ab530();
    *(undefined4 *)(pbVar6 + 100) = uVar2;
  }
  pbVar6 = pbRam201120e4;
  if (*(int *)(pbRam201120e4 + 100) == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde6630);
    return;
  }
  pbVar6[0x10] = 0x14;
  pbVar6[0x11] = 0xf4;
  pbVar6[0x12] = 0xce;
  pbVar6[0x13] = 0x2c;
  uVar2 = FUN_0ca41974(0x2cc9fdf4);
  *(undefined4 *)(pbVar6 + 0x14) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fe08);
  *(undefined4 *)(pbVar6 + 0x18) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fe24);
  *(undefined4 *)(pbVar6 + 0x1c) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fe44);
  *(undefined4 *)(pbVar6 + 0x20) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fe68);
  *(undefined4 *)(pbVar6 + 0x24) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fe90);
  *(undefined4 *)(pbVar6 + 0x28) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9feac);
  *(undefined4 *)(pbVar6 + 0x2c) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fec8);
  *(undefined4 *)(pbVar6 + 0x30) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9fef4);
  *(undefined4 *)(pbVar6 + 0x34) = uVar2;
  pbVar6 = pbRam201120e4;
  uVar2 = FUN_0ca41974(0x2cc9ff18);
  pbVar1 = pbRam201120e4;
  *(undefined4 *)(pbVar6 + 0x38) = uVar2;
  *pbVar1 = 1;
  pbVar1[2] = 0;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = *(int *)(pbVar1 + 100);
    if (iVar3 == 0) {
      puVar7 = *(undefined4 **)(pbVar1 + 0xc);
    }
    else {
      puStack_28 = param_3;
      puStack_24 = param_3;
      (**(code **)(iVar3 + 0x10))(iVar3,&puStack_28);
      pbVar6 = pbRam201120e4;
      pbRam201120e4[1] = (byte)puStack_28;
      *(undefined4 **)(pbVar6 + 0xc) = puStack_24;
      puVar7 = puStack_24;
    }
    iVar3 = FUN_0c79f5b8(puVar7);
    FUN_0c7ccea8();
    if (iVar3 != 0) {
      FUN_0ca57f88(iVar3);
    }
  }
  else {
    *(undefined4 *)(pbVar1 + 0xc) = *param_3;
    FUN_0c7ccea8(param_3[0xd]);
  }
  if (pbRam201120e4 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde65fc);
    return;
  }
  iVar3 = FUN_0c89e6c8(param_2);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = func_0x0c597210(iVar3,0);
  if (pbRam201120e4[1] == 0) {
    uVar2 = FUN_0ca41974(0x2cc9ff58);
    if (iVar4 != 0) goto LAB_0c7cd126;
LAB_0c7cd438:
    iVar4 = FUN_0c89e6e4(iVar3,uVar2,1,iVar4,iVar4);
    if (iVar4 != 0) {
      puStack_28 = (undefined4 *)CONCAT13(puStack_28._3_1_,0xffffff);
      FUN_0c5f9860(iVar4,puStack_28);
    }
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc9ff40);
    if (iVar4 == 0) goto LAB_0c7cd438;
LAB_0c7cd126:
    FUN_0c5f97ec(iVar4);
  }
  iVar4 = FUN_0c778674(*(undefined4 *)(pbRam201120e4 + 0xc));
  if (iVar4 != 0) {
    iVar4 = FUN_0c8753e0(iVar3);
    if (iVar4 == 0) {
      return;
    }
    func_0x0c597290(iVar4,2,0,0x54);
    uStack_38 = uStack_38 & 0xff000000;
    FUN_0c87552c(iVar4,uStack_38);
    uVar2 = func_0x0c5965a8(iVar4);
    func_0x0c5963e8(uVar2,0x2cc9ff70);
    func_0x0c597290(uVar2,7,0,0);
    uVar2 = func_0x0c597170(iVar4);
    uVar5 = FUN_0ca41974(0x2cc9ffa8);
    func_0x0c5973b8(uVar2,uVar5);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c5964c0(uVar2,0x46);
    func_0x0c596ca0(uVar2,3);
    func_0x0c597290(uVar2,7,0x25,0);
    func_0x0c5964c0(iVar4,0x6b);
    func_0x0c595e50(iVar4,0xc7ccf65,7,0);
  }
  iVar4 = func_0x0c597170(iVar3);
  if (iVar4 == 0) {
    return;
  }
  func_0x0c5964c0(iVar4,0x130);
  FUN_0c909364(iVar4,0x20119f8c,0xff,0);
  func_0x0c597290(iVar4,2,0,0x9a);
  uVar2 = FUN_0ca41974(0x2cc9fdf4);
  func_0x0c595c20(iVar4,uVar2);
  func_0x0c595b38(iVar4,2,0);
  func_0x0c596ca0(iVar4,3);
  pbVar6 = pbRam201120e4;
  *(int *)(pbRam201120e4 + 4) = iVar4;
  uVar2 = func_0x0c597170(iVar3);
  pbVar1 = pbRam201120e4;
  *(undefined4 *)(pbVar6 + 8) = uVar2;
  if (*(int *)(pbVar1 + 8) == 0) {
    return;
  }
  FUN_0c909364(*(int *)(pbVar1 + 8),0x20119f74,0xff,0);
  func_0x0c5966a0(*(undefined4 *)(pbRam201120e4 + 8),0x999999,0);
  func_0x0c597290(*(undefined4 *)(pbRam201120e4 + 8),2,0,0xd4);
  func_0x0c5964d0(*(undefined4 *)(pbRam201120e4 + 8),0xffffff,0);
  func_0x0c596ca0(*(undefined4 *)(pbRam201120e4 + 8),0);
  (**(code **)(*(int *)(pbRam201120e4 + 100) + 0x1c))
            (*(int *)(pbRam201120e4 + 100),0xc7ccfe1,*(undefined4 *)(pbRam201120e4 + 8),0);
  iVar4 = FUN_0c8753e0(iVar3);
  if (iVar4 == 0) {
    return;
  }
  func_0x0c596f60(iVar4,0);
  func_0x0c596248(iVar4,0x30);
  FUN_0c875458(iVar4,0x2cc9cc50);
  func_0x0c597290(iVar4,2,0,0x138);
  func_0x0c5964b8(iVar4,0x400);
  func_0x0c595e50(iVar4,0xc7ccd01,7,0);
  iVar3 = FUN_0c8753e0(iVar3);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c596248(iVar3,0x148,0x58);
  FUN_0c87552c(iVar3,0x1f1f1f);
  FUN_0c909364(iVar3,0x20119f74,0xff,0);
  uVar2 = FUN_0ca41974(0x2cc9ffbc);
  FUN_0c8755f8(iVar3,uVar2);
  func_0x0c597290(iVar3,5,0,0xfffffffc);
  uVar2 = FUN_0c8753fc(iVar3);
  func_0x0c596ca0(uVar2,0);
  func_0x0c595e50(iVar3,0xc7ccde5,7,0);
  if (pbRam201120e4[1] == 0) {
    iVar3 = *(int *)(pbRam201120e4 + 4);
    if (iVar3 == 0) goto LAB_0c7cd58c;
    uVar8 = *(uint *)(pbRam201120e4 + 0xc);
    pbVar6 = pbRam201120e4;
    if (uVar8 < 0x11) {
      switch(uVar8) {
      case 6:
      case 7:
        goto LAB_0c7cd556;
      case 8:
      case 0x10:
        uVar8 = 3;
        break;
      default:
LAB_0c7cd4f4:
        uVar8 = FUN_0c778674(uVar8);
        pbVar6 = pbRam201120e4;
        if (uVar8 == 0) goto LAB_0c7cd592;
        iVar3 = *(int *)(pbRam201120e4 + 4);
        uVar8 = (uint)(byte)(pbRam201120e4[2] + 1);
        *pbRam201120e4 = pbRam201120e4[2] ^ 1;
        break;
      case 0xe:
        uVar8 = 4;
      }
    }
    else {
      if (uVar8 != 0x144) goto LAB_0c7cd4f4;
LAB_0c7cd556:
      uVar8 = 5;
    }
    goto LAB_0c7cd512;
  }
  uVar2 = FUN_0ca41974(0x2cc9ffd0);
  FUN_0c8755f8(iVar3,uVar2);
  if ((pbRam201120e4 == (byte *)0x0) || (iVar3 = *(int *)(pbRam201120e4 + 4), iVar3 == 0)) {
LAB_0c7cd58c:
    uVar8 = (uint)pbRam201120e4[0x60];
    pbVar6 = pbRam201120e4;
    goto LAB_0c7cd522;
  }
  uVar8 = *(uint *)(pbRam201120e4 + 0xc);
  pbVar6 = pbRam201120e4;
  if (uVar8 < 0x11) {
    switch(uVar8) {
    case 6:
    case 7:
      goto LAB_0c7cd55c;
    case 8:
    case 0x10:
      uVar8 = 8;
      break;
    default:
LAB_0c7cd538:
      uVar8 = FUN_0c778674(uVar8);
      pbVar6 = pbRam201120e4;
      if (uVar8 == 0) {
LAB_0c7cd592:
        iVar3 = *(int *)(pbRam201120e4 + 4);
        pbVar6 = pbRam201120e4;
      }
      else {
        iVar3 = *(int *)(pbRam201120e4 + 4);
        uVar8 = (uint)(byte)(pbRam201120e4[2] + 6);
        *pbRam201120e4 = pbRam201120e4[2] ^ 1;
      }
      break;
    case 0xe:
      uVar8 = 9;
    }
  }
  else {
    if (uVar8 != 0x144) goto LAB_0c7cd538;
LAB_0c7cd55c:
    uVar8 = 10;
  }
LAB_0c7cd512:
  func_0x0c595c20(iVar3,*(undefined4 *)(pbVar6 + (uVar8 + 4) * 4));
  pbVar6 = pbRam201120e4;
  pbRam201120e4[0x60] = (byte)uVar8;
LAB_0c7cd522:
                    /* WARNING: Could not recover jumptable at 0x0c7cd530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(pbVar6 + 100) + 0x18))(*(int *)(pbVar6 + 100),uVar8);
  return;
}


