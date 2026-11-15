// miwear_usage_stats_manager_init @ 0xc1f62a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_usage_stats_manager_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  ulonglong unaff_d8;
  
code_r0x0c1f62a4:
  func_0x0c1bafe2(unaff_r11,1,param_3,param_4);
  unaff_r4[2] = unaff_r11;
  if (unaff_r5 != 2) {
    uVar7 = FUN_0c1debbc(unaff_r4[5]);
    func_0x0c2eee14(uVar7,0x200c9098,0x66,0);
    unaff_r4[7] = uVar7;
  }
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar7 = unaff_r4[1];
    sVar1 = func_0x0c1bb09c(uVar7);
    func_0x0c1baf42(uVar7,(int)(short)(0x140 - sVar1),0x14);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[1],uVar7,0);
    func_0x0c1c2faa(unaff_r4[1],0);
    func_0x0c1bc8b8(unaff_r10,unaff_r4[1],0x11,0xfffffffe);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r10,uVar7,0);
    func_0x0c1c2faa(unaff_r10,0,0);
    func_0x0c1bafe2(unaff_r9,8,0,0);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r9,uVar7,0);
    func_0x0c1c2faa(unaff_r9,0,0);
    func_0x0c1bafe2(unaff_r8,8,0,0);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f9a(*unaff_r4,uVar7,0);
    func_0x0c1c2faa(*unaff_r4,0,0);
    iVar8 = unaff_r4[2];
    func_0x0c1bafe2(iVar8,1,(int)(short)((*(short *)(iVar8 + 0x14) + 0x13f) -
                                        *(short *)(iVar8 + 0x18)),0x72);
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[2],uVar7,0);
    func_0x0c1c2faa(unaff_r4[2],0,0);
  }
LAB_0c1f5e34:
  miwear_init_appdata((int)unaff_d8);
LAB_0c1f5d56:
  do {
    unaff_r5 = unaff_r5 + 1;
    unaff_r7[1] = unaff_r7[1] + 0x6c;
    *unaff_r7 = *unaff_r7 + 0x110;
    iVar8 = iRam200c8d64;
    iVar5 = (int)(unaff_d8 >> 0x20);
    if (unaff_r5 == 4) {
      uVar7 = FUN_0c1f02b4(iVar5);
      uVar2 = func_0x0c0645e0(0x2c68b6ad);
      system_network_init(uVar7,0x2c68b6be,uVar2,0);
      func_0x0c1c1158(uVar7,&UNK_0c26f441,7,0);
      if (cRam200a03b4 != '\0') {
        func_0x0c1bc8b8(uVar7,*(undefined4 *)(*(int *)(iRam200c8d64 + 8) + 0x14),0xf,0);
      }
      if (cRam200a0420 != '\0') {
        func_0x0c1bc8b8(uVar7,*(undefined4 *)(*(int *)(iRam200c8d64 + 0xc) + 0x14),0xf,0);
      }
      return;
    }
  } while (*(char *)(unaff_r7[1] + 0x68) == '\0');
  if (iVar5 == 0) {
    uVar7 = 0x2c68a56a;
  }
  else {
    uVar7 = _quickapp_scan_and_install;
    if (cRam200c8d5c != '\0') {
      if (*(int *)(iRam200c8d64 + unaff_r5 * 4) == 0) {
        uVar7 = func_0x0c071170(0x24);
        *(undefined4 *)(iVar8 + unaff_r5 * 4) = uVar7;
      }
      iVar8 = *(int *)(iRam200c8d64 + unaff_r5 * 4);
      uVar7 = uRam0c1f5e6c;
      if (iVar8 != 0) goto LAB_0c1f5e14;
    }
  }
  func_0x0c06b0e8(3,uVar7,0x2c690538,0x2c68d2e7);
  goto LAB_0c1f5d56;
LAB_0c1f5e14:
  unaff_d8 = CONCAT44(iVar5,unaff_r5) & 0xffffffff000000ff;
  func_0x0c066740(iVar8,0x24);
  unaff_r4 = *(undefined4 **)(iRam200c8d64 + unaff_r5 * 4);
  if (unaff_r4 != (undefined4 *)0x0) goto LAB_0c1f5e78;
  func_0x0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68d22e);
  goto LAB_0c1f5e34;
