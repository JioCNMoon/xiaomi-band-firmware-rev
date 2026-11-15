//  @ 0xc27ecec  (thumb)

void FUN_0c27ecec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  short *psVar10;
  uint auStack_2c [2];
  
  if (*(int *)(param_2 + 0x4c) == 0) {
    func_0x0c06b0e8(6,0x2c6beab1,0x2c6bf31a,0x2c6c024d);
    iVar1 = FUN_0c27507c(*(int *)(param_2 + 4) + 0xc);
    *(int *)(param_2 + 0x4c) = iVar1;
    if ((iVar1 == 0) || (*(float *)(iVar1 + 0x10) == 0.0)) {
      func_0x0c06b0e8(3,0x2c6bead7,0x2c63f68f,0x2c6c024d);
      if (*(char *)(param_2 + 0x54) != '\0') {
        return;
      }
      uVar2 = func_0x0c1deba0(param_1);
      func_0x0c1e17d8(uVar2,0x2c6beaf6);
      func_0x0c1efff6(uVar2);
      return;
    }
    uVar2 = func_0x0c07112c(*(int *)(iVar1 + 0x18) << 2);
    *(undefined4 *)(param_2 + 0x50) = uVar2;
    iVar1 = (int)*(short *)(param_2 + 0x16);
    if ((int)*(short *)(param_2 + 0x18) <= (int)*(short *)(param_2 + 0x16)) {
      iVar1 = (int)*(short *)(param_2 + 0x18);
    }
    *(float *)(param_2 + 0x44) =
         (float)(longlong)iVar1 / *(float *)(*(int *)(param_2 + 0x4c) + 0x10);
  }
  iVar1 = *(int *)(param_2 + 0x4c);
  psVar10 = *(short **)(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0x28) = param_1;
  uVar2 = param_1;
  if (*(char *)(param_2 + 0x54) == '\0') {
    iVar3 = func_0x0c3c8688(param_1);
    iVar4 = func_0x0c3cf58c(iVar3,0xf0);
    if (iVar4 == 0) {
      func_0x0c1c2784();
      iVar3 = 0;
    }
    else {
      func_0x0c3c86d4(iVar3);
      uVar2 = func_0x0c1bf09c();
      func_0x0c2f3a00();
      func_0x0c1baf58(uVar2,0xf0);
      uVar7 = *(undefined4 *)(iVar3 + 0x50);
      iVar5 = func_0x0c1c1348(uVar2);
      if (iVar5 != 0) {
        iVar6 = func_0x0c2ebdf0(uVar7);
        *(int *)(iVar6 + 4) = iVar5;
        func_0x0c1b9c90(uVar7,iVar6);
      }
    }
  }
  else {
    iVar3 = 0;
    iVar4 = iVar3;
  }
  func_0x0c06b0e8(6,0x2c6beb25,0x2c6bf31a,0x2c6bffb7,*(undefined1 *)(param_2 + 0x54));
  uVar2 = func_0x0c1e0778(uVar2);
  FUN_0c27c7d8(param_2);
  if (*(char *)(param_2 + 0x54) == '\0') {
    func_0x0c1c2fda(uVar2,(int)*(short *)(param_2 + 0x14));
    uVar8 = *(uint *)(param_2 + 0x20) | 0xff000000;
  }
  else {
    func_0x0c1c2fda(uVar2,4,0);
    uVar8 = 0xff03d174;
  }
  func_0x0c1c2fea(uVar2,uVar8,0);
  func_0x0c1c2e8a(uVar2,0x4c,*(undefined1 *)(param_2 + 0x24),0);
  func_0x0c1baf58(uVar2,0x2064);
  func_0x0c1efff6(uVar2);
  func_0x0c1e0794(uVar2,psVar10,*(undefined2 *)(iVar1 + 0x18));
  func_0x0c1c1158(uVar2,&UNK_0c2f92ad,0x23,param_2);
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  if (*(char *)(param_2 + 0x40) != '\0') {
    uVar7 = func_0x0c3bda64(param_1);
    func_0x0c1baf58(uVar7,0x50);
    func_0x0c3bda96(uVar7,0x2c6983dd);
    func_0x0c1bafe2(uVar7,8,0xfffffffd,0);
    func_0x0c1c1158(uVar7,0xc2fc9e9,0,param_2);
    *(undefined4 *)(param_2 + 0x30) = uVar7;
    uVar7 = func_0x0c3bda64(param_1);
    func_0x0c1baf58(uVar7,0x50);
    func_0x0c3bda96(uVar7,0x2c6beb3d);
    func_0x0c1bafe2(uVar7,7,3,0);
    func_0x0c1c1158(uVar7,0xc2fc9e9,0,param_2);
    *(undefined4 *)(param_2 + 0x34) = uVar7;
  }
  auStack_2c[0] = 0;
  uVar7 = func_0x0c1deba0(uVar2);
  if (*(char *)(param_2 + 0x54) == '\0') {
    func_0x0c1e17d8(uVar7,0x2c6beb9b);
    func_0x0c1c4020(0x2c6beb9b,auStack_2c);
    if ((auStack_2c[0] & 0x1ffc00) != 0) {
      func_0x0c1def2c(uVar7,0x2000 / ((auStack_2c[0] << 0xb) >> 0x15));
    }
    sVar9 = 0x24;
    uVar8 = 0x20;
  }
  else {
    func_0x0c1e17d8(uVar7,0x2c6beb63);
    func_0x0c1c4020(0x2c6beb63,auStack_2c);
    sVar9 = 0x10;
    uVar8 = 0x10;
  }
  func_0x0c1bafe2(uVar7,1,(int)(short)(*psVar10 - (short)(uVar8 >> 1)),
                  (int)(short)((psVar10[1] + 6) - sVar9));
  *(undefined4 *)(param_2 + 0x38) = uVar7;
  uVar2 = func_0x0c1deba0(uVar2);
  if (*(char *)(param_2 + 0x54) == '\0') {
    func_0x0c1e17d8(uVar2,0x2c6bec07);
    func_0x0c1c4020(0x2c6bec07,auStack_2c);
    if ((auStack_2c[0] & 0x1ffc00) != 0) {
      func_0x0c1def2c(uVar2,(uVar8 << 8) / ((auStack_2c[0] << 0xb) >> 0x15));
    }
  }
  else {
    func_0x0c1e17d8(uVar2,0x2c6bebd1);
    func_0x0c1c4020(0x2c6bebd1,auStack_2c);
  }
  iVar1 = *(int *)(iVar1 + 0x18) + 0x3fffffff;
  func_0x0c1bafe2(uVar2,1,(int)(short)(psVar10[iVar1 * 2] - (short)(uVar8 >> 1)),
                  (int)(short)((psVar10[iVar1 * 2 + 1] + 6) - sVar9));
  *(undefined4 *)(param_2 + 0x3c) = uVar2;
  if (((*(char *)(param_2 + 0x54) == '\0') && (iVar4 != 0)) && (iVar3 != 0)) {
    func_0x0c3c86a4(iVar3);
  }
  return;
}


