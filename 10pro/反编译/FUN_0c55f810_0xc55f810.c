// FUN_0c55f810 @ 0xc55f810  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c55f810(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  uRam2011ce30 = uVar1;
  func_0x0c4c89c0(uVar1,0x10,0);
  func_0x0c4c7c60(uVar1,0x10,0);
  uVar1 = uRam2011ce30;
  func_0x0c4c80a0(uRam2011ce30,0x18,0);
  func_0x0c4c93c0(uVar1,0x18,0);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0x220000);
  uStack_3c = CONCAT22(uStack_3c._2_2_,0x2222);
  func_0x0c4c8cb8(uRam2011ce30,uStack_3c,0);
  func_0x0c4c8770(uRam2011ce30,0);
  func_0x0c4c8500(uRam2011ce30,0x18,0);
  func_0x0c4c8628(uRam2011ce30,0x148,_FUN_0c55fbbc);
  func_0x0c4c8240(uRam2011ce30,0);
  func_0x0c4c91b0(uRam2011ce30,0x10);
  func_0x0c4c9188(uRam2011ce30,2,0,0x1ac);
  uVar1 = func_0x0c4c81e0(uRam2011ce30,0);
  func_0x0c4c8628(uVar1,0x128,_FUN_0c55fbbc);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c89c0(uVar1,0xfffffffc,0);
  func_0x0c4c7c60(uVar1,0xfffffffc,0);
  func_0x0c4c8ff0(uVar1,10,0);
  func_0x0c4c93b0(uVar1,0,2);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cbd6fb0);
  uVar2 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar2,0xe6);
  func_0x0c4c8bf8(uVar2,3);
  uVar3 = FUN_0c125c38(0x2cbd6fd8);
  func_0x0c4c9490(uVar2,uVar3);
  uVar2 = func_0x0c4c81e0(uRam2011ce30,0);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  func_0x0c4c83f8(uVar2,0x33,0);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c8500(uVar2,0);
  func_0x0c4c8628(uVar2,0x128,1);
  func_0x0c4c9188(uVar2,2,0,0x51);
  iVar4 = FUN_0c55d2bc();
  if (*(char *)(iVar4 + 2) == '\0') {
    uVar2 = func_0x0c4c8f30(uRam2011ce30);
    FUN_0c3ff898(uVar2,0x2010ce74,0x99,0);
    func_0x0c4c8420(uVar2,0x128);
    func_0x0c4c8bf8(uVar2,0);
    uVar3 = FUN_0c125c38(0x2cbd6fec);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x26);
    return uRam2011ce30;
  }
  iRam2011ce34 = func_0x0c4c7a40(0x28);
  if (iRam2011ce34 == 0) {
    FUN_0c130d20(3,0x2cbd6ffc,0x2cbd7984,0x2cd36e8c);
    return uRam2011ce30;
  }
  func_0x0c4c9520(iRam2011ce34,0,0x28);
  iVar4 = FUN_0c55d2bc();
  if (iVar4 != 0) {
    uVar2 = func_0x0c4c81e0(uRam2011ce30,0);
    func_0x0c4c8628(uVar2,0x128,_FUN_0c55fbbc);
    func_0x0c4c89c0(uVar2,0);
    func_0x0c4c7c60(uVar2,0);
    func_0x0c4c80a0(uVar2,0);
    func_0x0c4c93c0(uVar2,0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c8500(uVar2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x26);
    func_0x0c4c8240(uVar2,0);
    func_0x0c4c91b0(uVar2,0x10);
    iVar8 = 0;
    iVar11 = 0;
    do {
      if (*(char *)(iVar4 + 0x129) != '\0') {
        uVar1 = func_0x0c4c81e0(uVar2,0);
        func_0x0c4c8628(uVar1,0x128,_FUN_0c55fbbc);
        func_0x0c4c89c0(uVar1,0);
        func_0x0c4c7c60(uVar1,0);
        func_0x0c4c80a0(uVar1,0);
        func_0x0c4c93c0(uVar1,0);
        func_0x0c4c89c0(uVar1,0);
        func_0x0c4c7c60(uVar1,0);
        func_0x0c4c8ff0(uVar1,8,0);
        func_0x0c4c93b0(uVar1,0,2);
        func_0x0c4c83f8(uVar1,0);
        func_0x0c4c8770(uVar1,0);
        func_0x0c4c8500(uVar1,0);
        func_0x0c4c9188(uVar1,2,0,iVar11 * 0x70);
        func_0x0c4c8240(uVar1,0);
        func_0x0c4c91b0(uVar1,0x10);
        iVar9 = iRam2011ce34;
        uVar3 = func_0x0c4c8d58(uVar1,0);
        *(undefined4 *)(iVar9 + iVar8 * 4 + 4) = uVar3;
        iVar9 = iRam2011ce34;
        iVar6 = iVar8 * 4;
        uVar3 = func_0x0c4c8f30(uVar1);
        iVar5 = iVar8 + 6;
        *(undefined4 *)(iVar9 + iVar5 * 4 + 4) = uVar3;
        iVar9 = iVar5 * 4;
        FUN_0c3ff898(*(undefined4 *)(iRam2011ce34 + iVar5 * 4 + 4),0x2010ce5c,0x99,0);
        func_0x0c4c8420(*(undefined4 *)(iRam2011ce34 + iVar9 + 4),0x114);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011ce34 + iVar9 + 4),3);
        uVar7 = (uint)*(byte *)(iVar4 + 0x128);
        if (uVar7 == 1) {
          uVar3 = 0x2cbd7024;
          uVar10 = *(undefined4 *)(iRam2011ce34 + iVar9 + 4);
LAB_0c55fd82:
          uVar3 = FUN_0c125c38(uVar3);
          func_0x0c4c9490(uVar10,uVar3);
          uVar7 = (uint)*(byte *)(iVar4 + 0x128);
        }
        else {
          uVar10 = *(undefined4 *)(iRam2011ce34 + iVar9 + 4);
          if (uVar7 == 2) {
            uVar3 = 0x2cbd703c;
            goto LAB_0c55fd82;
          }
          if (uVar7 == 3) {
            uVar3 = 0x2cbd7050;
            goto LAB_0c55fd82;
          }
        }
        uVar3 = uRam2011ce30;
        iVar5 = iRam2011ce34 + iVar6;
        *(uint *)(*(int *)(iVar5 + 0x1c) + 0x18) = uVar7;
        uVar3 = func_0x0c4c8f30(uVar3);
        iVar9 = iRam2011ce34;
        *(undefined4 *)(iVar5 + 0x10) = uVar3;
        iVar5 = iVar8 + 4;
        FUN_0c3ff898(*(undefined4 *)(iVar9 + iVar5 * 4),0x2010cf28,0xff,0);
        func_0x0c4c8420(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),0x128);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),3);
        func_0x0c4c8918(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),2,0);
        if (*(char *)(iVar4 + 0x128) == '\x02') {
          func_0x0c4c7fa0(*(undefined4 *)(iRam2011ce34 + iVar6 + 4),0x2cbd70d0);
          uStack_30 = 0;
          uStack_2c = 0;
          uVar3 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(&uStack_30,8,uVar3,*(undefined4 *)(iVar4 + 0x110),*(undefined4 *)(iVar4 + 0x114));
          func_0x0c4c9490(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),&uStack_30);
        }
        else {
          if (*(char *)(iVar4 + 0x128) == '\x01') {
            uVar3 = 0x2cbd7068;
          }
          else {
            uVar3 = 0x2cbd708c;
          }
          func_0x0c4c7fa0(*(undefined4 *)(iRam2011ce34 + iVar6 + 4),uVar3);
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_38 = 0;
          uStack_2c = 0;
          uVar3 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(&uStack_38,8,uVar3,*(undefined4 *)(iVar4 + 0x110),*(undefined4 *)(iVar4 + 0x114));
          uVar3 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(&uStack_30,8,uVar3,*(undefined4 *)(iVar4 + 0x118),*(undefined4 *)(iVar4 + 0x11c));
          func_0x0c4c8d60(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),0x2cbd70c8,&uStack_38,&uStack_30
                         );
        }
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011ce34 + iVar5 * 4),uVar1,0xd,0,4);
        iVar11 = iVar11 + 1;
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar8 != 3);
  }
  return uRam2011ce30;
}


