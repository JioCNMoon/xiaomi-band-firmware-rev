//  @ 0xc2b81f8  (thumb)

void FUN_0c2b81f8(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int iVar8;
  undefined1 in_ZR;
  undefined1 in_CY;
  int iStack00000000;
  
  while (!(bool)in_CY || (bool)in_ZR) {
    unaff_r10 = unaff_r10 + 1;
    param_4 = param_4 + -1;
    if ((param_4 < 0) || (param_4 < unaff_r4)) break;
    uVar5 = *(uint *)(param_2 * unaff_r10 + unaff_r5 + 4);
    in_ZR = uVar5 == param_1;
    in_CY = param_1 <= uVar5;
  }
  iStack00000000 = unaff_r10;
  func_0x0c06b0e8(6,0x2c6d6179,0x2c6d614a,0x2c6d7418);
  func_0x0c0645e0(0x2c6d618a);
  uRam200cf60c = func_0x0c2a5720();
  FUN_0c2b4a14(uRam200cf60c,2,0x2c6d61ba);
  uVar1 = func_0x0c1bf09c(uRam200cf60c);
  func_0x0c1baf58(uVar1,0x128,0x27d1);
  func_0x0c1c2f4a(uVar1,0);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c1f0074(uVar1,0);
  func_0x0c434f40(uVar1,0x10);
  func_0x0c1c96c0(uVar1,1);
  func_0x0c1c96dc(uVar1,0,0,2);
  func_0x0c1bafe2(uVar1,2,0,0x62);
  for (iVar7 = 0; unaff_r10 != iVar7; iVar7 = iVar7 + 1) {
    uVar2 = func_0x0c1bf09c(uVar1);
    func_0x0c1baf58(uVar2,0x128,0x27d1);
    func_0x0c1c2f4a(uVar2,0);
    func_0x0c1c2faa(uVar2,0);
    func_0x0c1f0074(uVar2,0);
    func_0x0c434f40(uVar2,2);
    func_0x0c1c96c0(uVar2,1);
    func_0x0c1c96dc(uVar2,0,0,2);
    uVar3 = FUN_0c2b20fc(uVar2,*(undefined4 *)(unaff_r5 + 4));
    func_0x0c1b913a(uVar3,0x128);
    func_0x0c1e44d8(uVar3,3);
    *(int *)(unaff_r7 + 8) = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 8);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar4 = func_0x0c06e718(unaff_r7 + 8);
    *(int *)(unaff_r7 + 4) = iVar7 << 2;
    iVar8 = iRam200cf2c4 + iVar7 * 4;
    *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar4 + 4);
    *(int *)(unaff_r7 + 8) = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar8 = func_0x0c06e718(unaff_r7 + 8);
    iVar4 = iRam200cf2c4;
    iVar6 = *(int *)(unaff_r7 + 4) + iRam200cf2c4;
    *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar8 + 8);
    uVar3 = *(undefined4 *)(iVar8 + 4);
    *(int *)(unaff_r7 + 4) = iVar4;
    *(undefined4 *)(iVar6 + 0x30) = uVar3;
    uVar2 = func_0x0c1debbc(uVar2);
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar7 * 4) = uVar2;
    func_0x0c1b913a(*(undefined4 *)(iRam200cf2c4 + iVar7 * 4),0x128);
    uVar3 = *(undefined4 *)(iRam200cf2c4 + iVar7 * 4);
    uVar2 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c303a(*(undefined4 *)(iRam200cf2c4 + iVar7 * 4),0xff666666,0);
    func_0x0c1e44d8(*(undefined4 *)(iRam200cf2c4 + iVar7 * 4),0);
    unaff_r5 = unaff_r5 + -0x1c;
  }
  return;
}


