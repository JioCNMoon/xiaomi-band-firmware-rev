// analyze_notify_data @ 0xc431ac4  (thumb)

void analyze_notify_data(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_r4;
  undefined2 unaff_r5;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  int iVar8;
  int *unaff_r9;
  int iVar9;
  int iVar10;
  
  *(undefined4 *)(unaff_r8 + 0x1c) = param_1;
  func_0x0c2a5b1c();
  func_0x0c434002(*(undefined4 *)(*unaff_r4 + 0x1c),8);
  func_0x0c3be628(*(undefined4 *)(*unaff_r4 + 0x1c),0,5);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x1c),&UNK_0c3232c5,0x1b,0);
  iVar1 = func_0x0c3c0f74(*(undefined4 *)(*unaff_r4 + 0x1c),0xffff2750);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x1c);
  *(undefined2 *)(iVar1 + 0xc) = unaff_r5;
  func_0x0c3be500(uVar2);
  iVar7 = *unaff_r4;
  *(int *)(*(int *)(iVar7 + 0x1c) + 0x10) = iVar1;
  uVar2 = func_0x0c1debbc(*(undefined4 *)(iVar7 + 8));
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar7 + 0x20) = uVar2;
  uVar6 = *(undefined4 *)(iVar1 + 0x20);
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar6,uVar2,0);
  func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 0x20),0xff999999,0);
  iVar1 = func_0x0c2e6c74();
  if (iVar1 == 0) {
    iVar1 = *unaff_r4;
  }
  else {
    iVar1 = *unaff_r4;
  }
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x20));
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c1f0224(*(undefined4 *)(iVar1 + 8));
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar1 = iRam200cf5f0 + *unaff_r9 * 0x328 + -0x328;
  func_0x0c06b470(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  func_0x0c4349c0(unaff_r7 + 0x1c,0,0x3c);
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  func_0x0c4349c0(unaff_r7 + 0x5c,0,0x3c);
  uVar2 = func_0x0c0645e0(0x2c76cce2);
  func_0x0c068350(unaff_r7 + 0x58,0x3f,uVar2,*(undefined1 *)(iVar1 + 0x10));
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar2 = func_0x0c2f3b20(0x200cba94);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  uVar2 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0xc),uVar2,0x2c7af0ac);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  uVar2 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 0xc),uVar2,0x2c64bb12);
  func_0x0c1f0240(*(undefined4 *)(*unaff_r4 + 0x18),2);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),1,6,0xce);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
  }
  uVar5 = *(uint *)(unaff_r7 + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  func_0x0c06b0e8(6,0x2c6d179a,0x2c6d9425,0x2c76d93c);
  uVar4 = *(uint *)(iVar1 + 0xc);
  if (-iVar7 < (int)(uint)(uVar4 < uVar5)) {
    uVar3 = uVar5 - uVar4;
    iVar7 = iVar7 - (uint)(uVar5 < uVar4);
    if ((int)(uint)(uVar3 < 0xe10) <= iVar7) {
      *(uint *)(unaff_r7 + 0x10) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      iVar1 = func_0x0c0712b4(unaff_r7 + 0x10);
      uVar2 = func_0x0c0645e0(0x2c6d5b6e);
      func_0x0c068350(unaff_r7 + 0x18,0x3f,uVar2,*(undefined4 *)(iVar1 + 8));
      goto LAB_0c431c88;
    }
    if (iVar7 < (int)(uint)(uVar3 < 0x3c)) goto LAB_0c431e6c;
    uVar2 = func_0x0c486984(uVar3,iVar7,0x3c,0);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    uVar2 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar2);
    uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
  }
  else {
LAB_0c431e6c:
    uVar6 = func_0x0c0645e0(0x2c6d86c4);
    uVar2 = 0x2c64bb12;
  }
  func_0x0c068350(unaff_r7 + 0x18,0x3f,uVar2,uVar6);
LAB_0c431c88:
  func_0x0c1e3e08(*(undefined4 *)(*unaff_r4 + 0x20),unaff_r7 + 0x18);
  func_0x0c3be588(*(undefined4 *)(*unaff_r4 + 0x1c),0x4b0);
  iVar1 = iRam200cf5f0;
  iVar7 = *(int *)(*unaff_r4 + 0x1c);
  uVar2 = *(undefined4 *)(iVar7 + 0x10);
  iVar10 = 0;
  func_0x0c459558(iVar7,1,2);
  iVar8 = 0;
  func_0x0c06b0e8(6,0x2c76ccf3,0x2c6d9425,0x2c76db50);
  do {
    iVar9 = 0;
    do {
      uVar4 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar9 << 5;
      *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = iVar9 + iVar8 * 4 + 10;
      do {
        if ((*(uint *)(iVar1 + *(int *)(unaff_r7 + 4) * 4) & 1 << (uVar4 & 0xff)) != 0) {
          func_0x0c06b0e8(6,0x2c6d1732,0x2c6d9425,0x2c76db50);
          func_0x0c3c3d90(iVar7,uVar2,(iVar8 << 0xf) >> 0x10,
                          (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) + (short)uVar4));
          iVar10 = iVar10 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      iVar9 = iVar9 + 1;
    } while (iVar9 != 4);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x30);
  func_0x0c06b0e8(6,0x2c6d1751,0x2c6d9425,0x2c76db50);
  if ((iVar10 == 1) || (uVar4 = (uint)*(byte *)(iVar1 + 0x11), uVar4 == *(byte *)(iVar1 + 0x12))) {
    uVar4 = *(byte *)(iVar1 + 0x12) - 10;
  }
  func_0x0c3be5f2(iVar7,1,uVar4);
  func_0x0c3be500(iVar7);
  if ((*(int **)(iRam200cf684 + 0xc) != (int *)0x0) &&
     (**(int **)(iRam200cf684 + 0xc) == 0x2c68da38)) {
    func_0x0c06b0e8(6,0x2c6d1781,0x2c76cd2a,0x2c76d93c);
    func_0x0c3c86a4(*(undefined4 *)(iRam200cf684 + 0xc));
  }
  uVar6 = *(undefined4 *)(*unaff_r4 + 8);
  uVar2 = func_0x0c0645e0(0x2c6d31a9);
  iVar7 = *unaff_r4;
  uVar2 = func_0x0c2a4fc4(uVar6,uVar2,&UNK_0c337099,0);
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar7 + 0x24) = uVar2;
  func_0x0c1baf58(*(undefined4 *)(iVar1 + 0x24),0x144,0x50);
  uVar2 = func_0x0c3bda80(*(undefined4 *)(*unaff_r4 + 0x24));
  func_0x0c1c303a(uVar2,0xffff2750,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}