LAB_0c1f5e78:
  uVar7 = func_0x0c1bf09c((int)(unaff_d8 >> 0x20));
  func_0x0c1baf58(uVar7,0x148);
  func_0x0c1c2f3a(uVar7,0xff222222,0);
  func_0x0c1c2faa(uVar7,0);
  func_0x0c1c309a(uVar7,0x18,0);
  func_0x0c1c2eea(uVar7,0);
  func_0x0c1c2f0a(uVar7,0);
  func_0x0c1c2f1a(uVar7,0);
  func_0x0c1c2efa(uVar7,0,0x18);
  func_0x0c1bbaba(uVar7,0x10);
  uVar2 = func_0x0c1bf09c(uVar7);
  func_0x0c2f3a68();
  func_0x0c1baf58(uVar2,0x128,1);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  func_0x0c1c2f4a(uVar2,0x19,0);
  func_0x0c1bafe2(uVar2,2,0,0x5f);
  unaff_r4[5] = uVar7;
  uVar2 = func_0x0c3beedc(uVar7);
  func_0x0c1baf58(uVar2,0x128,0x27d1);
  func_0x0c1c2faa(uVar2,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f9a(uVar2,uVar3,0);
  uVar3 = FUN_0c1debbc(uVar2);
  uVar4 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar3,uVar4,0);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
  func_0x0c1c308a(uVar3,uVar4,0);
  func_0x0c1c303a(uVar3,0xff666666,0);
  unaff_r4[3] = uVar2;
  iVar8 = func_0x0c3c8688(uVar7);
  iVar5 = func_0x0c3cf448(iVar8,0x130,0x8c,0);
  if (iVar5 == 0) {
    func_0x0c1c2784();
  }
  else {
    uVar7 = func_0x0c3c86d4(iVar8);
    func_0x0c2f3a00();
    uVar7 = func_0x0c1bf09c(uVar7);
    func_0x0c1baf58(uVar7,0x130,0x8c);
    func_0x0c2f3a00(uVar7);
    func_0x0c1c2f3a(uVar7,0xff222222,0);
    func_0x0c1bafe2(uVar7,2,0);
    uVar2 = *(undefined4 *)(iVar8 + 0x50);
    iVar6 = func_0x0c1c1348(uVar7);
    if (iVar6 != 0) {
      iVar9 = func_0x0c2ebdf0(uVar2);
      *(int *)(iVar9 + 4) = iVar6;
      func_0x0c1b9c90(uVar2,iVar9);
    }
  }
  iVar6 = func_0x0c3be4e4(uVar7);
  func_0x0c1baf58(iVar6,0x130,100);
  if (iVar5 == 0) {
    iVar8 = iVar6;
  }
  func_0x0c1bafe2(iVar6,2,0);
  *(int *)(unaff_r5 * 4 + 0x200c8b54) = iVar8;
  if (unaff_r5 == 2) {
    uVar7 = 0xfa;
  }
  else {
    uVar7 = 0x10c;
  }
  func_0x0c1bafe2(iVar8,2,0,uVar7);
  func_0x0c1baf58(iVar6,0x130,100);
  func_0x0c1c1158(iVar6,&UNK_0c26f4f9,0x1b,0);
  func_0x0c1c309a(iVar6,4,0x80000);
  func_0x0c1c2f4a(iVar6,0,0x80000);
  func_0x0c1c2f4a(iVar6,0);
  func_0x0c1c2f2a(iVar6,6,0);
  func_0x0c1c2f2a(iVar6,0,0x50000);
  func_0x0c1c2faa(iVar6,0);
  func_0x0c3be51a(iVar6,2);
  func_0x0c3be628(iVar6,0,3);
  func_0x0c3be588(iVar6,0x18);
  *(undefined2 *)(iVar6 + 0x78) = 0x17;
  *(undefined2 *)(iVar6 + 0x74) = 0;
  func_0x0c3be500(iVar6);
  iVar8 = (int)unaff_d8;
  sVar1 = FUN_0c1ef464(iVar8);
  func_0x0c3be5f2(iVar6,1,0,(int)sVar1);
  sVar1 = FUN_0c1ef464(iVar8);
  func_0x0c3be5f2(iVar6,0,0,(int)sVar1);
  func_0x0c459558(iVar6,2,3);
  func_0x0c2eee14(iVar6,0x200c9098,0x66,0x60000);
  func_0x0c1c2efa(iVar6,6,0x60000);
  if (unaff_r5 == 2) {
    func_0x0c3be628(iVar6,0,0);
    func_0x0c1c2f3a(iVar6,0xff36cf6e,0x80000);
    func_0x0c1c309a(iVar6,7,0x80000);
    func_0x0c3be588(iVar6,0x18);
    func_0x0c1c2eea(iVar6,0,0);
    func_0x0c1c2f2a(iVar6,5,0);
    func_0x0c1b916c(iVar6,100);
    func_0x0c1c2f4a(iVar6,0x33,0x80000);
  }
  iVar5 = *unaff_r7;
  unaff_r4[6] = iVar6;
  uVar7 = func_0x0c3c0f74(iVar6,*(uint *)(iVar5 + 0xc) | 0xff000000,0);
  unaff_r4[8] = uVar7;
  uVar7 = FUN_0c1deba0(unaff_r4[5]);
  ingore_call_or_msg(uVar7,*unaff_r7 + 0x90);
  func_0x0c1baf42(uVar7,0x10,0x14);
  unaff_r4[1] = uVar7;
  unaff_r10 = func_0x0c3beedc(unaff_r4[5]);
  func_0x0c1baf58(unaff_r10,0xf0,0x60);
  func_0x0c1bc8b8(unaff_r10,uVar7,0x14,5);
  unaff_r9 = func_0x0c3beedc(unaff_r10);
  func_0x0c1bafe2(unaff_r9,7,0,0);
  func_0x0c1baf58(unaff_r9,0xf0,0x27d1);
  unaff_r8 = FUN_0c1debbc(unaff_r9);
  func_0x0c1baf58(unaff_r8,0xf0,0x27d1);
  uVar7 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(unaff_r8,uVar7,0);
  vibrate_custom_timer_cb(unaff_r8,*(undefined4 *)(unaff_r5 * 0xc + iRam200c9364 + 4));
  func_0x0c1bb0bc(unaff_r8);
  func_0x0c1bb09c(unaff_r8);
  func_0x0c06b0e8(6,0x2c68b600,0x2c690538,0x2c68d10f);
  iVar5 = func_0x0c1bb09c(unaff_r8);
  if (0xef < iVar5) {
    func_0x0c1bafe2(unaff_r9,1,0,0);
    func_0x0c1bafe2(unaff_r8,1,0,0);
    get_connect_state(unaff_r8,0);
  }
  *unaff_r4 = unaff_r8;
  uVar7 = uRam200a03bc;
  if (unaff_r5 == 3) {
    uVar3 = 0x2c68b615;
    uVar2 = 0x2c68b62b;
  }
  else if (iVar8 == 0) {
    uVar3 = 0x2c68b640;
    uVar2 = 0x2c68b655;
    uVar7 = uRam200a0278;
  }
  else if (iVar8 == 1) {
    uVar3 = 0x2c68b669;
    uVar2 = 0x2c68b67a;
    uVar7 = uRam200a02e4;
  }
  else {
    uVar3 = 0x2c68b68a;
    uVar2 = 0x2c68b69c;
  }
  uVar7 = func_0x0c0645fa(uVar2,uVar3,uVar7);
  unaff_r11 = func_0x0c3beedc(unaff_r4[5]);
  uVar2 = func_0x0c2f3b20(0x200c9090);
  func_0x0c3c8384(unaff_r11,uVar2,0x2c7af0ac,*(undefined4 *)(unaff_r7[1] + 4));
  uVar2 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c3c8384(unaff_r11,uVar2,0x2c64bb12,uVar7);
  param_4 = 0x72;
  param_3 = 0x10;
  goto code_r0x0c1f62a4;
}


