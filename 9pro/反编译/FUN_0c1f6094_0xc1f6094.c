//  @ 0xc1f6094  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f6094(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  ulonglong unaff_d8;
  
code_r0x0c1f6094:
  sVar1 = FUN_0c1ef464(param_1);
  func_0x0c3be5f2(unaff_r6,unaff_r8,unaff_r8,(int)sVar1);
  func_0x0c459558(unaff_r6,2,3);
  func_0x0c2eee14(unaff_r6,0x200c9098,0x66,0x60000);
  func_0x0c1c2efa(unaff_r6,6,0x60000);
  if (unaff_r5 == 2) {
    func_0x0c3be628(unaff_r6,unaff_r8,unaff_r8);
    func_0x0c1c2f3a(unaff_r6,0xff36cf6e,0x80000);
    func_0x0c1c309a(unaff_r6,7,0x80000);
    func_0x0c3be588(unaff_r6,0x18);
    func_0x0c1c2eea(unaff_r6,unaff_r8,unaff_r8);
    func_0x0c1c2f2a(unaff_r6,5,unaff_r8);
    func_0x0c1b916c(unaff_r6,100);
    func_0x0c1c2f4a(unaff_r6,0x33,0x80000);
  }
  iVar11 = *unaff_r7;
  unaff_r4[6] = unaff_r6;
  uVar3 = func_0x0c3c0f74(unaff_r6,*(uint *)(iVar11 + 0xc) | 0xff000000,0);
  unaff_r4[8] = uVar3;
  uVar3 = FUN_0c1deba0(unaff_r4[5]);
  ingore_call_or_msg(uVar3,*unaff_r7 + 0x90);
  func_0x0c1baf42(uVar3,0x10,0x14);
  unaff_r4[1] = uVar3;
  uVar4 = func_0x0c3beedc(unaff_r4[5]);
  func_0x0c1baf58(uVar4,0xf0,0x60);
  func_0x0c1bc8b8(uVar4,uVar3,0x14,5);
  uVar3 = func_0x0c3beedc(uVar4);
  func_0x0c1bafe2(uVar3,7,0,0);
  func_0x0c1baf58(uVar3,0xf0,0x27d1);
  uVar5 = FUN_0c1debbc(uVar3);
  func_0x0c1baf58(uVar5,0xf0,0x27d1);
  uVar6 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar5,uVar6,0);
  vibrate_custom_timer_cb(uVar5,*(undefined4 *)(unaff_r5 * 0xc + iRam200c9364 + 4));
  func_0x0c1bb0bc(uVar5);
  func_0x0c1bb09c(uVar5);
  func_0x0c06b0e8(6,0x2c68b600,0x2c690538,0x2c68d10f);
  iVar11 = func_0x0c1bb09c(uVar5);
  if (0xef < iVar11) {
    func_0x0c1bafe2(uVar3,1,0,0);
    func_0x0c1bafe2(uVar5,1,0,0);
    get_connect_state(uVar5,0);
  }
  *unaff_r4 = uVar5;
  uVar6 = uRam200a03bc;
  if (unaff_r5 == 3) {
    uVar10 = 0x2c68b615;
    uVar7 = 0x2c68b62b;
  }
  else if ((int)unaff_d8 == 0) {
    uVar10 = 0x2c68b640;
    uVar7 = 0x2c68b655;
    uVar6 = uRam200a0278;
  }
  else if ((int)unaff_d8 == 1) {
    uVar10 = 0x2c68b669;
    uVar7 = 0x2c68b67a;
    uVar6 = uRam200a02e4;
  }
  else {
    uVar10 = 0x2c68b68a;
    uVar7 = 0x2c68b69c;
  }
  uVar6 = func_0x0c0645fa(uVar7,uVar10,uVar6);
  uVar7 = func_0x0c3beedc(unaff_r4[5]);
  uVar10 = func_0x0c2f3b20(0x200c9090);
  func_0x0c3c8384(uVar7,uVar10,0x2c7af0ac,*(undefined4 *)(unaff_r7[1] + 4));
  uVar10 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c3c8384(uVar7,uVar10,0x2c64bb12,uVar6);
  func_0x0c1bafe2(uVar7,1,0x10,0x72);
  unaff_r4[2] = uVar7;
  if (unaff_r5 != 2) {
    uVar6 = FUN_0c1debbc(unaff_r4[5]);
    func_0x0c2eee14(uVar6,0x200c9098,0x66,0);
    unaff_r4[7] = uVar6;
  }
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar6 = unaff_r4[1];
    sVar1 = func_0x0c1bb09c(uVar6);
    func_0x0c1baf42(uVar6,(int)(short)(0x140 - sVar1),0x14);
    uVar6 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[1],uVar6,0);
    func_0x0c1c2faa(unaff_r4[1],0);
    func_0x0c1bc8b8(uVar4,unaff_r4[1],0x11,0xfffffffe);
    uVar6 = func_0x0c1c13ec();
    func_0x0c1c2f9a(uVar4,uVar6,0);
    func_0x0c1c2faa(uVar4,0,0);
    func_0x0c1bafe2(uVar3,8,0,0);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c2f9a(uVar3,uVar4,0);
    func_0x0c1c2faa(uVar3,0,0);
    func_0x0c1bafe2(uVar5,8,0,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c2f9a(*unaff_r4,uVar3,0);
    func_0x0c1c2faa(*unaff_r4,0,0);
    iVar11 = unaff_r4[2];
    func_0x0c1bafe2(iVar11,1,(int)(short)((*(short *)(iVar11 + 0x14) + 0x13f) -
                                         *(short *)(iVar11 + 0x18)),0x72);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[2],uVar3,0);
    func_0x0c1c2faa(unaff_r4[2],0,0);
  }
