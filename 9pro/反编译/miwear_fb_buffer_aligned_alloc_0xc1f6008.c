// miwear_fb_buffer_aligned_alloc @ 0xc1f6008  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_fb_buffer_aligned_alloc
               (int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  ulonglong unaff_d8;
  
code_r0x0c1f6008:
  func_0x0c1c1158(param_1,param_2,param_3,param_4);
  func_0x0c1c309a(unaff_r6,4,0x80000);
  func_0x0c1c2f4a(unaff_r6,0,0x80000);
  func_0x0c1c2f4a(unaff_r6,0);
  func_0x0c1c2f2a(unaff_r6,6,0);
  func_0x0c1c2f2a(unaff_r6,0,0x50000);
  func_0x0c1c2faa(unaff_r6,0);
  func_0x0c3be51a(unaff_r6,2);
  func_0x0c3be628(unaff_r6,0,3);
  func_0x0c3be588(unaff_r6,0x18);
  *(undefined2 *)(unaff_r6 + 0x78) = 0x17;
  *(undefined2 *)(unaff_r6 + 0x74) = 0;
  func_0x0c3be500(unaff_r6);
  iVar7 = (int)unaff_d8;
  sVar1 = FUN_0c1ef464(iVar7);
  func_0x0c3be5f2(unaff_r6,1,0,(int)sVar1);
  sVar1 = FUN_0c1ef464(iVar7);
  func_0x0c3be5f2(unaff_r6,0,0,(int)sVar1);
  func_0x0c459558(unaff_r6,2,3);
  func_0x0c2eee14(unaff_r6,0x200c9098,0x66,0x60000);
  func_0x0c1c2efa(unaff_r6,6,0x60000);
  if (unaff_r5 == 2) {
    func_0x0c3be628(unaff_r6,0,0);
    func_0x0c1c2f3a(unaff_r6,0xff36cf6e,0x80000);
    func_0x0c1c309a(unaff_r6,7,0x80000);
    func_0x0c3be588(unaff_r6,0x18);
    func_0x0c1c2eea(unaff_r6,0,0);
    func_0x0c1c2f2a(unaff_r6,5,0);
    func_0x0c1b916c(unaff_r6,100);
    func_0x0c1c2f4a(unaff_r6,0x33,0x80000);
  }
  iVar11 = *unaff_r7;
  unaff_r4[6] = unaff_r6;
  uVar2 = func_0x0c3c0f74(unaff_r6,*(uint *)(iVar11 + 0xc) | 0xff000000,0);
  unaff_r4[8] = uVar2;
  uVar2 = FUN_0c1deba0(unaff_r4[5]);
  ingore_call_or_msg(uVar2,*unaff_r7 + 0x90);
  func_0x0c1baf42(uVar2,0x10,0x14);
  unaff_r4[1] = uVar2;
  uVar3 = func_0x0c3beedc(unaff_r4[5]);
  func_0x0c1baf58(uVar3,0xf0,0x60);
  func_0x0c1bc8b8(uVar3,uVar2,0x14,5);
  uVar2 = func_0x0c3beedc(uVar3);
  func_0x0c1bafe2(uVar2,7,0,0);
  func_0x0c1baf58(uVar2,0xf0,0x27d1);
  uVar4 = FUN_0c1debbc(uVar2);
  func_0x0c1baf58(uVar4,0xf0,0x27d1);
  uVar5 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar4,uVar5,0);
  vibrate_custom_timer_cb(uVar4,*(undefined4 *)(unaff_r5 * 0xc + iRam200c9364 + 4));
  func_0x0c1bb0bc(uVar4);
  func_0x0c1bb09c(uVar4);
  func_0x0c06b0e8(6,0x2c68b600,0x2c690538,0x2c68d10f);
  iVar11 = func_0x0c1bb09c(uVar4);
  if (0xef < iVar11) {
    func_0x0c1bafe2(uVar2,1,0,0);
    func_0x0c1bafe2(uVar4,1,0,0);
    get_connect_state(uVar4,0);
  }
  *unaff_r4 = uVar4;
  uVar5 = uRam200a03bc;
  if (unaff_r5 == 3) {
    uVar10 = 0x2c68b615;
    uVar6 = 0x2c68b62b;
  }
  else if (iVar7 == 0) {
    uVar10 = 0x2c68b640;
    uVar6 = 0x2c68b655;
    uVar5 = uRam200a0278;
  }
  else if (iVar7 == 1) {
    uVar10 = 0x2c68b669;
    uVar6 = 0x2c68b67a;
    uVar5 = uRam200a02e4;
  }
  else {
    uVar10 = 0x2c68b68a;
    uVar6 = 0x2c68b69c;
  }
  uVar5 = func_0x0c0645fa(uVar6,uVar10,uVar5);
  uVar6 = func_0x0c3beedc(unaff_r4[5]);
  uVar10 = func_0x0c2f3b20(0x200c9090);
  func_0x0c3c8384(uVar6,uVar10,0x2c7af0ac,*(undefined4 *)(unaff_r7[1] + 4));
  uVar10 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c3c8384(uVar6,uVar10,0x2c64bb12,uVar5);
  func_0x0c1bafe2(uVar6,1,0x10,0x72);
  unaff_r4[2] = uVar6;
  if (unaff_r5 != 2) {
    uVar5 = FUN_0c1debbc(unaff_r4[5]);
    func_0x0c2eee14(uVar5,0x200c9098,0x66,0);
    unaff_r4[7] = uVar5;
  }
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar5 = unaff_r4[1];
    sVar1 = func_0x0c1bb09c(uVar5);
    func_0x0c1baf42(uVar5,(int)(short)(0x140 - sVar1),0x14);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[1],uVar5,0);
    func_0x0c1c2faa(unaff_r4[1],0);
    func_0x0c1bc8b8(uVar3,unaff_r4[1],0x11,0xfffffffe);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c2f9a(uVar3,uVar5,0);
    func_0x0c1c2faa(uVar3,0,0);
    func_0x0c1bafe2(uVar2,8,0,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c2f9a(uVar2,uVar3,0);
    func_0x0c1c2faa(uVar2,0,0);
    func_0x0c1bafe2(uVar4,8,0,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f9a(*unaff_r4,uVar2,0);
    func_0x0c1c2faa(*unaff_r4,0,0);
    iVar7 = unaff_r4[2];
    func_0x0c1bafe2(iVar7,1,(int)(short)((*(short *)(iVar7 + 0x14) + 0x13f) -
                                        *(short *)(iVar7 + 0x18)),0x72);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f9a(unaff_r4[2],uVar2,0);
    func_0x0c1c2faa(unaff_r4[2],0,0);
  }
LAB_0c1f5e34:
  miwear_init_appdata((int)unaff_d8);
LAB_0c1f5d56:
  do {
    unaff_r5 = unaff_r5 + 1;
    unaff_r7[1] = unaff_r7[1] + 0x6c;
    *unaff_r7 = *unaff_r7 + 0x110;
    iVar7 = iRam200c8d64;
    iVar11 = (int)(unaff_d8 >> 0x20);
    if (unaff_r5 == 4) {
      uVar2 = FUN_0c1f02b4(iVar11);
      uVar3 = func_0x0c0645e0(0x2c68b6ad);
      system_network_init(uVar2,0x2c68b6be,uVar3,0);
      func_0x0c1c1158(uVar2,&UNK_0c26f441,7,0);
      if (cRam200a03b4 != '\0') {
        func_0x0c1bc8b8(uVar2,*(undefined4 *)(*(int *)(iRam200c8d64 + 8) + 0x14),0xf,0);
      }
      if (cRam200a0420 != '\0') {
        func_0x0c1bc8b8(uVar2,*(undefined4 *)(*(int *)(iRam200c8d64 + 0xc) + 0x14),0xf,0);
      }
      return;
    }
  } while (*(char *)(unaff_r7[1] + 0x68) == '\0');
  if (iVar11 == 0) {
    uVar2 = 0x2c68a56a;
  }
  else {
    uVar2 = _quickapp_scan_and_install;
    if (cRam200c8d5c != '\0') {
      if (*(int *)(iRam200c8d64 + unaff_r5 * 4) == 0) {
        uVar2 = func_0x0c071170(0x24);
        *(undefined4 *)(iVar7 + unaff_r5 * 4) = uVar2;
      }
      iVar7 = *(int *)(iRam200c8d64 + unaff_r5 * 4);
      uVar2 = uRam0c1f5e6c;
      if (iVar7 != 0) goto LAB_0c1f5e14;
    }
  }
  func_0x0c06b0e8(3,uVar2,0x2c690538,0x2c68d2e7);
  goto LAB_0c1f5d56;
LAB_0c1f5e14:
  unaff_d8 = CONCAT44(iVar11,unaff_r5) & 0xffffffff000000ff;
  func_0x0c066740(iVar7,0x24);
  unaff_r4 = *(undefined4 **)(iRam200c8d64 + unaff_r5 * 4);
  if (unaff_r4 != (undefined4 *)0x0) goto LAB_0c1f5e78;
  func_0x0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68d22e);
  goto LAB_0c1f5e34;
