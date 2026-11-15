//  @ 0xc263f6c  (thumb)

void FUN_0c263f6c(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if ((param_2 == 0) || (param_3 == (uint *)0x0)) {
    func_0x0c06b0e8(3,0x2c6b5917,0x2c6bf31a,0x2c6b6c7b);
    return;
  }
  func_0x0c06b0e8(6,0x2c6b5935,0x2c6bf31a,0x2c6b6c7b);
  bRam200cd7d4 = (byte)param_3[2];
  uRam200cd81c = 0;
  uVar7 = *param_3;
  uVar1 = func_0x0c27aaf0();
  if (0x2712 < uVar7) {
    func_0x0c06b0e8(3,0x2c6b5954,0x2c6bf31a,0x2c6b6c7b,uVar7);
    uVar7 = 1;
  }
  puVar2 = (undefined4 *)
           FUN_0c25b750(param_1,uVar7,param_3[2],param_3[3],param_3[4],param_3[5],(char)param_3[6]);
  iVar6 = puVar2[6];
  iRam200cd858 = param_2;
  iRam200cd7f4 = func_0x0c27a9f8(*(undefined4 *)(iVar6 + 8));
  uRam200cd8a4 = *puVar2;
  piRam200cd7f8 = (int *)0x0;
  uRam200cd7ec = func_0x0c1deba0(param_2);
  uVar3 = func_0x0c269c38(param_2,*(undefined4 *)(puVar2[6] + 8));
  piRam200cd7f0 = (int *)func_0x0c1c073c(uVar3,0xffffffff);
  if ((piRam200cd7f0 != (int *)0x0) && (*piRam200cd7f0 == 0x2c6b7140)) {
    piRam200cd7f8 = piRam200cd7f0;
  }
  func_0x0c06b0e8(6,0x2c6b5974,0x2c6bf31a,0x2c6b705d,*(undefined4 *)(iVar6 + 8),
                  *(undefined1 *)(puVar2 + 2));
  if ((iRam200cd7f4 == 1) &&
     ((piRam200cd7f8 == (int *)0x0 || (iVar4 = func_0x0c1d1eb0(), *(char *)(iVar4 + 0x24) == '\0')))
     ) {
    uRam200cd81d = 1;
    func_0x0c1e17d8(uRam200cd7ec,0x2c6b4f57);
    FUN_0c261320(param_2,puVar2);
  }
  else {
    func_0x0c1e17d8(uRam200cd7ec,0x2c6b4f9a);
  }
  func_0x0c1bafe2(uRam200cd7ec,2,0,0x4c);
  func_0x0c1bba44(uRam200cd7ec,2);
  func_0x0c1c1158(uRam200cd7ec,&UNK_0c2e7581,4,puVar2);
  if (iRam200cd850 == 0) {
    iRam200cd850 = func_0x0c1debbc(param_2);
    func_0x0c1b913a(iRam200cd850,0x130);
    func_0x0c1e44d8(iRam200cd850,3);
    func_0x0c1c308a(iRam200cd850,2,0);
    func_0x0c2eee14(iRam200cd850,0x200c90a8,0xff,0);
    if (cRam200c9008 == '\t') {
      func_0x0c1b916c(iRam200cd850,0x34);
    }
  }
  func_0x0c1bc8b8(iRam200cd850,uRam200cd7ec,0xe,0,0x18);
  if (*(byte *)(puVar2 + 2) - 1 < 10) {
    func_0x0c1bc8b8(iRam200cd850,uRam200cd7ec,0xe,0,0x32);
    iVar6 = func_0x0c27aaf0(*(undefined1 *)(puVar2 + 2));
    uVar3 = func_0x0c27aab4(*(undefined1 *)(iVar6 + 1),0);
    func_0x0c1e3e08(iRam200cd850,uVar3);
  }
  else {
    func_0x0c27b420(*puVar2);
    iVar4 = iRam200cd850;
    uVar3 = func_0x0c0645e0();
    func_0x0c1e3e08(iVar4,uVar3);
    uVar3 = func_0x0c1bef90(0x2c683470,param_2);
    func_0x0c1be908();
    func_0x0c1c2f4a(uVar3,0);
    func_0x0c1baf58(uVar3,0x5c,0x58);
    func_0x0c3bda96(uVar3,0x2c6b599f);
    func_0x0c1bafe2(uVar3,5,0);
    func_0x0c1bbaba(uVar3,0x400);
    func_0x0c1c1158(uVar3,&UNK_0c2e124d,7,puVar2);
    uRam200cd868 = uVar3;
    FUN_0c2628e0(param_2,puVar2);
    iVar6 = func_0x0c27a840(*(undefined4 *)(iVar6 + 8));
    if (iVar6 == 0) {
      func_0x0c1bafe2(uRam200cd868,5,0,0xfffffffc);
    }
    else {
      func_0x0c1bafe2(uRam200cd868,4,0);
      uVar3 = func_0x0c268ed0(param_2);
      func_0x0c3bdaba(uVar3,0xff222222);
      func_0x0c1baf58(uVar3,0xec,0x50);
      uVar5 = func_0x0c0645e0(0x2c6b49dc);
      func_0x0c3bdb78(uVar3,uVar5);
      func_0x0c1bafe2(uVar3,6,0xfffffffa,0xfffffffc);
      func_0x0c1c1158(uVar3,&UNK_0c2e568d,7,puVar2);
    }
  }
  iRam200cd864 = param_2;
  if (bRam200cd7d4 - 1 < 10) {
    iVar6 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(iVar6,0x2c6b0f5e);
    func_0x0c1bba44(iVar6,2);
    func_0x0c1c1158(iVar6,&UNK_0c2e14b5,7,0);
    func_0x0c1bafe2(iVar6,5,0);
    *(undefined4 *)(iVar6 + 0x10) = uVar1;
  }
  FUN_0c263e88(*puVar2,puVar2[7],9,0);
  puRam200cd8a0 = puVar2;
  if ((puVar2[6] != 0) && (1 < *(int *)(puVar2[6] + 8) - 9U)) {
    FUN_0c25a920(0x3e);
  }
  if (puVar2[6] != 0) {
    uVar1 = *(undefined4 *)(puVar2[6] + 8);
    iVar6 = func_0x0c27a9f8(uVar1);
    if (iVar6 != 0) {
      FUN_0c25de98(uVar1);
      goto LAB_0c264262;
    }
  }
  FUN_0c25db30(0);
LAB_0c264262:
  if (bRam200cd7d4 - 1 < 10) {
    if (uVar7 - 9 < 2) {
      return;
    }
    iVar6 = func_0x0c41d874(0x2c6b59df,0);
    if (iVar6 != 0) {
      return;
    }
    uVar1 = 0x2c6b59df;
  }
  else {
    if (uVar7 - 9 < 2) {
      return;
    }
    iVar6 = func_0x0c41d874(0x2c6b59ca,0);
    if (iVar6 != 0) {
      return;
    }
    uVar1 = 0x2c6b59ca;
  }
  func_0x0c417d44(uVar1,1);
  FUN_0c260040(param_1,param_2);
  return;
}