LAB_0c1f5e34:
  miwear_init_appdata((int)unaff_d8);
LAB_0c1f5d56:
  do {
    unaff_r5 = unaff_r5 + 1;
    unaff_r7[1] = unaff_r7[1] + 0x6c;
    *unaff_r7 = *unaff_r7 + 0x110;
    iVar11 = iRam200c8d64;
    iVar2 = (int)(unaff_d8 >> 0x20);
    if (unaff_r5 == 4) {
      uVar3 = FUN_0c1f02b4(iVar2);
      uVar4 = func_0x0c0645e0(0x2c68b6ad);
      system_network_init(uVar3,0x2c68b6be,uVar4,0);
      func_0x0c1c1158(uVar3,&UNK_0c26f441,7,0);
      if (cRam200a03b4 != '\0') {
        func_0x0c1bc8b8(uVar3,*(undefined4 *)(*(int *)(iRam200c8d64 + 8) + 0x14),0xf,0);
      }
      if (cRam200a0420 != '\0') {
        func_0x0c1bc8b8(uVar3,*(undefined4 *)(*(int *)(iRam200c8d64 + 0xc) + 0x14),0xf,0);
      }
      return;
    }
  } while (*(char *)(unaff_r7[1] + 0x68) == '\0');
  if (iVar2 == 0) {
    uVar3 = 0x2c68a56a;
  }
  else {
    uVar3 = _quickapp_scan_and_install;
    if (cRam200c8d5c != '\0') {
      if (*(int *)(iRam200c8d64 + unaff_r5 * 4) == 0) {
        uVar3 = func_0x0c071170(0x24);
        *(undefined4 *)(iVar11 + unaff_r5 * 4) = uVar3;
      }
      iVar11 = *(int *)(iRam200c8d64 + unaff_r5 * 4);
      uVar3 = uRam0c1f5e6c;
      if (iVar11 != 0) goto LAB_0c1f5e14;
    }
  }
  func_0x0c06b0e8(3,uVar3,0x2c690538,0x2c68d2e7);
  goto LAB_0c1f5d56;
LAB_0c1f5e14:
  unaff_d8 = CONCAT44(iVar2,unaff_r5) & 0xffffffff000000ff;
  func_0x0c066740(iVar11,0x24);
  unaff_r4 = *(undefined4 **)(iRam200c8d64 + unaff_r5 * 4);
  if (unaff_r4 != (undefined4 *)0x0) goto LAB_0c1f5e78;
  func_0x0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68d22e);
  goto LAB_0c1f5e34;