LAB_0c1f5e78:
  uVar2 = func_0x0c1bf09c((int)(unaff_d8 >> 0x20));
  func_0x0c1baf58(uVar2,0x148);
  func_0x0c1c2f3a(uVar2,0xff222222,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1c309a(uVar2,0x18,0);
  func_0x0c1c2eea(uVar2,0);
  func_0x0c1c2f0a(uVar2,0);
  func_0x0c1c2f1a(uVar2,0);
  func_0x0c1c2efa(uVar2,0,0x18);
  func_0x0c1bbaba(uVar2,0x10);
  uVar3 = func_0x0c1bf09c(uVar2);
  func_0x0c2f3a68();
  func_0x0c1baf58(uVar3,0x128,1);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0);
  func_0x0c1c2f4a(uVar3,0x19,0);
  func_0x0c1bafe2(uVar3,2,0,0x5f);
  unaff_r4[5] = uVar2;
  uVar3 = func_0x0c3beedc(uVar2);
  func_0x0c1baf58(uVar3,0x128,0x27d1);
  func_0x0c1c2faa(uVar3,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f9a(uVar3,uVar4,0);
  uVar4 = FUN_0c1debbc(uVar3);
  uVar5 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar4,uVar5,0);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar5 = 3;
  }
  else {
    uVar5 = 1;
  }
  func_0x0c1c308a(uVar4,uVar5,0);
  func_0x0c1c303a(uVar4,0xff666666,0);
  unaff_r4[3] = uVar3;
  iVar7 = func_0x0c3c8688(uVar2);
  iVar11 = func_0x0c3cf448(iVar7,0x130,0x8c,0);
  if (iVar11 == 0) {
    func_0x0c1c2784();
  }
  else {
    uVar2 = func_0x0c3c86d4(iVar7);
    func_0x0c2f3a00();
    uVar2 = func_0x0c1bf09c(uVar2);
    func_0x0c1baf58(uVar2,0x130,0x8c);
    func_0x0c2f3a00(uVar2);
    func_0x0c1c2f3a(uVar2,0xff222222,0);
    func_0x0c1bafe2(uVar2,2,0);
    uVar3 = *(undefined4 *)(iVar7 + 0x50);
    iVar8 = func_0x0c1c1348(uVar2);
    if (iVar8 != 0) {
      iVar9 = func_0x0c2ebdf0(uVar3);
      *(int *)(iVar9 + 4) = iVar8;
      func_0x0c1b9c90(uVar3,iVar9);
    }
  }
  param_1 = func_0x0c3be4e4(uVar2);
  func_0x0c1baf58(param_1,0x130,100);
  if (iVar11 == 0) {
    iVar7 = param_1;
  }
  func_0x0c1bafe2(param_1,2,0);
  *(int *)(unaff_r5 * 4 + 0x200c8b54) = iVar7;
  if (unaff_r5 == 2) {
    uVar2 = 0xfa;
  }
  else {
    uVar2 = 0x10c;
  }
  func_0x0c1bafe2(iVar7,2,0,uVar2);
  func_0x0c1baf58(param_1,0x130,100);
  param_4 = 0;
  param_3 = 0x1b;
  param_2 = &UNK_0c26f4f9;
  unaff_r6 = param_1;
  goto code_r0x0c1f6008;
}


