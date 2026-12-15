// FUN_0c0d1eee @ 0xc0d1eee  (thumb)

undefined4
FUN_0c0d1eee(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int param_10)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  
  if (param_1 == 0) {
    return 5;
  }
  uVar8 = param_3 >> 0x10 & 0xff;
  param_5._3_1_ = (byte)(param_3 >> 0x18);
  bVar2 = param_5._3_1_;
  uVar9 = (uint)param_5._3_1_;
  param_5._0_1_ = (undefined1)param_3;
  uVar1 = (undefined1)param_5;
  uVar18 = param_3 & 0xff;
  param_6._2_2_ = (short)((uint)param_4 >> 0x10);
  sVar4 = param_6._2_2_;
  iVar10 = (int)param_6._2_2_;
  param_6._0_2_ = (short)param_4;
  sVar3 = (short)param_6;
  iVar20 = (int)(short)param_6;
  iVar17 = (int)(short)param_7;
  iVar15 = (int)param_7._2_2_;
  param_5 = param_3;
  param_6 = param_4;
  if (param_2 == 1) {
    if (*(char *)(param_1 + 0xe39) == '\x04') {
      uVar5 = 2;
      iVar10 = (int)cRam2ce47c6a;
      uVar7 = 0x200a65ba;
    }
    else {
      iVar10 = (int)cRam2ce47c6c;
      uVar6 = func_0x0c0eeae4(param_9,param_10,1000000000,0);
      uVar11 = (uint)*(byte *)(param_1 + 0xe1b);
      uVar12 = (uint)*(byte *)(param_1 + 0xe1a);
      uVar13 = (uint)*(byte *)(param_1 + 0xe18);
      uVar22 = uVar18;
      uVar24 = uVar8;
      uVar26 = uVar6;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a65d0,iVar10,0x200a4ac2,uVar13,uVar18,uVar12,uVar8,uVar11,
                      uVar9,uVar6);
      if (1 < *(byte *)(param_1 + 0xe18)) {
        if (*(byte *)(param_1 + 0xe18) != 2) goto LAB_0c0d21aa;
        if (0xfc < (uVar18 - 2 & 0xff)) goto LAB_0c0d1ffc;
LAB_0c0d2036:
        if (((uVar18 == 2) && (*(byte *)(param_1 + 0xe1a) != uVar8)) &&
           (*(byte *)(param_1 + 0xe1a) != 0)) {
          cVar16 = '\x01';
          *(undefined1 *)(param_1 + 0xe44) = 1;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6639,iVar10,0x200a4ac2,uVar13,uVar22,uVar12,uVar24,
                          uVar11,uVar9,uVar26);
        }
        else {
LAB_0c0d2066:
          cVar16 = '\0';
        }
        cVar14 = cVar16;
        if ((param_5 & 0xff0000ff) == 0x1000002) {
          cVar14 = '\x01';
          *(undefined1 *)(param_1 + 0xe44) = 1;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a664e,iVar10,0x200a4ac2,uVar13,uVar22,uVar12,uVar24,
                          uVar11,uVar9,uVar26);
          cVar16 = '\x02';
        }
        *(char *)(param_1 + 0xe1a) = (char)(param_3 >> 0x10);
        *(undefined1 *)(param_1 + 0xe18) = uVar1;
        *(byte *)(param_1 + 0xe1b) = bVar2;
        *(uint *)(param_1 + 0xe28) = param_9;
        *(int *)(param_1 + 0xe2c) = param_10;
        if (uVar18 < 2) {
          *(undefined1 *)(param_1 + 0xe44) = 0;
          *(undefined2 *)(param_1 + 0xe1a) = 0;
          *(undefined4 *)(param_1 + 0xe1c) = 0;
          *(undefined4 *)(param_1 + 0xe20) = 0;
          *(undefined4 *)(param_1 + 0xe24) = 0;
        }
        goto LAB_0c0d1f64;
      }
      if (uVar18 == 2) {
LAB_0c0d1ffc:
        *(uint *)(param_1 + 0xe58) = param_9;
        *(int *)(param_1 + 0xe5c) = param_10;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6606,iVar10,0x200a4ac2,uVar6,uVar22,uVar12,uVar24,uVar11,
                        uVar9,uVar26);
        if (uVar18 != 0xff) {
          uVar13 = uVar6;
          if (*(char *)(param_1 + 0xe18) == '\x02') goto LAB_0c0d2036;
          goto LAB_0c0d2066;
        }
      }
      else {
LAB_0c0d21aa:
        if (uVar18 != 0xff) goto LAB_0c0d2066;
      }
      uVar5 = 4;
      uVar7 = 0x200a6623;
    }
