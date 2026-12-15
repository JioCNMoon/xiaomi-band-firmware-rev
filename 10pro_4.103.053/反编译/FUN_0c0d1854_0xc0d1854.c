// FUN_0c0d1854 @ 0xc0d1854  (thumb)

void FUN_0c0d1854(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xa10) == param_5) {
    return;
  }
  iVar8 = (int)cRam2ce47c6a;
  uVar10 = func_0x0c0eec04(param_3,param_4,1000000000,0);
  uVar2 = (undefined4)uVar10;
  if (param_5 != '\0') {
    uVar4 = (uint)*(byte *)(param_1 + 0x68);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a64ef,iVar8,0x200a4ac2,uVar2,uVar4);
    iVar7 = *(int *)(param_1 + 0xe88);
    if (iVar7 != 0) {
      uVar6 = *(uint *)(param_1 + 0xa00);
      if (uVar6 != 0 || *(int *)(param_1 + 0xa04) != 0) {
        lVar11 = func_0x0c0eec04(param_3 - uVar6,
                                 (param_4 - *(int *)(param_1 + 0xa04)) - (uint)(param_3 < uVar6),
                                 1000000000,0);
        *(longlong *)(iVar7 + 0x30) = lVar11 + *(longlong *)(iVar7 + 0x30);
        *(undefined4 *)(param_1 + 0xa00) = 0;
        *(undefined4 *)(param_1 + 0xa04) = 0;
        *(undefined8 *)(*(int *)(param_1 + 0xe88) + 0xf48) = uVar10;
      }
    }
    uVar3 = 0xf8475800;
    uVar6 = (param_4 - *(int *)(param_1 + 0x9fc)) - (uint)(param_3 < *(uint *)(param_1 + 0x9f8));
    if (((0xc < uVar6 && (uint)(param_3 - *(uint *)(param_1 + 0x9f8) < 0xf8475801) <= 0xd - uVar6)
        || (*(char *)(param_1 + 0x9d4) != '\x02')) ||
       ((*(uint *)(param_1 + 0x9d8) < 0x3c &&
        ((((fVar9 = (float)func_0x0c0eec84(*(int *)(param_1 + 0x90),
                                           *(int *)(*(int *)(param_1 + 0x90) + 4) + -1),
           fVar9 == 2.0 ||
           (fVar9 = (float)func_0x0c0eec84(*(int *)(param_1 + 0x90),
                                           *(int *)(*(int *)(param_1 + 0x90) + 4) + -2),
           fVar9 != 2.0)) ||
          (fVar9 = (float)func_0x0c0eec84(*(int *)(param_1 + 0x8c),
                                          *(int *)(*(int *)(param_1 + 0x8c) + 4) + -1), 5.0 < fVar9)
          ) || (fVar9 = (float)func_0x0c0eec84(*(int *)(param_1 + 0x8c),
                                               *(int *)(*(int *)(param_1 + 0x8c) + 4) + -2),
               uVar3 = extraout_r1_03, fVar9 < 40.0 != NAN(fVar9))))))) {
      *(uint *)(param_1 + 0x9f0) = param_3;
      *(uint *)(param_1 + 0x9f4) = param_4;
      func_0x0c0eeacc(2,0x200a4ac2,0x200a6508,iVar8,0x200a4ac2,uVar2,uVar4);
      uVar3 = extraout_r1_02;
    }
    *(undefined4 *)(param_1 + 0x9f8) = 0;
    *(undefined4 *)(param_1 + 0x9fc) = 0;
    *(uint *)(param_1 + 0x9e8) = param_3;
    *(uint *)(param_1 + 0x9ec) = param_4;
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_0c0d337c(*(undefined4 *)(param_1 + 0x14),uVar3,param_3,param_4,1,1);
    goto LAB_0c0d19c0;
  }
  func_0x0c0eeacc(2,0x200a4ac2,0x200a648c,iVar8,0x200a4ac2,uVar2);
  uVar6 = *(uint *)(param_1 + 0xa08);
  uVar3 = 0xfc23ac00;
  iVar7 = *(int *)(param_1 + 0xa0c);
  uVar4 = *(int *)(param_1 + 0x9ec) + 6 + (uint)(0x3dc53ff < *(uint *)(param_1 + 0x9e8));
  if ((uVar4 <= param_4 &&
       (uint)(param_3 <= *(uint *)(param_1 + 0x9e8) + 0xfc23ac00) <= uVar4 - param_4) ||
     (*(char *)(param_1 + 0x97e) == '\x01')) {
    *(uint *)(param_1 + 0xa08) = param_3;
    *(uint *)(param_1 + 0xa0c) = param_4;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a64a3,iVar8,0x200a4ac2,uVar2);
    uVar3 = extraout_r1;
  }
  *(uint *)(param_1 + 0x9f8) = param_3;
  *(uint *)(param_1 + 0x9fc) = param_4;
  *(uint *)(param_1 + 0xa00) = param_3;
  *(uint *)(param_1 + 0xa04) = param_4;
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  *(undefined4 *)(param_1 + 0x9ec) = 0;
  FUN_0c0d337c(*(undefined4 *)(param_1 + 0x14),uVar3,param_3,param_4,1,2);
  iVar8 = *(int *)(param_1 + 0xe88);
  if (iVar8 != 0) {
    *(short *)(iVar8 + 0x38) = *(short *)(iVar8 + 0x38) + 1;
    iVar8 = *(int *)(param_1 + 0xe88);
    if (uVar6 == 0 && iVar7 == 0) {
LAB_0c0d19ee:
      fVar9 = (float)FixedToFP((int)*(short *)(iVar8 + 0x17d4),0x20,0x20,1,0,0);
      sVar5 = (short)(int)fVar9;
      if (sVar5 < 10) {
        sVar5 = 10;
      }
      if (sVar5 <= *(short *)(iVar8 + 0x17d6)) {
        iVar8 = (int)cRam2ce47c6c;
        uVar2 = func_0x0c0eec04(uVar6,iVar7,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a64d3,iVar8,0x200a4ac2,uVar2);
        uVar6 = *(uint *)(param_1 + 0xa08);
        iVar7 = *(int *)(param_1 + 0xa0c);
        uVar2 = extraout_r1_01;
LAB_0c0d199a:
        FUN_0c0cedf4(param_1,uVar2,uVar6,iVar7);
      }
    }
    else {
      sVar5 = *(short *)(iVar8 + 0x17d6);
      if (9 < sVar5) {
        sVar1 = func_0x0c0eec04(param_3 - uVar6,(param_4 - iVar7) - (uint)(param_3 < uVar6),
                                0xfc23ac00,6);
        if (0xc < ((int)sVar5 - (int)sVar1) + 6U) goto LAB_0c0d19ee;
        iVar8 = (int)cRam2ce47c6c;
        uVar2 = func_0x0c0eec04(uVar6,iVar7,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a64b1,iVar8,0x200a4ac2,uVar2);
        *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x17d6) = 0;
        uVar2 = extraout_r1_00;
        goto LAB_0c0d199a;
      }
    }
    *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x17d4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x17d6) = 0;
  }
  *(undefined4 *)(param_1 + 0xdf4) = 0;
LAB_0c0d19c0:
  if (((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) &&
     (*(char *)(param_1 + 0x10) == '\0')) {
    FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),9,0,param_5,param_3,param_4,param_5,0);
  }
  *(char *)(param_1 + 0xa10) = param_5;
  return;
}