LAB_0c1f5e78:
  uVar3 = func_0x0c1bf09c((int)(unaff_d8 >> 0x20));
  func_0x0c1baf58(uVar3,0x148);
  func_0x0c1c2f3a(uVar3,0xff222222,0);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c309a(uVar3,0x18,0);
  func_0x0c1c2eea(uVar3,0);
  func_0x0c1c2f0a(uVar3,0);
  func_0x0c1c2f1a(uVar3,0);
  func_0x0c1c2efa(uVar3,0,0x18);
  func_0x0c1bbaba(uVar3,0x10);
  uVar4 = func_0x0c1bf09c(uVar3);
  func_0x0c2f3a68();
  func_0x0c1baf58(uVar4,0x128,1);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar4,uVar5,0);
  func_0x0c1c2f4a(uVar4,0x19,0);
  func_0x0c1bafe2(uVar4,2,0,0x5f);
  unaff_r4[5] = uVar3;
  uVar4 = func_0x0c3beedc(uVar3);
  func_0x0c1baf58(uVar4,0x128,0x27d1);
  func_0x0c1c2faa(uVar4,0);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1c2f9a(uVar4,uVar5,0);
  uVar5 = FUN_0c1debbc(uVar4);
  uVar6 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar5,uVar6,0);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar6 = 3;
  }
  else {
    uVar6 = 1;
  }
  func_0x0c1c308a(uVar5,uVar6,0);
  func_0x0c1c303a(uVar5,0xff666666,0);
  unaff_r4[3] = uVar4;
  iVar11 = func_0x0c3c8688(uVar3);
  iVar2 = func_0x0c3cf448(iVar11,0x130,0x8c,0);
  if (iVar2 == 0) {
    func_0x0c1c2784();
  }
  else {
    uVar3 = func_0x0c3c86d4(iVar11);
    func_0x0c2f3a00();
    uVar3 = func_0x0c1bf09c(uVar3);
    func_0x0c1baf58(uVar3,0x130,0x8c);
    func_0x0c2f3a00(uVar3);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1bafe2(uVar3,2,0);
    uVar4 = *(undefined4 *)(iVar11 + 0x50);
    iVar8 = func_0x0c1c1348(uVar3);
    if (iVar8 != 0) {
      iVar9 = func_0x0c2ebdf0(uVar4);
      *(int *)(iVar9 + 4) = iVar8;
      func_0x0c1b9c90(uVar4,iVar9);
    }
  }
  unaff_r6 = func_0x0c3be4e4(uVar3);
  func_0x0c1baf58(unaff_r6,0x130,100);
  if (iVar2 == 0) {
    iVar11 = unaff_r6;
  }
  func_0x0c1bafe2(unaff_r6,2,0);
  *(int *)(unaff_r5 * 4 + 0x200c8b54) = iVar11;
  if (unaff_r5 == 2) {
    uVar3 = 0xfa;
  }
  else {
    uVar3 = 0x10c;
  }
  func_0x0c1bafe2(iVar11,2,0,uVar3);
  func_0x0c1baf58(unaff_r6,0x130,100);
  func_0x0c1c1158(unaff_r6,&UNK_0c26f4f9,0x1b,0);
  func_0x0c1c309a(unaff_r6,4,0x80000);
  func_0x0c1c2f4a(unaff_r6,0,0x80000);
  func_0x0c1c2f4a(unaff_r6,0);
  func_0x0c1c2f2a(unaff_r6,6,0);
  func_0x0c1c2f2a(unaff_r6,0,0x50000);
  func_0x0c1c2faa(unaff_r6,0);
  func_0x0c3be51a(unaff_r6,2);
  func_0x0c3be628(unaff_r6,0,3);
  func_0x0c3be588(unaff_r6,0x18);
  unaff_r8 = 0;
  *(undefined2 *)(unaff_r6 + 0x78) = 0x17;
  *(undefined2 *)(unaff_r6 + 0x74) = 0;
  func_0x0c3be500(unaff_r6);
  param_1 = (undefined4)unaff_d8;
  sVar1 = FUN_0c1ef464(param_1);
  func_0x0c3be5f2(unaff_r6,1,0,(int)sVar1);
  goto code_r0x0c1f6094;
}


