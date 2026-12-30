// FUN_0c55fadc @ 0xc55fadc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c55fadc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r11;
  
  do {
    func_0x0c4c8ff0(unaff_r5,8,param_3);
    func_0x0c4c93b0(unaff_r5,0,2);
    func_0x0c4c83f8(unaff_r5,0);
    func_0x0c4c8770(unaff_r5,0);
    func_0x0c4c8500(unaff_r5,0);
    func_0x0c4c9188(unaff_r5,2,0,unaff_r11 * 0x70);
    func_0x0c4c8240(unaff_r5,0);
    func_0x0c4c91b0(unaff_r5,0x10);
    iVar5 = *unaff_r8;
    uVar2 = func_0x0c4c8d58(unaff_r5,0);
    *(undefined4 *)(iVar5 + unaff_r9 * 4 + 4) = uVar2;
    iVar6 = *unaff_r8;
    unaff_r7[1] = unaff_r9 << 2;
    uVar2 = func_0x0c4c8f30(unaff_r5);
    iVar5 = unaff_r9 + 6;
    *(undefined4 *)(iVar6 + iVar5 * 4 + 4) = uVar2;
    iVar6 = iVar5 * 4;
    FUN_0c3ff898(*(undefined4 *)(*unaff_r8 + iVar5 * 4 + 4),0x2010ce5c,0x99,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar6 + 4),0x114);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar6 + 4),3);
    uVar3 = (uint)*(byte *)(unaff_r6 + 0x128);
    if (uVar3 == 1) {
      uVar2 = 0x2cbd7024;
      uVar7 = *(undefined4 *)(*unaff_r8 + iVar6 + 4);
LAB_0c55fd82:
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c9490(uVar7,uVar2);
      uVar3 = (uint)*(byte *)(unaff_r6 + 0x128);
    }
    else {
      uVar7 = *(undefined4 *)(*unaff_r8 + iVar6 + 4);
      if (uVar3 == 2) {
        uVar2 = 0x2cbd703c;
        goto LAB_0c55fd82;
      }
      if (uVar3 == 3) {
        uVar2 = 0x2cbd7050;
        goto LAB_0c55fd82;
      }
    }
    iVar6 = *unaff_r8;
    iVar5 = unaff_r7[1];
    uVar2 = *unaff_r4;
    *(uint *)(*(int *)(iVar6 + iVar5 + 0x1c) + 0x18) = uVar3;
    uVar2 = func_0x0c4c8f30(uVar2);
    iVar4 = *unaff_r8;
    *(undefined4 *)(iVar6 + iVar5 + 0x10) = uVar2;
    iVar5 = unaff_r9 + 4;
    FUN_0c3ff898(*(undefined4 *)(iVar4 + iVar5 * 4),0x2010cf28,0xff,0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r8 + iVar5 * 4),0x128);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r8 + iVar5 * 4),3);
    func_0x0c4c8918(*(undefined4 *)(*unaff_r8 + iVar5 * 4),2,0);
    if (*(char *)(unaff_r6 + 0x128) == '\x02') {
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + unaff_r7[1] + 4),0x2cbd70d0);
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      uVar2 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 6,8,uVar2,*(undefined4 *)(unaff_r6 + 0x110));
      func_0x0c4c9490(*(undefined4 *)(*unaff_r8 + iVar5 * 4),unaff_r7 + 6);
    }
    else {
      if (*(char *)(unaff_r6 + 0x128) == '\x01') {
        uVar2 = 0x2cbd7068;
      }
      else {
        uVar2 = 0x2cbd708c;
      }
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r8 + unaff_r7[1] + 4),uVar2);
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[4] = 0;
      unaff_r7[7] = 0;
      uVar2 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 4,8,uVar2,*(undefined4 *)(unaff_r6 + 0x110));
      uVar2 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(unaff_r7 + 6,8,uVar2,*(undefined4 *)(unaff_r6 + 0x118));
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r8 + iVar5 * 4),0x2cbd70c8,unaff_r7 + 4,unaff_r7 + 6);
    }
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + iVar5 * 4),unaff_r5,0xd,0);
    unaff_r11 = unaff_r11 + 1;
    iVar5 = unaff_r6;
    do {
      unaff_r9 = unaff_r9 + 1;
      unaff_r6 = iVar5 + 0x1c;
      if (unaff_r9 == 3) {
        return *unaff_r4;
      }
      pcVar1 = (char *)(iVar5 + 0x145);
      iVar5 = unaff_r6;
    } while (*pcVar1 == '\0');
    unaff_r5 = func_0x0c4c81e0(*unaff_r7,0);
    func_0x0c4c8628(unaff_r5,0x128,_FUN_0c55fbbc);
    func_0x0c4c89c0(unaff_r5,0);
    func_0x0c4c7c60(unaff_r5,0);
    func_0x0c4c80a0(unaff_r5,0);
    func_0x0c4c93c0(unaff_r5,0);
    func_0x0c4c89c0(unaff_r5,0);
    func_0x0c4c7c60(unaff_r5,0);
    param_3 = 0;
  } while( true );
}


