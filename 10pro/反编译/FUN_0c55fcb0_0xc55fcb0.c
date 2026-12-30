// FUN_0c55fcb0 @ 0xc55fcb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c55fcb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r6;
  int iVar4;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r11;
  
  do {
    func_0x0c4c8ef0(param_1,param_2,param_3,0);
    unaff_r11 = unaff_r11 + 1;
    do {
      iVar8 = unaff_r9;
      iVar4 = unaff_r6;
      unaff_r9 = iVar8 + 1;
      unaff_r6 = iVar4 + 0x1c;
      if (unaff_r9 == 3) {
        return *unaff_r4;
      }
    } while (*(char *)(iVar4 + 0x145) == '\0');
    param_2 = func_0x0c4c81e0(*unaff_r7,0);
    func_0x0c4c8628(param_2,0x128,_FUN_0c55fbbc);
    func_0x0c4c89c0(param_2,0);
    func_0x0c4c7c60(param_2,0);
    func_0x0c4c80a0(param_2,0);
    func_0x0c4c93c0(param_2,0);
    func_0x0c4c89c0(param_2,0);
    func_0x0c4c7c60(param_2,0);
    func_0x0c4c8ff0(param_2,8,0);
    func_0x0c4c93b0(param_2,0,2);
    func_0x0c4c83f8(param_2,0);
    func_0x0c4c8770(param_2,0);
    func_0x0c4c8500(param_2,0);
    func_0x0c4c9188(param_2,2,0,unaff_r11 * 0x70);
    func_0x0c4c8240(param_2,0);
    func_0x0c4c91b0(param_2,0x10);
    iVar5 = *unaff_r8;
    uVar1 = func_0x0c4c8d58(param_2,0);
    *(undefined4 *)(iVar5 + unaff_r9 * 4 + 4) = uVar1;
    iVar6 = *unaff_r8;
    unaff_r7[1] = unaff_r9 * 4;
    uVar1 = func_0x0c4c8f30(param_2);
    iVar5 = iVar8 + 7;
    *(undefined4 *)(iVar6 + iVar5 * 4 + 4) = uVar1;
    iVar6 = iVar5 * 4;
    FUN_0c3ff898(*(undefined4 *)(*unaff_r8 + iVar5 * 4 + 4),0x2010ce5c,0x99,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar6 + 4),0x114);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar6 + 4),3);
    uVar2 = (uint)*(byte *)(iVar4 + 0x144);
    if (uVar2 == 1) {
      uVar1 = 0x2cbd7024;
      uVar7 = *(undefined4 *)(*unaff_r8 + iVar6 + 4);
LAB_0c55fd82:
      uVar1 = FUN_0c125c38(uVar1);
      func_0x0c4c9490(uVar7,uVar1);
      uVar2 = (uint)*(byte *)(iVar4 + 0x144);
    }
    else {
      uVar7 = *(undefined4 *)(*unaff_r8 + iVar6 + 4);
      if (uVar2 == 2) {
        uVar1 = 0x2cbd703c;
        goto LAB_0c55fd82;
      }
      if (uVar2 == 3) {
        uVar1 = 0x2cbd7050;
        goto LAB_0c55fd82;
      }
    }
    iVar6 = *unaff_r8;
    iVar5 = unaff_r7[1];
    uVar1 = *unaff_r4;
    *(uint *)(*(int *)(iVar6 + iVar5 + 0x1c) + 0x18) = uVar2;
    uVar1 = func_0x0c4c8f30(uVar1);
    iVar3 = *unaff_r8;
    *(undefined4 *)(iVar6 + iVar5 + 0x10) = uVar1;
    iVar8 = iVar8 + 5;
    FUN_0c3ff898(*(undefined4 *)(iVar3 + iVar8 * 4),0x2010cf28,0xff,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar8 * 4),0x128);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar8 * 4),3);
    func_0x0c4c8918(*(undefined4 *)(*unaff_r8 + iVar8 * 4),2,0);
    if (*(char *)(iVar4 + 0x144) == '\x02') {
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + unaff_r7[1] + 4),0x2cbd70d0);
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 6,8,uVar1,*(undefined4 *)(iVar4 + 300));
      func_0x0c4c9490(*(undefined4 *)(*unaff_r8 + iVar8 * 4),unaff_r7 + 6);
    }
    else {
      if (*(char *)(iVar4 + 0x144) == '\x01') {
        uVar1 = 0x2cbd7068;
      }
      else {
        uVar1 = 0x2cbd708c;
      }
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + unaff_r7[1] + 4),uVar1);
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[4] = 0;
      unaff_r7[7] = 0;
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 4,8,uVar1,*(undefined4 *)(iVar4 + 300));
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 6,8,uVar1,*(undefined4 *)(iVar4 + 0x134));
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r8 + iVar8 * 4),0x2cbd70c8,unaff_r7 + 4,unaff_r7 + 6);
    }
    param_1 = *(undefined4 *)(*unaff_r8 + iVar8 * 4);
    param_3 = 0xd;
  } while( true );
}


