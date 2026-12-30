// FUN_0c43b144 @ 0xc43b144  (thumb)

void FUN_0c43b144(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  uint uStack_48;
  undefined4 uStack_44;
  
  FUN_0c130d20(4,0x2cb94cdc,0x2cb94ac8,0x2cd1e628);
  puVar3 = (undefined4 *)func_0x0c4c8310(param_1);
  iVar4 = FUN_0c43a138();
  iVar4 = *(int *)(iVar4 + 0x4c8);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb94cf4,0x2cb94ac8,0x2cd1e628);
  }
  else {
    FUN_0c9a7288(iVar4,1);
  }
  iVar5 = FUN_0c43a138();
  if ((*(int *)(iVar5 + 0x10) < 0x33) && (iVar5 = FUN_0c43a138(), *(char *)(iVar5 + 0x4e0) == '\0'))
  {
    iVar6 = FUN_0c43a138();
    uVar11 = *(int *)(iVar6 + 0x4d0) - iRam2010f990;
    uRam2010f994 = *(undefined4 *)(iVar6 + 0x4d4);
    iVar5 = *(int *)(iVar6 + 0x4d8) - iRam2010f998;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1000;
      uVar11 = uVar11 - 1;
    }
    iRam2010f990 = *(int *)(iVar6 + 0x4d0);
    iRam2010f998 = *(int *)(iVar6 + 0x4d8);
    iVar6 = FUN_0c43a138();
    if (*(char *)(iVar6 + 0xc) == '\0') {
      iVar6 = FUN_0c43a138();
      *(undefined4 *)(iVar6 + 0x10) = 1;
      puVar1 = puRam2010f9a4;
      if (iVar4 == 0) {
        uVar7 = FUN_0c43a434(*puRam2010f9a4);
        puVar2 = puRam2010f9a4;
        puVar1[5] = uVar7;
        FUN_0c43af68(puVar2[5]);
        puVar1 = puRam2010f9a4;
        iVar4 = FUN_0c43a138();
        puVar1[5] = *(undefined4 *)(iVar4 + 0x4c8);
      }
      uVar7 = func_0x0c4c81e0(*puVar3,0);
      puVar3[8] = uVar7;
      func_0x0c4c8628(uVar7,0x20000064,0x69);
      func_0x0c4c8770(puVar3[8],0);
      uStack_48 = uStack_48 & 0xff000000;
      func_0x0c4c8cb8(puVar3[8],uStack_48,0);
      func_0x0c4c83f8(puVar3[8],0xff,0);
      func_0x0c4c8ef0(puVar3[8],*puVar3,2,0,0x2d);
      func_0x0c4c8960(puVar3[8],0x40000);
      func_0x0c4c8960(puVar3[8],0x20000);
      func_0x0c4c8770(puVar3[8],0,0);
      iVar4 = FUN_0c43a138();
      if (*(int *)(iVar4 + 0x4d4) < (int)(uint)(*(uint *)(iVar4 + 0x4d0) < 0xe10)) {
        FUN_0c3ff898(puVar3[6],0x2010d2e8,0xff,0);
        func_0x0c4c8628(puVar3[6],0x20000064,0x55);
        func_0x0c4c9188(puVar3[6],2,0,0x38);
      }
      else {
        func_0x0c4c8628(puVar3[6],0x20000064,0x55);
        func_0x0c4c9188(puVar3[6],2,0,0x38);
        FUN_0c3ff898(puVar3[6],0x2010d2d0,0xff,0);
        func_0x0c4c80a0(puVar3[6],0xf,0);
      }
      func_0x0c4c8830(puVar3[6],2,0);
      func_0x0c4c8960(puVar3[6],0x40000);
      func_0x0c4c8960(puVar3[6],0x20000);
      uVar7 = func_0x0c4c81e0(puVar3[5],0);
      func_0x0c4c8628(uVar7,0x20000064,0x35);
      FUN_0c43a3d4(uVar7,0);
    }
    iVar4 = FUN_0c43a138();
    *(undefined1 *)(iVar4 + 0xc) = 1;
    iVar4 = FUN_0c43a138();
    uVar12 = *(undefined4 *)(iVar4 + 0x10);
    uVar7 = func_0x0c4c81e0(puVar3[5],0);
    func_0x0c4c8628(uVar7,0x20000064,0x44);
    FUN_0c43a3d4(uVar7,0);
    uVar8 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8628(uVar8,0x144,0x4c);
    func_0x0c4c83f8(uVar8,0xff,0);
    func_0x0c4c91b0(uVar8,0x10);
    FUN_0c43a3d4(uVar8,0);
    func_0x0c4c9188(uVar8,9,0);
    iVar4 = FUN_0c43a138();
    if (*(int *)(iVar4 + 0x10) == 1) {
      func_0x0c4c8628(uVar7,0x20000064,0x4e);
      func_0x0c4c8628(uVar8,0x144,0x4e);
      uVar9 = func_0x0c4c7e80(uVar7);
      func_0x0c4c8ed0(uVar9,0x343434,0);
      func_0x0c4c8f10(uVar9,2,0);
      func_0x0c4c8238(uVar9,0x200d0108,2);
    }
    uVar9 = func_0x0c4c7e80(uVar7);
    func_0x0c4c8ed0(uVar9,0x343434,0);
    func_0x0c4c8f10(uVar9,2,0);
    func_0x0c4c8238(uVar9,0x200d00f8,2);
    uVar9 = func_0x0c4c8f30(uVar8);
    func_0x0c4c9188(uVar9,7,0x29,4);
    func_0x0c4c8628(uVar9,0x2e,0x2a);
    func_0x0c4c8830(uVar9,2,0);
    func_0x0c4c9490(uVar9,0x2cb31d9c);
    uVar8 = func_0x0c4c8f30(uVar8);
    func_0x0c4c8830(uVar8,3,0);
    func_0x0c4c9188(uVar8,8,0xffffffec,4);
    func_0x0c4c8628(uVar8,0xda,0x2a);
    func_0x0c4c9490(uVar8,0x2cb31d9c);
    iVar4 = FUN_0c43a138();
    if (*(int *)(iVar4 + 0x10) == 1) {
      func_0x0c4c9188(uVar9,7,0x29,0);
      func_0x0c4c9188(uVar8,8,0xffffffec,0);
    }
    uVar8 = func_0x0c4c86e0(uVar7,0);
    iVar4 = func_0x0c4c86e0(uVar8,0);
    iVar6 = func_0x0c4c86e0(uVar8,1);
    if ((iVar4 != 0) && (iVar6 != 0)) {
      func_0x0c4c8a70(iVar4,0xffffff,0);
      uVar8 = Keyboard(0x2010d054);
      func_0x0c4c8e78(iVar4,uVar8,0);
      func_0x0c4c8da0(iVar4,0x66,0);
      func_0x0c4c8d60(iVar4,0x2cb94b54,uVar12);
      iVar10 = FUN_0c43a138();
      if (*(int *)(iVar10 + 0x10) == 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = 3;
      }
      func_0x0c4c9188(iVar4,7,0x18,uVar8);
      func_0x0c4c8a70(iVar6,0xe5e5e5,0);
      uVar8 = Keyboard(0x2010d18c);
      func_0x0c4c8e78(iVar6,uVar8,0);
      func_0x0c4c8da0(iVar6,0xff,0);
      iVar4 = FUN_0c43a138();
      FUN_0c43a4a8(iVar6,*(undefined4 *)(iVar4 + 0x4d8),*(undefined4 *)(iVar4 + 0x4d0),
                   *(undefined4 *)(iVar4 + 0x4d4),*(undefined4 *)(iVar4 + 0x4d8));
      iVar6 = FUN_0c43a138();
      iVar10 = *(int *)(iVar6 + 0x4fc);
      iVar4 = (int)uVar11 >> 0x1f;
      bVar13 = *(uint *)(iVar6 + 0x4f8) < uVar11;
      if (((int)((iVar10 - iVar4) - (uint)bVar13) < 0 !=
           (SBORROW4(iVar10,iVar4) != SBORROW4(iVar10 - iVar4,(uint)bVar13))) ||
         ((iVar6 = FUN_0c43a138(),
          iVar4 == *(int *)(iVar6 + 0x4fc) && uVar11 == *(uint *)(iVar6 + 0x4f8) &&
          (iVar6 = FUN_0c43a138(), *(int *)(iVar6 + 0x500) < iVar5)))) {
        iVar6 = FUN_0c43a138();
        if (*(int *)(iVar6 + 0x4f0) != 0) {
          iVar6 = FUN_0c43a138();
          func_0x0c4c8960(*(undefined4 *)(iVar6 + 0x4f0),1);
        }
        iVar6 = FUN_0c43a138();
        if ((*(int *)(iVar6 + 0x10) == 2) && (iVar6 = FUN_0c43a138(), *(int *)(iVar6 + 0x508) != 0))
        {
          iVar6 = FUN_0c43a138();
          func_0x0c4c91b0(*(undefined4 *)(iVar6 + 0x508),1);
        }
        uVar8 = func_0x0c4c81e0(uVar7,0);
        func_0x0c4c7eb8();
        func_0x0c4c8628(uVar8,0xc);
        func_0x0c4c8500(uVar8,0x7fff,0);
        func_0x0c4c8cb8(uVar8,0xfa4238,0);
        func_0x0c4c83f8(uVar8,0xff,0);
        iVar6 = FUN_0c43a138();
        if (*(int *)(iVar6 + 0x4d4) < (int)(uint)(*(uint *)(iVar6 + 0x4d0) < 0xe10)) {
          iVar6 = FUN_0c43a138();
          if (*(int *)(iVar6 + 0x10) == 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 3;
          }
          func_0x0c4c9188(uVar8,7,0x77,uVar9);
        }
        else {
          iVar6 = FUN_0c43a138();
          if (*(int *)(iVar6 + 0x10) == 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 3;
          }
          func_0x0c4c9188(uVar8,7,0x43,uVar9);
        }
        iVar6 = FUN_0c43a138();
        *(undefined4 *)(iVar6 + 0x4f0) = uVar8;
        iVar6 = FUN_0c43a138();
        *(undefined4 *)(iVar6 + 0x4f4) = uVar12;
        iVar6 = FUN_0c43a138();
        *(uint *)(iVar6 + 0x4f8) = uVar11;
        *(int *)(iVar6 + 0x4fc) = iVar4;
        *(int *)(iVar6 + 0x500) = iVar5;
      }
      iVar6 = FUN_0c43a138();
      iVar10 = *(int *)(iVar6 + 0x514);
      bVar13 = uVar11 < *(uint *)(iVar6 + 0x510);
      if (((int)((iVar4 - iVar10) - (uint)bVar13) < 0 !=
           (SBORROW4(iVar4,iVar10) != SBORROW4(iVar4 - iVar10,(uint)bVar13))) ||
         ((iVar6 = FUN_0c43a138(),
          iVar4 == *(int *)(iVar6 + 0x514) && uVar11 == *(uint *)(iVar6 + 0x510) &&
          (iVar6 = FUN_0c43a138(), iVar5 < *(int *)(iVar6 + 0x518))))) {
        iVar6 = FUN_0c43a138();
        if (*(int *)(iVar6 + 0x508) != 0) {
          iVar6 = FUN_0c43a138();
          func_0x0c4c8960(*(undefined4 *)(iVar6 + 0x508),1);
        }
        iVar6 = FUN_0c43a138();
        if ((*(int *)(iVar6 + 0x10) == 2) && (iVar6 = FUN_0c43a138(), *(int *)(iVar6 + 0x4f0) != 0))
        {
          iVar6 = FUN_0c43a138();
          func_0x0c4c91b0(*(undefined4 *)(iVar6 + 0x4f0),1);
        }
        uVar8 = func_0x0c4c81e0(uVar7,0);
        func_0x0c4c7eb8();
        func_0x0c4c8628(uVar8,0xc);
        func_0x0c4c8500(uVar8,0x7fff,0);
        func_0x0c4c8cb8(uVar8,0x21bd3a,0);
        func_0x0c4c83f8(uVar8,0xff,0);
        iVar6 = FUN_0c43a138();
        if (*(int *)(iVar6 + 0x4d4) < (int)(uint)(*(uint *)(iVar6 + 0x4d0) < 0xe10)) {
          iVar6 = FUN_0c43a138();
          if (*(int *)(iVar6 + 0x10) == 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 3;
          }
          func_0x0c4c9188(uVar8,7,0x77,uVar9);
        }
        else {
          iVar6 = FUN_0c43a138();
          if (*(int *)(iVar6 + 0x10) == 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 3;
          }
          func_0x0c4c9188(uVar8,7,0x43,uVar9);
        }
        iVar6 = FUN_0c43a138();
        *(undefined4 *)(iVar6 + 0x508) = uVar8;
        iVar6 = FUN_0c43a138();
        *(undefined4 *)(iVar6 + 0x50c) = uVar12;
        iVar6 = FUN_0c43a138();
        *(uint *)(iVar6 + 0x510) = uVar11;
        *(int *)(iVar6 + 0x514) = iVar4;
        *(int *)(iVar6 + 0x518) = iVar5;
      }
      iVar4 = FUN_0c43a138();
      if (*(int *)(iVar4 + 0x10) == 1) {
        iVar4 = FUN_0c43a138();
        if (*(int *)(iVar4 + 0x4f0) != 0) {
          iVar4 = FUN_0c43a138();
          func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x4f0),1);
        }
        iVar4 = FUN_0c43a138();
        if (*(int *)(iVar4 + 0x508) != 0) {
          iVar4 = FUN_0c43a138();
          func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x508),1);
        }
      }
    }
    func_0x0c4c8998(uVar7,0);
    uVar7 = puVar3[8];
    iVar4 = func_0x0c4c9578(uVar7);
    if (iVar4 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610,0x2cb349dc);
    }
    else {
      iVar4 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar7,iVar4 + -1);
    }
    uVar7 = puVar3[6];
    iVar4 = func_0x0c4c9578(uVar7);
    if (iVar4 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610,0x2cb349dc);
    }
    else {
      iVar4 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar7,iVar4 + -1);
    }
    iVar4 = FUN_0c43a138();
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    iVar4 = FUN_0c43a138();
    if (0x32 < *(int *)(iVar4 + 0x10)) {
      FUN_0c130d20(4,0x2cb94d0c,0x2cb94ac8,0x2cd1e628);
      func_0x0c4c7ea0(puVar3[2],0x5d,0x80);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
      func_0x0c4c8cb8(puVar3[2],uStack_44,0x80);
      func_0x0c4c9288(puVar3[2],0x80);
    }
    LOG10E(0xd);
    return;
  }
  return;
}


