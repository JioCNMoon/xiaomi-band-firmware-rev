// FUN_0c55f8ac @ 0xc55f8ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c55f8ac(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  func_0x0c4c8628();
  func_0x0c4c89c0(param_1,0);
  func_0x0c4c7c60(param_1,0);
  func_0x0c4c80a0(param_1,0);
  func_0x0c4c93c0(param_1,0);
  func_0x0c4c89c0(param_1,0xfffffffc,0);
  func_0x0c4c7c60(param_1,0xfffffffc,0);
  func_0x0c4c8ff0(param_1,10,0);
  func_0x0c4c93b0(param_1,0,2);
  func_0x0c4c83f8(param_1,0);
  func_0x0c4c8770(param_1,0);
  func_0x0c4c9188(param_1,2,0);
  func_0x0c4c8240(param_1,0);
  func_0x0c4c91b0(param_1,0x10);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbd6fb0);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar1,0xe6);
  func_0x0c4c8bf8(uVar1,3);
  uVar2 = FUN_0c125c38(0x2cbd6fd8);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = func_0x0c4c81e0(*unaff_r4,0);
  *(undefined2 *)(unaff_r7 + 2) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  func_0x0c4c8cb8(uVar1,unaff_r7[2],0);
  func_0x0c4c83f8(uVar1,0x33,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8500(uVar1,0);
  func_0x0c4c8628(uVar1,0x128,1);
  func_0x0c4c9188(uVar1,2,0,0x51);
  iVar3 = FUN_0c55d2bc();
  if (*(char *)(iVar3 + 2) == '\0') {
    uVar1 = func_0x0c4c8f30(*unaff_r4);
    FUN_0c3ff898(uVar1,0x2010ce74,0x99,0);
    func_0x0c4c8420(uVar1,0x128);
    func_0x0c4c8bf8(uVar1,0);
    uVar2 = FUN_0c125c38(0x2cbd6fec);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8ef0(uVar1,param_1,0xe,0);
    return *unaff_r4;
  }
  iRam2011ce34 = func_0x0c4c7a40(0x28);
  if (iRam2011ce34 == 0) {
    FUN_0c130d20(3,0x2cbd6ffc,0x2cbd7984,0x2cd36e8c);
    return *unaff_r4;
  }
  func_0x0c4c9520(iRam2011ce34,0,0x28);
  iVar3 = FUN_0c55d2bc();
  if (iVar3 != 0) {
    uVar1 = func_0x0c4c81e0(*unaff_r4,0);
    func_0x0c4c8628(uVar1,0x128,_FUN_0c55fbbc);
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c83f8(uVar1,0);
    func_0x0c4c8770(uVar1,0);
    func_0x0c4c8500(uVar1,0);
    func_0x0c4c8ef0(uVar1,param_1,0xe,0);
    func_0x0c4c8240(uVar1,0);
    func_0x0c4c91b0(uVar1,0x10);
    *unaff_r7 = uVar1;
    iVar6 = 0;
    iVar9 = 0;
    do {
      if (*(char *)(iVar3 + 0x129) != '\0') {
        uVar1 = func_0x0c4c81e0(*unaff_r7,0);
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
        func_0x0c4c9188(uVar1,2,0,iVar9 * 0x70);
        func_0x0c4c8240(uVar1,0);
        func_0x0c4c91b0(uVar1,0x10);
        iVar7 = iRam2011ce34;
        uVar2 = func_0x0c4c8d58(uVar1,0);
        *(undefined4 *)(iVar7 + iVar6 * 4 + 4) = uVar2;
        iVar7 = iRam2011ce34;
        unaff_r7[1] = iVar6 << 2;
        uVar2 = func_0x0c4c8f30(uVar1);
        iVar4 = iVar6 + 6;
        *(undefined4 *)(iVar7 + iVar4 * 4 + 4) = uVar2;
        iVar7 = iVar4 * 4;
        FUN_0c3ff898(*(undefined4 *)(iRam2011ce34 + iVar4 * 4 + 4),0x2010ce5c,0x99,0);
        func_0x0c4c8420(*(undefined4 *)(iRam2011ce34 + iVar7 + 4),0x114);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011ce34 + iVar7 + 4),3);
        uVar5 = (uint)*(byte *)(iVar3 + 0x128);
        if (uVar5 == 1) {
          uVar2 = 0x2cbd7024;
          uVar8 = *(undefined4 *)(iRam2011ce34 + iVar7 + 4);
LAB_0c55fd82:
          uVar2 = FUN_0c125c38(uVar2);
          func_0x0c4c9490(uVar8,uVar2);
          uVar5 = (uint)*(byte *)(iVar3 + 0x128);
        }
        else {
          uVar8 = *(undefined4 *)(iRam2011ce34 + iVar7 + 4);
          if (uVar5 == 2) {
            uVar2 = 0x2cbd703c;
            goto LAB_0c55fd82;
          }
          if (uVar5 == 3) {
            uVar2 = 0x2cbd7050;
            goto LAB_0c55fd82;
          }
        }
        uVar2 = *unaff_r4;
        iVar4 = iRam2011ce34 + unaff_r7[1];
        *(uint *)(*(int *)(iVar4 + 0x1c) + 0x18) = uVar5;
        uVar2 = func_0x0c4c8f30(uVar2);
        iVar7 = iRam2011ce34;
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
        iVar4 = iVar6 + 4;
        FUN_0c3ff898(*(undefined4 *)(iVar7 + iVar4 * 4),0x2010cf28,0xff,0);
        func_0x0c4c8420(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),0x128);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),3);
        func_0x0c4c8918(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),2,0);
        if (*(char *)(iVar3 + 0x128) == '\x02') {
          func_0x0c4c7fa0(*(undefined4 *)(iRam2011ce34 + unaff_r7[1] + 4),0x2cbd70d0);
          unaff_r7[6] = 0;
          unaff_r7[7] = 0;
          uVar2 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(unaff_r7 + 6,8,uVar2,*(undefined4 *)(iVar3 + 0x110));
          func_0x0c4c9490(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),unaff_r7 + 6);
        }
        else {
          if (*(char *)(iVar3 + 0x128) == '\x01') {
            uVar2 = 0x2cbd7068;
          }
          else {
            uVar2 = 0x2cbd708c;
          }
          func_0x0c4c7fa0(*(undefined4 *)(iRam2011ce34 + unaff_r7[1] + 4),uVar2);
          unaff_r7[5] = 0;
          unaff_r7[6] = 0;
          unaff_r7[4] = 0;
          unaff_r7[7] = 0;
          uVar2 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(unaff_r7 + 4,8,uVar2,*(undefined4 *)(iVar3 + 0x110));
          uVar2 = FUN_0c125c38(0x2cbd70b0);
          FUN_0c12a8bc(unaff_r7 + 6,8,uVar2,*(undefined4 *)(iVar3 + 0x118));
          func_0x0c4c8d60(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),0x2cbd70c8,unaff_r7 + 4,
                          unaff_r7 + 6);
        }
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011ce34 + iVar4 * 4),uVar1,0xd,0);
        iVar9 = iVar9 + 1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (iVar6 != 3);
  }
  return *unaff_r4;
}


