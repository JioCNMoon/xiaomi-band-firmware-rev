// FUN_0c00ee84 @ 0xc00ee84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c00ee84(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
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
  if (*(char *)(param_1 + 0xa00) == param_5) {
    return;
  }
  iVar8 = (int)cRam2cd5489a;
  uVar10 = func_0x0c029344(param_3,param_4,1000000000,0);
  uVar2 = (undefined4)uVar10;
  if (param_5 != '\0') {
    func_0x0c0295c4(2,0x2009ef00,_FUN_0c00f1c0,iVar8,0x2009ef00,uVar2);
    iVar7 = *(int *)(param_1 + 0xe40);
    if (iVar7 != 0) {
      uVar4 = *(uint *)(param_1 + 0x9f0);
      if (uVar4 != 0 || *(int *)(param_1 + 0x9f4) != 0) {
        lVar11 = func_0x0c029344(param_3 - uVar4,
                                 (param_4 - *(int *)(param_1 + 0x9f4)) - (uint)(param_3 < uVar4),
                                 1000000000,0);
        *(longlong *)(iVar7 + 0x30) = lVar11 + *(longlong *)(iVar7 + 0x30);
        *(undefined4 *)(param_1 + 0x9f0) = 0;
        *(undefined4 *)(param_1 + 0x9f4) = 0;
        *(undefined8 *)(*(int *)(param_1 + 0xe40) + 0xf48) = uVar10;
      }
    }
    uVar3 = 0xf8475800;
    uVar4 = (param_4 - *(int *)(param_1 + 0x9ec)) - (uint)(param_3 < *(uint *)(param_1 + 0x9e8));
    if (((0xc < uVar4 && (uint)(param_3 - *(uint *)(param_1 + 0x9e8) < 0xf8475801) <= 0xd - uVar4)
        || (*(char *)(param_1 + 0x9c4) != '\x02')) ||
       ((*(uint *)(param_1 + 0x9c8) < 0x3c &&
        ((((fVar9 = (float)func_0x0c0294ac(*(int *)(param_1 + 0x90),
                                           *(int *)(*(int *)(param_1 + 0x90) + 4) + -1),
           fVar9 == 2.0 ||
           (fVar9 = (float)func_0x0c0294ac(*(int *)(param_1 + 0x90),
                                           *(int *)(*(int *)(param_1 + 0x90) + 4) + -2),
           fVar9 != 2.0)) ||
          (fVar9 = (float)func_0x0c0294ac(*(int *)(param_1 + 0x8c),
                                          *(int *)(*(int *)(param_1 + 0x8c) + 4) + -1), 5.0 < fVar9)
          ) || (fVar9 = (float)func_0x0c0294ac(*(int *)(param_1 + 0x8c),
                                               *(int *)(*(int *)(param_1 + 0x8c) + 4) + -2),
               uVar3 = extraout_r1_03, fVar9 < 40.0 != NAN(fVar9))))))) {
      *(uint *)(param_1 + 0x9e0) = param_3;
      *(uint *)(param_1 + 0x9e4) = param_4;
      func_0x0c0295c4(2,0x2009ef00,_FUN_0c00f1c8,iVar8,0x2009ef00,uVar2);
      uVar3 = extraout_r1_02;
    }
    *(undefined4 *)(param_1 + 0x9e8) = 0;
    *(undefined4 *)(param_1 + 0x9ec) = 0;
    *(uint *)(param_1 + 0x9d8) = param_3;
    *(uint *)(param_1 + 0x9dc) = param_4;
    *(undefined1 *)(param_1 + 0xc) = 1;
    trial_timeout_cb(*(undefined4 *)(param_1 + 0x14),uVar3,param_3,param_4,1,1);
    goto LAB_0c00eff0;
  }
  func_0x0c0295c4(2,0x2009ef00,0x200a03ba,iVar8,0x2009ef00,uVar2);
  uVar6 = *(uint *)(param_1 + 0x9f8);
  iVar7 = *(int *)(param_1 + 0x9fc);
  uVar4 = *(int *)(param_1 + 0x9dc) + 6 + (uint)CARRY4(*(uint *)(param_1 + 0x9d8),_FUN_0c00f1b0);
  if ((uVar4 <= param_4 &&
       (uint)(param_3 <= *(uint *)(param_1 + 0x9d8) + _FUN_0c00f1b0) <= uVar4 - param_4) ||
     (uVar4 = _FUN_0c00f1b0, *(char *)(param_1 + 0x97e) == '\x01')) {
    *(uint *)(param_1 + 0x9f8) = param_3;
    *(uint *)(param_1 + 0x9fc) = param_4;
    func_0x0c0295c4(2,0x2009ef00,_FUN_0c00f1b4,iVar8,0x2009ef00,uVar2);
    uVar4 = extraout_r1;
  }
  *(uint *)(param_1 + 0x9e8) = param_3;
  *(uint *)(param_1 + 0x9ec) = param_4;
  *(uint *)(param_1 + 0x9f0) = param_3;
  *(uint *)(param_1 + 0x9f4) = param_4;
  *(undefined4 *)(param_1 + 0x9d8) = 0;
  *(undefined4 *)(param_1 + 0x9dc) = 0;
  trial_timeout_cb(*(undefined4 *)(param_1 + 0x14),uVar4,param_3,param_4,1,2);
  iVar8 = *(int *)(param_1 + 0xe40);
  if (iVar8 != 0) {
    *(short *)(iVar8 + 0x38) = *(short *)(iVar8 + 0x38) + 1;
    iVar8 = *(int *)(param_1 + 0xe40);
    if (uVar6 == 0 && iVar7 == 0) {
LAB_0c00f01e:
      fVar9 = (float)FixedToFP((int)*(short *)(iVar8 + 0x17d4),0x20,0x20,1,0,0);
      sVar5 = (short)(int)fVar9;
      if (sVar5 < 10) {
        sVar5 = 10;
      }
      if (sVar5 <= *(short *)(iVar8 + 0x17d6)) {
        iVar8 = (int)cRam2cd5489c;
        uVar2 = func_0x0c029344(uVar6,iVar7,1000000000,0);
        func_0x0c0295c4(4,0x2009ef00,0x200a0401,iVar8,0x2009ef00,uVar2);
        uVar6 = *(uint *)(param_1 + 0x9f8);
        iVar7 = *(int *)(param_1 + 0x9fc);
        uVar2 = extraout_r1_01;
LAB_0c00efca:
        FUN_0c00c46c(param_1,uVar2,uVar6,iVar7);
      }
    }
    else {
      sVar5 = *(short *)(iVar8 + 0x17d6);
      if (9 < sVar5) {
        sVar1 = func_0x0c029344(param_3 - uVar6,(param_4 - iVar7) - (uint)(param_3 < uVar6),
                                0xfc23ac00,6);
        if (0xc < ((int)sVar5 - (int)sVar1) + 6U) goto LAB_0c00f01e;
        iVar8 = (int)cRam2cd5489c;
        uVar2 = func_0x0c029344(uVar6,iVar7,1000000000,0);
        func_0x0c0295c4(4,0x2009ef00,0x200a03df,iVar8,0x2009ef00,uVar2);
        *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x17d6) = 0;
        uVar2 = extraout_r1_00;
        goto LAB_0c00efca;
      }
    }
    *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x17d4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x17d6) = 0;
  }
  *(undefined4 *)(param_1 + 0xdb4) = 0;
LAB_0c00eff0:
  if (((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) &&
     (*(char *)(param_1 + 0x10) == '\0')) {
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),9,0,param_5,param_3,param_4,param_5,0);
  }
  *(char *)(param_1 + 0xa00) = param_5;
  return;
}


