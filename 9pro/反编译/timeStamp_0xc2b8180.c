// timeStamp @ 0xc2b8180  (thumb)

void timeStamp(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_30 [3];
  
  if (param_1 == 0) {
    uVar4 = 0x2c6af358;
    uVar3 = 0x2c6d5f0b;
LAB_0c2b8194:
    func_0x0c06b0e8(3,uVar3,uVar4,0x2c6d7446);
  }
  else {
    if (iRam200cf2c4 == 0) {
      iRam200cf2c4 = func_0x0c071170(0x3c);
      if (iRam200cf2c4 == 0) {
        uVar4 = 0x2c6d5f55;
        uVar3 = 0x2c6d6126;
        goto LAB_0c2b8194;
      }
      func_0x0c066740(iRam200cf2c4,0x3c);
    }
    func_0x0c06b0e8(6,0x2c6d6158,0x2c6d614a,0x2c6d7418);
    iVar8 = 0;
    iVar7 = iRam200cf5c8 + param_2 * 0x1c + -0x1c;
    iVar5 = param_2 + -1;
    while (((-1 < iVar5 && (param_2 + -3 <= iVar5)) &&
           (*(uint *)(iVar8 * -0x1c + iVar7 + 4) < 0x2a30))) {
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + -1;
    }
    func_0x0c06b0e8(6,0x2c6d6179,0x2c6d614a,0x2c6d7418,iVar8);
    uVar3 = func_0x0c0645e0(0x2c6d618a);
    uRam200cf60c = func_0x0c2a5720(param_1,0x2c6d6196,uVar3);
    FUN_0c2b4a14(uRam200cf60c,2,0x2c6d61ba);
    uVar3 = func_0x0c1bf09c(uRam200cf60c);
    func_0x0c1baf58(uVar3,0x128,0x27d1);
    func_0x0c1c2f4a(uVar3,0);
    func_0x0c1c2faa(uVar3,0);
    func_0x0c1f0074(uVar3,0);
    func_0x0c434f40(uVar3,0x10);
    func_0x0c1c96c0(uVar3,1);
    func_0x0c1c96dc(uVar3,0,0,2);
    func_0x0c1bafe2(uVar3,2,0,0x62);
    for (iVar5 = 0; iVar8 != iVar5; iVar5 = iVar5 + 1) {
      uVar4 = func_0x0c1bf09c(uVar3);
      func_0x0c1baf58(uVar4,0x128,0x27d1);
      func_0x0c1c2f4a(uVar4,0);
      func_0x0c1c2faa(uVar4,0);
      func_0x0c1f0074(uVar4,0);
      func_0x0c434f40(uVar4,2);
      func_0x0c1c96c0(uVar4,1);
      func_0x0c1c96dc(uVar4,0,0,2);
      uVar1 = FUN_0c2b20fc(uVar4,*(undefined4 *)(iVar7 + 4));
      func_0x0c1b913a(uVar1,0x128);
      func_0x0c1e44d8(uVar1,3);
      aiStack_30[0] = *(char *)(iVar7 + 0x13) * 900 + *(int *)(iVar7 + 8);
      aiStack_30[1] = 0;
      iVar2 = func_0x0c06e718(aiStack_30);
      iVar9 = iRam200cf2c4 + iVar5 * 4;
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar2 + 4);
      aiStack_30[0] = *(char *)(iVar7 + 0x13) * 900 + *(int *)(iVar7 + 0xc);
      aiStack_30[1] = 0;
      iVar9 = func_0x0c06e718(aiStack_30);
      iVar2 = iRam200cf2c4;
      iVar6 = iVar5 * 4 + iRam200cf2c4;
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar9 + 4);
      uVar4 = func_0x0c1debbc(uVar4);
      *(undefined4 *)(iVar2 + iVar5 * 4) = uVar4;
      func_0x0c1b913a(*(undefined4 *)(iRam200cf2c4 + iVar5 * 4),0x128);
      uVar1 = *(undefined4 *)(iRam200cf2c4 + iVar5 * 4);
      uVar4 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar1,uVar4,0);
      func_0x0c1c303a(*(undefined4 *)(iRam200cf2c4 + iVar5 * 4),0xff666666,0);
      func_0x0c1e44d8(*(undefined4 *)(iRam200cf2c4 + iVar5 * 4),0);
      iVar7 = iVar7 + -0x1c;
    }
  }
  return;
}


