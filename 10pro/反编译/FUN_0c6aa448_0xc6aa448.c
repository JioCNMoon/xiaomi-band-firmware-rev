// FUN_0c6aa448 @ 0xc6aa448  (thumb)

undefined4
FUN_0c6aa448(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float extraout_s13;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c36f218(2,0x2ccd0ff2,0x2ccd118c);
    return 1;
  }
  *param_5 = param_3;
  param_5[1] = param_4;
  *(undefined1 *)((int)param_5 + 0x2f) = 0;
  uVar7 = *(undefined4 *)(param_1 + 0xf6);
  param_5[2] = *(undefined4 *)(param_1 + 0xf4);
  param_5[3] = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0xfa);
  param_5[4] = *(undefined4 *)(param_1 + 0xf8);
  param_5[5] = uVar7;
  param_5[6] = *(undefined4 *)(param_1 + 0xfc);
  uVar14 = *(undefined4 *)(param_1 + 0x104);
  param_5[10] = uVar14;
  uVar7 = *(undefined4 *)(param_1 + 0x100);
  param_5[8] = uVar7;
  uVar15 = *(undefined4 *)(param_1 + 0x102);
  param_5[9] = uVar15;
  param_5[7] = *(undefined4 *)(param_1 + 0xfe);
  uVar13 = *(undefined4 *)(param_1 + 0x108);
  param_5[0xc] = uVar13;
  param_5[0xd] = *(undefined4 *)(param_1 + 0x10a);
  param_5[0xe] = *(undefined4 *)(param_1 + 0x10c);
  param_5[0xf] = *(undefined4 *)(param_1 + 0x10e);
  uVar1 = *param_1;
  if (0xf < uVar1) {
    if (uVar1 == 0xd0) {
LAB_0c6aa4fe:
      if ((char)param_1[0x138] == '\0') {
        *(undefined1 *)((int)param_5 + 0x2f) = 8;
      }
      uVar18 = FUN_0c67ddfc();
      cVar2 = *(char *)((int)param_5 + 0x2f);
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar8 = *(undefined4 *)(param_1 + 0x1a);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(param_1 + 0x22);
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      uVar10 = *(undefined4 *)(param_1 + 0x1e);
      uVar19 = FUN_0c67ddfc(uVar15);
      uVar15 = *(undefined4 *)(param_1 + 0xc);
      uVar11 = *(undefined4 *)(param_1 + 0xe);
      uVar20 = FUN_0c67ddfc(uVar14);
      uVar14 = *(undefined4 *)(param_1 + 0x14);
      uVar12 = *(undefined4 *)(param_1 + 0x16);
      uVar21 = FUN_0c67ddfc(uVar13);
      uVar22 = FUN_0c67ddfc(uVar7);
      FUN_0c36f218(2,0x2ccd0ff2,0x2ccd11a0,(int)cVar2,uVar22,uVar21,uVar14,uVar12,param_3,param_4,
                   uVar20,uVar15,uVar11,uVar19,uVar6,uVar10,uVar5,uVar9,uVar4,uVar8,uVar18);
      return 0;
    }
    if (uVar1 == 0x2c6) {
      FUN_0c36f218(2,0x2ccd0ff2,0x2ccd11da);
      return 0;
    }
LAB_0c6aa4f0:
    FUN_0c36f218(2,0x2ccd0ff2,0x2ccd11ed);
    return 0x27;
  }
  switch(uVar1) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 0xf:
    goto LAB_0c6aa4fe;
  case 3:
    iVar3 = FUN_0c6b32de(*(undefined4 *)(param_1 + 0x116),auStack_a0);
    if (iVar3 == 0) {
      uStack_90 = *(undefined4 *)(param_1 + 0x48);
      FUN_0c6a7f68(*(undefined4 *)(param_1 + 0x114),auStack_a0);
    }
    uVar7 = param_5[4];
    uVar15 = param_5[5];
    uVar13 = param_5[2];
    uVar4 = param_5[3];
    uVar14 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(undefined4 *)(param_1 + 0x1a);
    uVar18 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x26));
    FUN_0c36f218(2,0x2ccd0ff2,0x2ccd1201,iVar3,*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x1e),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x22),uVar18,uVar14,uVar5,uVar13,uVar4,uVar7,uVar15);
    start_btmsg_client(auStack_70,param_1 + 0x18,0x48);
    if (*(int *)(param_1 + 0xf0) != 0 || *(int *)(param_1 + 0xf2) != 0) {
      uStack_68 = param_5[2];
      uStack_64 = param_5[3];
      uStack_60 = param_5[4];
      uStack_5c = param_5[5];
    }
    FUN_0c6a83a8(*(undefined4 *)(param_1 + 0x114),auStack_70);
    iVar3 = FUN_0c6a8934(*(undefined4 *)(param_1 + 0x114),auStack_88);
    if (iVar3 == 0) {
      fVar17 = 0.01;
      iVar3 = (uint)(fStack_7c < 0.01) << 0x1f;
      fVar16 = extraout_s13;
      if (-1 < iVar3) {
        fVar16 = 1.0;
      }
      if (iVar3 < 0) {
        fVar17 = 0.0;
      }
      if (-1 < iVar3) {
        fVar17 = fVar16 / fStack_7c;
      }
      param_5[7] = fVar17;
      param_5[0xc] = fStack_7c;
      param_5[8] = fStack_80 / 60.0;
      param_5[9] = uStack_78;
    }
    start_btmsg_client(param_1 + 0xf0,param_5,0x40);
    return 0;
  default:
    goto LAB_0c6aa4f0;
  }
}


