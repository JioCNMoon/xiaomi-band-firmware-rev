// check_is_low_version @ 0xc4318fc  (thumb)

void check_is_low_version(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [60];
  undefined4 uStack_70;
  undefined1 auStack_6c [64];
  
  if (param_1 == 0) {
    uVar6 = 0x2c6d9425;
    uVar5 = 0x2c6d56e7;
LAB_0c431912:
    func_0x0c06b0e8(3,uVar5,uVar6,0x2c76d93c);
    return;
  }
  iRam200cf684 = func_0x0c071170(0x34);
  if (iRam200cf684 == 0) {
    uVar6 = 0x2c6d2b51;
    uVar5 = 0x2c6d1623;
    iRam200cf684 = 0;
    goto LAB_0c431912;
  }
  func_0x0c066740(iRam200cf684,0x34);
  iVar3 = iRam200cf684;
  uVar5 = func_0x0c1bf09c(param_1);
  iVar2 = iRam200cf684;
  *(undefined4 *)(iVar3 + 8) = uVar5;
  func_0x0c1baf58(*(undefined4 *)(iVar2 + 8),0x150,0x1a8);
  func_0x0c1c2faa(*(undefined4 *)(iRam200cf684 + 8),0);
  func_0x0c1f0074(*(undefined4 *)(iRam200cf684 + 8),0);
  func_0x0c1c2f4a(*(undefined4 *)(iRam200cf684 + 8),0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 8),2,0);
  iRam200df624 = func_0x0c0e5cd8(0x200cf5f0);
  if (iRam200df624 < 1) {
    uRam200cf6a2 = 0;
    func_0x0c06b0e8(6,0x2c76cc80,0x2c6d9425,0x2c76d93c);
    iVar3 = iRam200cf684;
    uVar5 = func_0x0c1deba0(*(undefined4 *)(iRam200cf684 + 8));
    iVar2 = iRam200cf684;
    *(undefined4 *)(iVar3 + 0x10) = uVar5;
    func_0x0c1e17d8(*(undefined4 *)(iVar2 + 0x10),0x2c76ccab);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x10),2,0,0x5b);
    iVar3 = iRam200cf684;
    uVar5 = func_0x0c1debbc(*(undefined4 *)(iRam200cf684 + 8));
    iVar2 = iRam200cf684;
    *(undefined4 *)(iVar3 + 0x14) = uVar5;
    func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x14),0x130);
    func_0x0c2eee14(*(undefined4 *)(iRam200cf684 + 0x14),0x200c90a8,0x99,0);
    uVar6 = *(undefined4 *)(iRam200cf684 + 0x14);
    uVar5 = func_0x0c0645e0(0x2c76ccd4);
    func_0x0c1e3e08(uVar6,uVar5);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf684 + 0x14),2,0);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x14),2,0,0xcf);
    goto LAB_0c431a22;
  }
  uVar9 = 1;
  uRam200cf6a2 = 1;
  uVar5 = func_0x0c2b58ec(*(undefined4 *)(iRam200cf684 + 8));
  iVar3 = iRam200cf684;
  uVar6 = func_0x0c3be4e4();
  iVar2 = iRam200cf684;
  *(undefined4 *)(iVar3 + 0x1c) = uVar6;
  func_0x0c2a5b1c(uVar5,*(undefined4 *)(iVar2 + 0x1c));
  func_0x0c434002(*(undefined4 *)(iRam200cf684 + 0x1c),8);
  func_0x0c3be628(*(undefined4 *)(iRam200cf684 + 0x1c),0,5);
  func_0x0c1c1158(*(undefined4 *)(iRam200cf684 + 0x1c),&UNK_0c3232c5,0x1b,0);
  iVar2 = func_0x0c3c0f74(*(undefined4 *)(iRam200cf684 + 0x1c),0xffff2750,1);
  uVar5 = *(undefined4 *)(iRam200cf684 + 0x1c);
  *(undefined2 *)(iVar2 + 0xc) = 1;
  func_0x0c3be500(uVar5);
  iVar3 = iRam200cf684;
  *(int *)(*(int *)(iRam200cf684 + 0x1c) + 0x10) = iVar2;
  uVar5 = func_0x0c1debbc(*(undefined4 *)(iVar3 + 8));
  iVar2 = iRam200cf684;
  *(undefined4 *)(iVar3 + 0x20) = uVar5;
  uVar6 = *(undefined4 *)(iVar2 + 0x20);
  uVar5 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar6,uVar5,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200cf684 + 0x20),0xff999999,0);
  iVar3 = func_0x0c2e6c74();
  if (iVar3 == 0) {
    uVar5 = 10;
  }
  else {
    uVar5 = 0xfffffff6;
    uVar9 = 3;
  }
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x20),uVar9,uVar5,0x123);
  iVar3 = iRam200cf684;
  uVar5 = func_0x0c1f0224(*(undefined4 *)(iRam200cf684 + 8));
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  iVar3 = iRam200df624;
  puVar1 = puRam200cf5f0;
  func_0x0c06b470(&uStack_b8);
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x3c);
  uStack_70 = 0;
  func_0x0c4349c0(auStack_6c,0,0x3c);
  uVar5 = func_0x0c0645e0(0x2c76cce2);
  func_0x0c068350(&uStack_70,0x3f,uVar5,*(undefined1 *)(puVar1 + iVar3 * 0xca + -0xc6));
  uVar9 = *(undefined4 *)(iRam200cf684 + 0x18);
  uVar5 = func_0x0c2f3b20(0x200cba94);
  uVar6 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar9,uVar5,uVar6,0x2c7af0ac,*(undefined1 *)(puVar1 + iVar3 * 0xca + -0xc6));
  uVar9 = *(undefined4 *)(iRam200cf684 + 0x18);
  uVar5 = func_0x0c2f3b20(0x200ba28c);
  uVar6 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar9,uVar5,uVar6,0x2c64bb12,0x2c63643d);
  func_0x0c1f0240(*(undefined4 *)(iRam200cf684 + 0x18),2);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),1,6,0xce);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),3,0xfffffffa,0xce);
  }
  iVar2 = iStack_b4;
  uVar8 = uStack_b8;
  func_0x0c06b0e8(6,0x2c6d179a,0x2c6d9425,0x2c76d93c,uStack_b8,puVar1[iVar3 * 0xca + -199]);
  uVar7 = puVar1[iVar3 * 0xca + -199];
  if (-iVar2 < (int)(uint)(uVar7 < uVar8)) {
    uVar4 = uVar8 - uVar7;
    iVar2 = iVar2 - (uint)(uVar8 < uVar7);
    if (iVar2 < (int)(uint)(uVar4 < 0xe10)) {
      if (iVar2 < (int)(uint)(uVar4 < 0x3c)) goto LAB_0c431e6c;
      uVar5 = func_0x0c486984(uVar4,iVar2,0x3c,0);
      uVar6 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar5);
      goto LAB_0c431e60;
    }
    iStack_b4 = 0;
    uStack_b8 = uVar7;
    iVar3 = func_0x0c0712b4(&uStack_b8);
    uVar5 = func_0x0c0645e0(0x2c6d5b6e);
    func_0x0c068350(&uStack_b0,0x3f,uVar5,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
  }
  else {
LAB_0c431e6c:
    uVar5 = func_0x0c0645e0(0x2c6d86c4);
    uVar6 = 0x2c64bb12;
LAB_0c431e60:
    func_0x0c068350(&uStack_b0,0x3f,uVar6,uVar5);
  }
  func_0x0c1e3e08(*(undefined4 *)(iRam200cf684 + 0x20),&uStack_b0);
  func_0x0c3be588(*(undefined4 *)(iRam200cf684 + 0x1c),0x4b0);
  puVar1 = puRam200cf5f0;
  iVar2 = *(int *)(iRam200cf684 + 0x1c);
  uVar5 = *(undefined4 *)(iVar2 + 0x10);
  iVar13 = 0;
  func_0x0c459558(iVar2,1,2,2,1,0x32);
  uVar8 = (uint)*(byte *)((int)puVar1 + 0x11);
  uVar7 = (uint)*(byte *)((int)puVar1 + 0x12);
  uVar4 = (uint)*(byte *)(puVar1 + 4);
  iVar3 = (int)*(char *)(puVar1 + 1);
  iVar10 = 0;
  func_0x0c06b0e8(6,0x2c76ccf3,0x2c6d9425,0x2c76db50,*puVar1,iVar3,uVar4,uVar7,uVar8);
  do {
    iVar12 = 0;
    do {
      uVar11 = 0;
      do {
        if ((puVar1[iVar12 + iVar10 * 4 + 10] & 1 << (uVar11 & 0xff)) != 0) {
          iVar3 = iVar12 * 0x20 + uVar11;
          func_0x0c06b0e8(6,0x2c6d1732,0x2c6d9425,0x2c76db50,iVar10,iVar3,uVar4,uVar7,uVar8);
          func_0x0c3c3d90(iVar2,uVar5,(iVar10 << 0xf) >> 0x10,
                          (int)(short)((short)(iVar12 * 0x20) + (short)uVar11));
          iVar13 = iVar13 + 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != 0x20);
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x30);
  iVar10 = iVar13;
  func_0x0c06b0e8(6,0x2c6d1751,0x2c6d9425,0x2c76db50,iVar13,iVar3);
  if ((iVar13 == 1) ||
     (uVar8 = (uint)*(byte *)((int)puVar1 + 0x11), uVar8 == *(byte *)((int)puVar1 + 0x12))) {
    uVar8 = *(byte *)((int)puVar1 + 0x12) - 10;
  }
  func_0x0c3be5f2(iVar2,1,uVar8);
  func_0x0c3be500(iVar2);
  if ((*(int **)(iRam200cf684 + 0xc) != (int *)0x0) &&
     (**(int **)(iRam200cf684 + 0xc) == 0x2c68da38)) {
    func_0x0c06b0e8(6,0x2c6d1781,0x2c76cd2a,0x2c76d93c,iVar10);
    func_0x0c3c86a4(*(undefined4 *)(iRam200cf684 + 0xc));
  }
LAB_0c431a22:
  uVar6 = *(undefined4 *)(iRam200cf684 + 8);
  uVar5 = func_0x0c0645e0(0x2c6d31a9);
  iVar3 = iRam200cf684;
  uVar5 = func_0x0c2a4fc4(uVar6,uVar5,&UNK_0c337099,0);
  iVar2 = iRam200cf684;
  *(undefined4 *)(iVar3 + 0x24) = uVar5;
  func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x24),0x144,0x50);
  uVar5 = func_0x0c3bda80(*(undefined4 *)(iRam200cf684 + 0x24));
  func_0x0c1c303a(uVar5,0xffff2750,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x24),2,0,0x154);
  return;
}


