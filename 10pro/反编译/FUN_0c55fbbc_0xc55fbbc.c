// FUN_0c55fbbc @ 0xc55fbbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c55fbbc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar8;
  int iVar9;
  int unaff_r11;
  
  uVar3 = *(uint *)(unaff_r6 + 4);
  iVar7 = *(int *)(unaff_r6 + 0xc);
  puVar5 = *(undefined4 **)(iVar7 + 4);
  uVar6 = *(undefined4 *)(iVar7 + 8);
  iVar7 = iVar7 + 0xc;
  while( true ) {
    uVar1 = *puVar5;
    iVar9 = *unaff_r8 + *(int *)(unaff_r7 + 0xc);
    *(uint *)(*(int *)(iVar9 + 0x1c) + 0x18) = uVar3;
    uVar1 = func_0x0c4c8f30(uVar1);
    iVar4 = *unaff_r8;
    *(undefined4 *)(iVar9 + 0x10) = uVar1;
    iVar9 = unaff_r9 + 4;
    FUN_0c3ff898(*(undefined4 *)(iVar4 + iVar9 * 4),0x2010cf28,0xff,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar9 * 4),0x128);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar9 * 4),3);
    func_0x0c4c8918(*(undefined4 *)(*unaff_r8 + iVar9 * 4),2,0);
    if (*(char *)(iVar7 + 0x128) == '\x02') {
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + *(int *)(unaff_r7 + 0xc) + 4),0x2cbd70d0);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 0x20,8,uVar1,*(undefined4 *)(iVar7 + 0x110));
      func_0x0c4c9490(*(undefined4 *)(*unaff_r8 + iVar9 * 4),unaff_r7 + 0x20);
    }
    else {
      if (*(char *)(iVar7 + 0x128) == '\x01') {
        uVar1 = 0x2cbd7068;
      }
      else {
        uVar1 = 0x2cbd708c;
      }
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + *(int *)(unaff_r7 + 0xc) + 4),uVar1);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 0x18,8,uVar1,*(undefined4 *)(iVar7 + 0x110));
      uVar1 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 0x20,8,uVar1,*(undefined4 *)(iVar7 + 0x118));
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r8 + iVar9 * 4),0x2cbd70c8,unaff_r7 + 0x18,
                      unaff_r7 + 0x20);
    }
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + iVar9 * 4),uVar6,0xd,0);
    unaff_r11 = unaff_r11 + 1;
    do {
      iVar4 = unaff_r9;
      iVar9 = iVar7;
      unaff_r9 = iVar4 + 1;
      iVar7 = iVar9 + 0x1c;
      if (unaff_r9 == 3) {
        return *puVar5;
      }
    } while (*(char *)(iVar9 + 0x145) == '\0');
    uVar6 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8628(uVar6,0x128,_FUN_0c55fbbc);
    func_0x0c4c89c0(uVar6,0);
    func_0x0c4c7c60(uVar6,0);
    func_0x0c4c80a0(uVar6,0);
    func_0x0c4c93c0(uVar6,0);
    func_0x0c4c89c0(uVar6,0);
    func_0x0c4c7c60(uVar6,0);
    func_0x0c4c8ff0(uVar6,8,0);
    func_0x0c4c93b0(uVar6,0,2);
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8500(uVar6,0);
    func_0x0c4c9188(uVar6,2,0,unaff_r11 * 0x70);
    func_0x0c4c8240(uVar6,0);
    func_0x0c4c91b0(uVar6,0x10);
    iVar8 = *unaff_r8;
    uVar1 = func_0x0c4c8d58(uVar6,0);
    *(undefined4 *)(iVar8 + unaff_r9 * 4 + 4) = uVar1;
    iVar8 = *unaff_r8;
    *(int *)(unaff_r7 + 0xc) = unaff_r9 * 4;
    uVar1 = func_0x0c4c8f30(uVar6);
    iVar4 = iVar4 + 7;
    *(undefined4 *)(iVar8 + iVar4 * 4 + 4) = uVar1;
    iVar8 = iVar4 * 4;
    FUN_0c3ff898(*(undefined4 *)(*unaff_r8 + iVar4 * 4 + 4),0x2010ce5c,0x99,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar8 + 4),0x114);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar8 + 4),3);
    uVar3 = (uint)*(byte *)(iVar9 + 0x144);
    if (uVar3 == 1) break;
    uVar1 = *(undefined4 *)(*unaff_r8 + iVar8 + 4);
    if (uVar3 == 2) {
      uVar2 = 0x2cbd703c;
      goto LAB_0c55fd82;
    }
    if (uVar3 == 3) {
      uVar2 = 0x2cbd7050;
LAB_0c55fd82:
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c9490(uVar1,uVar2);
      uVar3 = (uint)*(byte *)(iVar9 + 0x144);
    }
  }
  uVar2 = 0x2cbd7024;
  uVar1 = *(undefined4 *)(*unaff_r8 + iVar8 + 4);
  goto LAB_0c55fd82;
}