LAB_0c0d1f5c:
    func_0x0c0eeacc(uVar5,0x200a4ac2,uVar7,iVar10,0x200a4ac2);
  }
  else {
    if (param_2 != 2) {
      uVar5 = 3;
      iVar10 = (int)cRam2ce47c6b;
      uVar7 = 0x200a66a1;
      goto LAB_0c0d1f5c;
    }
    iVar19 = (int)cRam2ce47c6c;
    uVar7 = func_0x0c0eeae4(param_9,param_10,1000000000,0);
    iVar23 = iVar17;
    iVar25 = iVar15;
    uVar5 = param_8;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a6663,iVar19,0x200a4ac2,iVar20,iVar17,iVar10,iVar15,param_8,
                    uVar7);
    *(short *)(param_1 + 0xe1e) = sVar4;
    *(short *)(param_1 + 0xe1c) = sVar3;
    *(short *)(param_1 + 0xe20) = (short)param_7;
    *(short *)(param_1 + 0xe22) = param_7._2_2_;
    *(undefined4 *)(param_1 + 0xe24) = param_8;
    *(uint *)(param_1 + 0xe28) = param_9;
    *(int *)(param_1 + 0xe2c) = param_10;
    if ((0 < iVar17) && (0 < iVar15)) {
      *(undefined1 *)(param_1 + 0xe68) = 1;
    }
    if (((*(char *)(param_1 + 0xe18) == '\0') && (0 < iVar17)) &&
       ((0 < iVar15 &&
        (iVar15 = (param_10 - *(int *)(param_1 + 0xe5c)) -
                  (uint)(param_9 < *(uint *)(param_1 + 0xe58)),
        bVar21 = 0x224d49ff < param_9 - *(uint *)(param_1 + 0xe58),
        (int)((0xf - iVar15) - (uint)bVar21) < 0 ==
        (SBORROW4(0xf,iVar15) != SBORROW4(0xf - iVar15,(uint)bVar21)))))) {
      cVar14 = '\x01';
      *(undefined1 *)(param_1 + 0xe44) = 1;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a668c,iVar19,0x200a4ac2,iVar20,iVar23,iVar10,iVar25,uVar5,
                      uVar7);
      cVar16 = '\0';
      goto LAB_0c0d1f64;
    }
  }
  cVar16 = '\0';
  cVar14 = '\0';
LAB_0c0d1f64:
  if (((*(char *)(param_1 + 0xe18) == '\x02') && (0 < *(short *)(param_1 + 0xe20))) &&
     (0 < *(short *)(param_1 + 0xe22))) {
    cVar14 = '\x01';
    *(undefined1 *)(param_1 + 0xe44) = 1;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a66b9,(int)cRam2ce47c6c,0x200a4ac2);
  }
  if ((*(char *)(param_1 + 0xe44) != '\0') && (cVar14 != '\0')) {
    *(uint *)(param_1 + 0xe78) = param_9;
    *(int *)(param_1 + 0xe7c) = param_10;
    uVar5 = func_0x0c0eec04(param_9,param_10,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a66cd,(int)cRam2ce47c6c,0x200a4ac2,uVar5);
    func_0x0c0eeab4(0x393ba4b8,0x200a5616,cVar16);
  }
  return 3;
}


