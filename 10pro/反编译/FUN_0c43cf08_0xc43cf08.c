// FUN_0c43cf08 @ 0xc43cf08  (thumb)

void FUN_0c43cf08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar13;
  int iVar14;
  undefined4 unaff_r8;
  bool bVar15;
  
  *(short *)(unaff_r6 + param_2) = (short)unaff_r4;
  *param_4 = param_1;
  param_4[1] = param_3;
  param_4[2] = param_4;
  param_4[3] = unaff_r4;
  param_4[4] = unaff_r6;
  uVar13 = *(undefined4 *)(unaff_r6 + 4);
  iVar14 = *(int *)(unaff_r6 + 8);
  uVar7 = 0x10;
  uVar10 = 0xf4e84809;
  if (unaff_r4 == 0xb9) {
    FUN_0c3ff898();
    iVar5 = FUN_0c43c1f8();
    if (iVar5 == 0) {
      func_0x0c4c8d60();
    }
    else {
      func_0x0c4c8d60();
    }
    *(undefined2 *)(iVar14 + 8) = 0;
    *(undefined1 *)(iVar14 + 10) = 0;
    func_0x0c4c8a70();
    func_0x0c4c9188();
    FUN_0c130d20(6,0x2cb9529c,0x2cb951f8,0x2cd1e6f8);
    func_0x0c4c9188();
    func_0x0c4c9188(uVar13,4,0x16,0xfffffff1);
    FUN_0c130d20(6,0x2cb952b4,0x2cb9507c,0x2cd1e6f8);
    func_0x0c4c8960(uVar13,1);
    func_0x0c4c83f0();
    func_0x0c4c83f0(uVar13,&UNK_0c4fc379,4,0x46204601);
    func_0x0c4c83f0();
    func_0x0c4c83f0(uVar13,&UNK_0c4fc379,5,0x46204601);
    if (iRam2010f9ac == 0) {
      iRam2010f9ac = func_0x0c4c7ed0(&UNK_0c4fc6ed,10,0x46204601);
    }
    func_0x0c4c82c0();
    FUN_0c130d20(4,0x2cb952d0,0x2cb94f74,0x2cd1e680);
    uVar10 = func_0x0c4c86e0(0x46204601,1);
    iVar5 = func_0x0c4c86e0(0x46204601,2);
    uVar7 = func_0x0c4c86e0(0x46204601,3);
    uVar13 = func_0x0c4c86e0(0x46204601,4);
    uVar2 = FUN_0c125c38(0x2cb94a50);
    func_0x0c4c9490(uVar10,uVar2);
    iVar3 = FUN_0c43ae58();
    if (iVar3 == 0) {
      func_0x0c4c8960();
      func_0x0c4c91b0(uVar7,1);
      func_0x0c4c8518(uVar7,0x80);
      FUN_0c9884ec(uVar7,0x2cb95158);
      func_0x0c4c9188(uVar7,5,0,0xfffffff1);
      func_0x0c4c8d60(iVar5,0x2cb94c40,0,0);
    }
    else {
      func_0x0c4c91b0(uVar13,1);
      func_0x0c4c91b0(uVar7,1);
      func_0x0c4c9188(uVar13,4,0x16,0xfffffff1);
      func_0x0c4c9188(uVar7,6,0xffffffea,0xfffffff1);
      iVar3 = FUN_0c43ae58();
      if (iVar3 == 1) {
        FUN_0c9884ec(uVar7,0x2cb950dc);
        func_0x0c4c82c0(iRam2010f9ac);
      }
      else {
        FUN_0c9884ec(uVar7,0x2cb95158);
      }
    }
    puVar11 = (undefined4 *)(iVar14 + 0x18);
    *(undefined4 *)(iVar14 + 0x1c) = 0;
    *(undefined4 *)(iVar14 + 0x20) = 0;
    *(undefined4 *)(iVar14 + 0x18) = 0;
    *(undefined4 *)(iVar14 + 0x24) = 0;
    iVar3 = FUN_0c43ae58();
    if (iVar3 == 1) {
      iVar3 = FUN_0c43c218();
      iVar6 = FUN_0c43af20();
      uVar4 = iVar3 - iVar6;
      *(uint *)(iVar14 + 0x18) = uVar4 / 1000;
      *(undefined4 *)(iVar14 + 0x1c) = 0;
      *(uint *)(iVar14 + 0x20) = uVar4 % 1000;
    }
    else {
      iVar3 = FUN_0c43ae58();
      if (iVar3 != 2) {
        *(undefined4 *)(iVar14 + 0x18) = 0;
        *(undefined4 *)(iVar14 + 0x1c) = 0;
        *(undefined4 *)(iVar14 + 0x20) = 0;
        FUN_0c43af00(*puVar11,*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x20),
                     *(undefined4 *)(iVar14 + 0x24));
        FUN_0c43ae58();
        FUN_0c130d20(4,0x2cb952e4,0x2cb94f74,0x2cd1e680);
        goto LAB_0c43cad0;
      }
      uVar10 = arh_distribute();
      func_0x0c4c89d0(puVar11,uVar10,0x10);
      uVar4 = *(int *)(iVar14 + 0x18) * 1000 + *(int *)(iVar14 + 0x20);
    }
    FUN_0c43af00(*puVar11,*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x20),
                 *(undefined4 *)(iVar14 + 0x24));
    FUN_0c43ae58();
    FUN_0c130d20(4,0x2cb952e4,0x2cb94f74,0x2cd1e680);
    if (uVar4 < 0x5265bf6) {
LAB_0c43cad0:
      FUN_0c130d20(4,0x2cb95324,0x2cb94f74,0x2cd1e680);
      if (iVar5 != 0) {
        uVar4 = *(uint *)(iVar14 + 0x18);
        uVar8 = *(uint *)(iVar14 + 0x1c);
        uVar9 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | (uVar8 & 0xffffff) << 4) + (uVar8 >> 0x18) +
                ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar4 - uVar9) * 0xeeeeeeef;
        uVar12 = (uint)lVar1;
        iVar14 = ((uVar8 - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9)) * -0x11111111 +
                 (uVar4 - uVar9) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        if (iVar14 < 0) {
          bVar15 = 0xfffffffc < uVar12;
          uVar12 = uVar12 + 3;
          iVar14 = iVar14 + (uint)bVar15;
        }
        iVar3 = (int)(uVar12 >> 2 | iVar14 << 0x1e) % 0x3c;
        iVar14 = FUN_0c67e758(uVar4,uVar8,0xe10,0);
        if (iVar14 != 0) {
          func_0x0c4c8d60(iVar5,0x2cb94c64,iVar14,iVar3);
          return;
        }
        func_0x0c4c8d60(iVar5,0x2cb94c40,iVar3,(int)uVar4 % 0x3c);
      }
      return;
    }
    FUN_0c43c208(1);
    func_0x0c4c8d60(iVar5,0x2cb94c64,0x17);
    if (iRam2010f9ac != 0) {
      func_0x0c4c7ba8();
    }
    FUN_0c43ae68(2);
    FUN_0c9884ec(uVar7,0x2cb95158);
    func_0x0c4c7ea0(uVar7,0x5d,0x80);
    *(undefined2 *)(iVar14 + 0x14) = 0xffff;
    *(undefined1 *)(iVar14 + 0x16) = 0xff;
    uVar10 = 0x80;
    unaff_r8 = uVar7;
  }
  func_0x0c4c8cb8(uVar7,*(undefined4 *)(iVar14 + 0x14),uVar10);
  func_0x0c4c9288(unaff_r8,0x80);
  FUN_0c130d20(4,0x2cb95304,0x2cb94f74,0x2cd1e680);
  return;
}


