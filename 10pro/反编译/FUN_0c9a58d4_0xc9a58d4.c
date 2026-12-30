// FUN_0c9a58d4 @ 0xc9a58d4  (thumb)

void FUN_0c9a58d4(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined1 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [180];
  
  uVar15 = CONCAT44(uStack_184,uStack_188);
  uVar14 = CONCAT44(uStack_18c,uStack_190);
  func_0x0ca01020(&fStack_168);
  if ((param_1[1] != 0) || (param_1[2] != 0)) {
    func_0x0ca00900((float)(longlong)(int)-param_1[1],(float)(longlong)(int)-param_1[2],&fStack_168)
    ;
  }
  uStack_138 = param_1[0xe];
  uStack_134 = param_1[0xf];
  uStack_130 = param_1[0x10];
  uStack_12c = param_1[0x11];
  uStack_128 = param_1[0x12];
  uStack_124 = param_1[0x13];
  uStack_120 = param_1[0x14];
  uStack_11c = param_1[0x15];
  uStack_118 = param_1[0x16];
  func_0x0ca00398(&fStack_168,&uStack_138);
  iVar7 = func_0x0ca00a80(&fStack_168);
  if (iVar7 == 0) {
    func_0x0ca00688(&iStack_178,&fStack_168,param_1 + 6);
  }
  else {
    iStack_178 = param_1[6];
    iStack_174 = param_1[7];
    iStack_170 = param_1[8];
    iStack_16c = param_1[9];
  }
  iVar7 = func_0x0ca00160(1);
  if (iVar7 == 0) {
    iVar7 = func_0x0ca00f30(auStack_d8,&fStack_168);
    if (iVar7 == 0) {
      return;
    }
    uStack_180 = (float)(longlong)iStack_178;
    fStack_17c = (float)(longlong)iStack_174;
    uVar14 = func_0x0ca00700(auStack_d8,&uStack_180);
    fStack_108 = (float)(longlong)(iStack_170 + 1);
    fStack_104 = (float)(longlong)(iStack_16c + 1);
    uVar15 = func_0x0ca00700(auStack_d8,&fStack_108);
  }
  else {
    func_0x0ca00280(&iStack_178);
  }
  uStack_184 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_188 = (undefined4)uVar15;
  uStack_18c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_190 = (undefined4)uVar14;
  puStack_194 = auStack_d8;
  if (param_3 != 0 || param_4 != 0) {
    func_0x0ca00900((float)(longlong)param_3,(float)(longlong)param_4,&fStack_168);
  }
  func_0x0ca00cf8(puStack_194,*param_1);
  iVar7 = *(int *)(param_2 + 0xc);
  bVar1 = *(byte *)(param_1 + 0x17);
  bVar2 = *(byte *)((int)param_1 + 0x5f);
  bVar3 = *(byte *)((int)param_1 + 0x5e);
  bVar4 = *(byte *)((int)param_1 + 0x5d);
  bVar5 = *(byte *)(param_1 + 0x18);
  if (0 < iVar7) {
    iVar11 = 0;
    do {
      iVar13 = *(int *)(param_2 + 8);
      iVar12 = iVar13 + iVar11 * 0x14;
      iVar10 = *(int *)(iVar12 + 0xc) + param_4;
      if (((int)param_1[7] <= *(int *)(iVar12 + 0x10) + iVar10) && (iVar10 <= (int)param_1[9])) {
        iVar7 = func_0x0ca00160(1);
        if (iVar7 == 0) {
          func_0x0ca00298(uStack_190,uStack_18c,uStack_188,uStack_184,
                          *(undefined4 *)(iVar13 + iVar11 * 0x14));
        }
        fStack_108 = fStack_168;
        fStack_104 = fStack_164;
        uStack_100 = uStack_160;
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = uStack_154;
        uStack_f0 = uStack_150;
        uStack_ec = uStack_14c;
        uStack_e8 = uStack_148;
        uStack_e4 = uStack_144;
        uStack_e0 = uStack_140;
        uStack_dc = uStack_13c;
        func_0x0ca00368(*(undefined4 *)(iVar12 + 8),&fStack_108);
        uVar8 = func_0x0ca00cc8(*(undefined4 *)(iVar13 + iVar11 * 0x14));
        fVar6 = uStack_180;
        iVar7 = 0xff - (uint)bVar5;
        uStack_180._3_1_ = SUB41(fVar6,3);
        uStack_180._0_3_ =
             CONCAT12((char)((iVar7 * (uint)*(byte *)(iVar12 + 6) +
                              (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar5 + 0x80) *
                             0x10102 >> 0x18),
                      CONCAT11((char)((iVar7 * (uint)*(byte *)(iVar12 + 5) +
                                       (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar3 + 0x80)
                                      * 0x10102 >> 0x18),
                               (char)((iVar7 * (uint)*(byte *)(iVar12 + 4) +
                                       (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar5 + 0x80)
                                      * 0x8081 >> 0x17)));
        uVar9 = func_0x0ca000c8(uStack_180,
                                (uint)((int)(short)(ushort)*(byte *)(iVar12 + 7) *
                                      (int)(short)(ushort)bVar1) >> 8,1);
        uVar16 = uVar9;
        iVar7 = func_0x0ca00248(puStack_194,uVar8,0x1901,&fStack_108,1,uVar9);
        if (iVar7 == 0) {
          if (iRam2013eadc == 0) goto LAB_0c9a5b62;
LAB_0c9a5a6c:
          func_0x0ca00670();
        }
        else {
          func_0x0ca00ac0(3,0x2ccab70c,0xc2,0x2cdba800,0x2cb357d8,iVar7);
          func_0x0ca011e8(iVar7);
          func_0x0ca00738(puStack_194);
          func_0x0ca00790(uVar8);
          func_0x0ca00ac0(3,0x2ccab70c,0xcd,0x2cdba800,0x2cb35790,0x1901);
          func_0x0ca00568(&fStack_108);
          uVar16 = 1;
          func_0x0ca00ac0(3,0x2ccab70c,0xcf,0x2cdba800,0x2cb357a4,1);
          func_0x0ca00e00(uVar9);
          if (iRam2013eadc != 0) goto LAB_0c9a5a6c;
LAB_0c9a5b62:
          func_0x0ca00ac0(2,0x2ccab744,0x1fe,0x2cdba810,0x2ccab78c,uVar16);
        }
        iVar7 = *(int *)(param_2 + 0xc);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar7);
  }
  return;
}


