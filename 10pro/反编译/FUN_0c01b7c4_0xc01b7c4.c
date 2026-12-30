// FUN_0c01b7c4 @ 0xc01b7c4  (thumb)

void FUN_0c01b7c4(int *param_1,uint param_2)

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
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int aiStack_78 [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar11 = param_2 & 0xff;
  do {
    FUN_0c002550(aiStack_78,0,0x28);
    iVar15 = 0;
    piVar14 = aiStack_78;
    do {
      fVar16 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x234),uVar11 + iVar15);
      iVar15 = iVar15 + 1;
      *piVar14 = (int)fVar16;
      piVar14 = piVar14 + 1;
    } while (iVar15 != 10);
    uVar12 = uVar11 + 10 & 0xff;
    func_0x0c0295c4(4,0x200a1abd,0x200a1ac2,(int)cRam2cd5489c,0x200a1abd,uVar11,aiStack_78[0],
                    aiStack_78[1],aiStack_78[2],aiStack_78[3],uStack_68,uStack_64,uStack_60,
                    uStack_5c,uStack_58,uStack_54);
    uVar11 = uVar12;
  } while (uVar12 < 200);
  iVar15 = (int)cRam2cd5489a;
  uVar11 = param_2 + 2 & 0xffff;
  do {
    iVar13 = uVar11 - 2;
    fVar16 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),iVar13);
    uVar1 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uint)(iVar13 * 0x10000) >> 0x11)
    ;
    fVar17 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11);
    uVar2 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 << 0xf) >> 0x10);
    fVar18 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 2);
    uVar3 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 2) * 0x8000 >> 0x10);
    fVar19 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 4);
    uVar4 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 4) * 0x8000 >> 0x10);
    fVar20 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 6);
    uVar5 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 5) * 0x8000 >> 0x10);
    fVar21 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 8);
    uVar6 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 8) * 0x8000 >> 0x10);
    fVar22 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 10);
    uVar7 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 10) * 0x8000 >> 0x10);
    fVar23 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238),uVar11 + 0xc);
    uVar8 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 0xc) * 0x8000 >> 0x10);
    fVar24 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238));
    uVar9 = analyze_vigor_by_path(*(undefined4 *)(*param_1 + 0x68),(uVar11 + 0xe) * 0x8000 >> 0x10);
    fVar25 = (float)func_0x0c0294ac(*(undefined4 *)(param_1[2] + 0x238));
    uVar10 = analyze_vigor_by_path
                       (*(undefined4 *)(*param_1 + 0x68),(uVar11 + 0x10) * 0x8000 >> 0x10);
    func_0x0c0295c4(2,0x200a1abd,0x200a1af5,iVar15,0x200a1abd,iVar13,(int)fVar16,uVar1,(int)fVar17,
                    uVar2,(int)fVar18,uVar3,(int)fVar19,uVar4,(int)fVar20,uVar5,(int)fVar21,uVar6,
                    (int)fVar22,uVar7,(int)fVar23,uVar8,(int)fVar24,uVar9,(int)fVar25,uVar10);
    uVar12 = uVar11 + 0x12;
    uVar11 = uVar11 + 0x14;
  } while ((uVar12 & 0xffff) < 200);
  return;
}


