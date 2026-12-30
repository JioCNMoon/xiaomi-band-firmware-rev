// FUN_0c443474 @ 0xc443474  (thumb)

void FUN_0c443474(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int aiStack_78 [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar11 = param_2 & 0xff;
  do {
    func_0x0c4349c0(aiStack_78,0,0x28);
    iVar13 = 0;
    piVar14 = aiStack_78;
    do {
      fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x230),uVar11 + iVar13);
      iVar13 = iVar13 + 1;
      *piVar14 = (int)fVar15;
      piVar14 = piVar14 + 1;
    } while (iVar13 != 10);
    uVar12 = uVar11 + 10 & 0xff;
    city_list_create(4,0x2c76456c,0x2c770336,0x45,0x2c76456c,uVar11,aiStack_78[0],aiStack_78[1],
                     aiStack_78[2],aiStack_78[3],uStack_68,uStack_64,uStack_60,uStack_5c,uStack_58,
                     uStack_54);
    uVar11 = uVar12;
  } while (uVar12 < 200);
  uVar11 = param_2 + 2 & 0xffff;
  do {
    iVar13 = uVar11 - 2;
    fVar15 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),iVar13);
    uVar1 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uint)(iVar13 * 0x10000) >> 0x11);
    fVar16 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11);
    uVar2 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 << 0xf) >> 0x10);
    fVar17 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 2);
    uVar3 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 2) * 0x8000 >> 0x10);
    fVar18 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 4);
    uVar4 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 4) * 0x8000 >> 0x10);
    fVar19 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 6);
    uVar5 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 5) * 0x8000 >> 0x10);
    fVar20 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 8);
    uVar6 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 8) * 0x8000 >> 0x10);
    fVar21 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 10);
    uVar7 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 10) * 0x8000 >> 0x10);
    fVar22 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234),uVar11 + 0xc);
    uVar8 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 0xc) * 0x8000 >> 0x10);
    fVar23 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234));
    uVar9 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 0xe) * 0x8000 >> 0x10);
    fVar24 = (float)FUN_0c3f44bc(*(undefined4 *)(param_1[2] + 0x234));
    uVar10 = FUN_0c40aa5e(*(undefined4 *)(*param_1 + 0x60),(uVar11 + 0x10) * 0x8000 >> 0x10);
    city_list_create(2,0x2c76456c,0x2c770369,0x49,0x2c76456c,iVar13,(int)fVar15,uVar1,(int)fVar16,
                     uVar2,(int)fVar17,uVar3,(int)fVar18,uVar4,(int)fVar19,uVar5,(int)fVar20,uVar6,
                     (int)fVar21,uVar7,(int)fVar22,uVar8,(int)fVar23,uVar9,(int)fVar24,uVar10);
    uVar12 = uVar11 + 0x12;
    uVar11 = uVar11 + 0x14;
  } while ((uVar12 & 0xffff) < 200);
  return;
}


