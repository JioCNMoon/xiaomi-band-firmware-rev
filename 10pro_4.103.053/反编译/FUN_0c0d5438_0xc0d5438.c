// FUN_0c0d5438 @ 0xc0d5438  (thumb)

int FUN_0c0d5438(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short sVar11;
  byte bVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  char *pcStack_b80;
  uint uStack_b7c;
  int iStack_b6c;
  char acStack_b68 [1440];
  undefined1 auStack_5c8 [1444];
  
  iVar25 = (int)cRam2ce47c6a;
  func_0x0c0eeacc(2,0x200a6b20,0x200a6fe4,iVar25,0x200a6b20);
  if (param_1 == (undefined4 *)0x0) {
    iVar25 = 3;
  }
  else {
    if (*(short *)((int)param_1 + 0x77a) != 0) {
      uVar16 = 0;
      func_0x0c0eeacc(2,0x200a6b20,0x200a6ff3,iVar25,0x200a6b20);
      pcStack_b80 = (char *)((int)param_1 + 0x6f);
      uVar18 = 0;
      uStack_b7c = 0;
      sVar11 = 0;
      uVar24 = (uint)*(ushort *)((int)param_1 + 0x77a);
      pcVar14 = pcStack_b80;
      for (iVar13 = 0; iVar13 < (int)uVar24; iVar13 = iVar13 + 1) {
        pcVar14 = pcVar14 + 1;
        switch(*pcVar14) {
        case '\0':
          uStack_b7c = uStack_b7c + 1 & 0xffff;
          break;
        case '\x01':
          sVar11 = sVar11 + 1;
          break;
        case '\x02':
          uVar18 = uVar18 + 1 & 0xffff;
          break;
        case '\x03':
          uVar16 = uVar16 + 1 & 0xffff;
          *(short *)(param_1 + 0x1de) = (short)iVar13;
        }
      }
      if (((0x168 < uVar24) && (0x10e < *(ushort *)((int)param_1 + 0x17a2))) &&
         (*(char *)((int)param_1 + 0x22) == '\x01')) {
        if (*(ushort *)(param_1 + 0x1de) == 0) {
          iVar13 = 0;
          pcVar14 = pcStack_b80;
          do {
            pcVar14 = pcVar14 + 1;
            if (*pcVar14 == '\x02') {
              *(short *)(param_1 + 0x1de) = (short)iVar13;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar24);
          iVar13 = 0;
          uVar4 = *(ushort *)(param_1 + 0x1de);
          pcVar14 = (char *)(uVar4 + 0x70 + (int)param_1);
          while (pcVar14 != (char *)(param_1 + 0x1c)) {
            cVar2 = *pcVar14;
            pcVar14 = pcVar14 + -1;
            if ((*pcVar14 != cVar2) || (*pcVar14 != '\x02')) break;
            iVar13 = iVar13 + 1;
          }
          if (iVar13 == 0) {
            uVar6 = 0;
            uVar20 = 0;
            iVar22 = 0;
          }
          else {
            iVar5 = func_0x0c0eeabc();
            iVar22 = iVar13 >> 1;
            uVar6 = iVar5 % 9 + 8U & 0xffff;
            if (iVar22 + 0x20 < (int)(uVar24 - uVar4 & 0xffff)) {
              uVar20 = 0;
              iVar13 = (uint)*(ushort *)(param_1 + 0x1de) + iVar22;
              pcVar14 = (char *)(iVar13 + 0x6f + (int)param_1);
              while ((int)(pcVar14 + (-0x6f - (int)param_1)) < (int)(iVar13 + uVar6)) {
                pcVar14 = pcVar14 + 1;
                if (*pcVar14 == '\x01') {
                  *pcVar14 = '\x03';
                  uVar20 = 1;
                }
              }
            }
            else {
              iVar5 = (uint)*(ushort *)(param_1 + 0x1de) - (iVar13 >> 2);
              uVar20 = 0;
              iVar13 = iVar5 - uVar6;
              for (; iVar13 < iVar5; iVar5 = iVar5 + -1) {
                *(undefined1 *)((int)param_1 + iVar5 + 0x70) = 3;
                uVar20 = 2;
              }
            }
          }
          func_0x0c0eeacc(2,0x200a6b20,0x200a7004,iVar25,0x200a6b20,*(undefined2 *)(param_1 + 0x1de)
                          ,iVar22,uVar6,uVar20);
        }
        else {
          if ((uVar16 < 10) && (*(ushort *)(param_1 + 0x1de) + 0x10 < uVar24)) {
            iVar13 = func_0x0c0eeabc();
            uVar6 = 0;
            uVar15 = (uint)*(ushort *)(param_1 + 0x1de);
            uVar24 = iVar13 % 9 + 8U & 0xffff;
            iVar13 = uVar15 - uVar24;
            for (; iVar13 < (int)uVar15; uVar15 = uVar15 - 1) {
              *(undefined1 *)((int)param_1 + uVar15 + 0x70) = 3;
              uVar6 = 3;
            }
          }
          else {
            uVar6 = 0;
            uVar24 = uVar6;
          }
          func_0x0c0eeacc(2,0x200a6b20,0x200a7026,iVar25,0x200a6b20,*(undefined2 *)(param_1 + 0x1de)
                          ,uVar24,uVar6);
        }
      }
      uVar24 = (uint)*(byte *)((int)param_1 + 0x22);
      uVar20 = 0x200a6b20;
      func_0x0c0eeacc(2,0x200a6b20,0x200a7044,iVar25,0x200a6b20,uStack_b7c,sVar11,uVar18,uVar16,
                      uVar24);
      uVar21 = param_1[2];
      uVar23 = param_1[3];
      uVar6 = param_1[0x18];
      uVar17 = (uint)*(ushort *)((int)param_1 + 0x77a);
      uVar15 = param_1[0x19];
      if (uVar23 < uVar15 || uVar15 - uVar23 < (uint)(uVar21 <= uVar6)) {
        uVar7 = func_0x0c0eec04(uVar6,uVar15,1000,0);
        uVar20 = func_0x0c0eec04(uVar21,uVar23,1000,0,uVar20,uStack_b7c,uVar7);
        func_0x0c0eeacc(2,0x200a6b20,0x200a70a4,iVar25,0x200a6b20,uVar20,uVar7,uVar18,uVar16,uVar24)
        ;
        uVar16 = param_1[4] + uVar17 * -30000;
        uVar18 = param_1[5] - (uint)((uint)param_1[4] < uVar17 * 30000);
        fVar8 = (float)func_0x0c0eea14(param_1[0x18] - param_1[2],
                                       (param_1[0x19] - param_1[3]) -
                                       (uint)((uint)param_1[0x18] < (uint)param_1[2]));
        if (fVar8 == 3.96e+06 || fVar8 < 3.96e+06 != NAN(fVar8)) {
          uVar20 = 0;
        }
        else {
          func_0x0c0eeacc(2,0x200a6b20,0x200a70c0,iVar25,0x200a6b20,uVar20);
          if ((uint)param_1[3] < uVar18 || uVar18 - param_1[3] < (uint)((uint)param_1[2] <= uVar16))
          {
            uVar7 = func_0x0c0eec04(param_1[0x18],param_1[0x19],1000,0);
            uVar20 = 2;
            func_0x0c0eeacc(2,0x200a6b20,0x200a70cf,iVar25,0x200a6b20,uVar7);
            param_1[0x18] = uVar16;
            param_1[0x19] = uVar18;
          }
          else {
            uVar20 = 1;
          }
        }
        uVar7 = func_0x0c0eeae4(uVar16,uVar18,1000,0);
        uVar9 = func_0x0c0eec04(param_1[4],param_1[5],1000,0);
        uVar18 = func_0x0c0eec04(param_1[2],param_1[3],1000,0);
        uVar16 = func_0x0c0eec04(param_1[0x1a],param_1[0x1b],1000,0);
        uVar10 = func_0x0c0eec04(param_1[0x18],param_1[0x19],1000,0);
        func_0x0c0eeacc(2,0x200a6b20,0x200a70e9,iVar25,0x200a6b20,uVar20,uVar10,uVar16,uVar18,uVar9,
                        uVar7);
      }
      else {
        uVar4 = func_0x0c0eec04(param_1[4] - uVar21,
                                (param_1[5] - uVar23) - (uint)((uint)param_1[4] < uVar21),30000,0);
        uVar18 = (uint)uVar4;
        if (uVar17 < uVar18) {
          uVar16 = 0;
        }
        else {
          uVar4 = func_0x0c0eec04(uVar21 - uVar6,(uVar23 - uVar15) - (uint)(uVar21 < uVar6),30000,0)
          ;
          uVar16 = uVar17 - uVar18 & 0xffff;
          uVar24 = (uint)uVar4;
          if (uVar24 == uVar16 * 2 || (int)(uVar24 + uVar16 * -2) < 0 != SBORROW4(uVar24,uVar16 * 2)
             ) {
            uVar16 = uVar24;
          }
        }
        uVar17 = uVar17 - uVar16 & 0xffff;
        func_0x0c0eec8c(param_1 + 0x1c,(int)(param_1 + 0x1c) + uVar16,uVar17);
        uVar24 = (uint)*(ushort *)((int)param_1 + 0x77a);
        uVar7 = func_0x0c0eec04(param_1[2],param_1[3],1000,0);
        uVar20 = func_0x0c0eec04(param_1[0x18],param_1[0x19],1000,0,uVar20,uStack_b7c,uVar7,uVar16,
                                 uVar18,uVar24);
        func_0x0c0eeacc(2,0x200a6b20,0x200a7075,iVar25,0x200a6b20,uVar20);
        param_1[0x18] = param_1[2];
        param_1[0x19] = param_1[3];
      }
      func_0x0c0eeacc(2,0x200a6b20,0x200a711f,iVar25,0x200a6b20,
                      *(undefined2 *)((int)param_1 + 0x77a),*(undefined2 *)((int)param_1 + 0xf32),
                      uVar16,uVar18);
      iVar22 = (int)cRam2ce47c6c;
      func_0x0c0eeacc(4,0x200a6b20,0x200a7136,iVar22,0x200a6b20,uVar17,
                      *(undefined2 *)(param_1 + 0x5e9),*(undefined2 *)((int)param_1 + 0x17a2));
      uVar16 = (uint)*(byte *)(param_1 + 10);
      uVar18 = (uint)*(byte *)((int)param_1 + 0x27);
      uVar24 = (uint)*(byte *)((int)param_1 + 0x29);
      uVar6 = (uint)*(byte *)((int)param_1 + 0x2a);
      iVar13 = uVar6 + uVar24 + uVar18 + uVar16;
      func_0x0c0eeacc(4,0x200a6b20,0x200a7154,iVar22,0x200a6b20,iVar13,uVar18,uVar16,uVar24,uVar6);
      *(short *)((int)param_1 + 0x77a) = (short)uVar17;
      while ((int)(pcStack_b80 + (-0x6f - (int)param_1)) < (int)uVar17) {
        pcStack_b80 = pcStack_b80 + 1;
        if (*pcStack_b80 == '\0') {
          *pcStack_b80 = '\x01';
        }
      }
      uVar15 = (uint)*(ushort *)(param_1 + 0xb);
      if (uVar15 == 0) {
        uVar21 = 0;
        uVar23 = 0;
      }
      else if (uVar17 < uVar15) {
        uVar21 = 0;
        uVar23 = uVar21;
      }
      else {
        uVar21 = *(byte *)(param_1 + 9) + uVar15 & 0xffff;
        if (uVar21 < uVar17) {
          uVar23 = uVar21 + 0x28 & 0xffff;
          if (uVar17 <= uVar23) {
            uVar23 = uVar17;
          }
          for (; uVar21 <= uVar23; uVar21 = uVar21 + 1 & 0xffff) {
            if (uVar21 != 0) {
              *(undefined1 *)((int)param_1 + uVar21 + 0x6f) = 1;
            }
          }
        }
        uVar23 = uVar15 + 0x1a & 0xffff;
        uVar21 = uVar15;
        if (uVar15 < 6) {
          uVar21 = 6;
        }
        if (uVar17 <= uVar23) {
          uVar23 = uVar17;
        }
        uVar21 = uVar21 - 6 & 0xffff;
      }
      FUN_0c0d671c(param_1 + 0x1c,uVar17,uVar21,uVar23,uVar15);
      func_0x0c0eeacc(2,0x200a6b20,0x200a7172,iVar25,0x200a6b20,iVar13,uVar18,uVar16,uVar24,uVar6);
      FUN_0c0c1d48(acStack_b68,0,0x5a0);
      iVar13 = FUN_0c0d6888(param_1 + 0x1c,acStack_b68,uVar17,param_1[0x19],param_1[0x18],
                            param_1[0x19]);
      uVar18 = 0;
      uVar16 = 0;
      uVar24 = 0;
      for (uVar6 = 0; (int)(uVar6 & 0xff) < iVar13; uVar6 = uVar6 + 1) {
        cVar2 = acStack_b68[(uVar6 & 0xff) * 0xc];
        if (cVar2 == '\x01') {
          uVar24 = uVar24 + 1 & 0xff;
        }
        else if (cVar2 == '\x02') {
          uVar18 = uVar18 + 1 & 0xff;
        }
        else if (cVar2 == '\x03') {
          uVar16 = uVar16 + 1 & 0xff;
        }
      }
      func_0x0c0eeacc(2,0x200a6b20,0x200a7187,iVar25,0x200a6b20,iVar13,uVar24,uVar18,uVar16);
      iStack_b6c = 0;
      FUN_0c0c1d48(auStack_5c8,0,0x5a0);
      iVar13 = FUN_0c0d6aa0(*param_1,acStack_b68,auStack_5c8,iVar13,&iStack_b6c);
      if (iVar13 != 7) {
        if (iVar13 != 0) {
          return iVar13;
        }
        if (2 < iStack_b6c) {
          func_0x0c0eeacc(2,0x200a6b20,0x200a71c5,iVar25,0x200a6b20,iStack_b6c,uVar24,uVar18,uVar16)
          ;
          iStack_b6c = FUN_0c0d693c(iStack_b6c,auStack_5c8);
        }
        func_0x0c0eeacc(2,0x200a6b20,0x200a71e2,iVar25,0x200a6b20,iStack_b6c,uVar24,uVar18,uVar16);
        FUN_0c0d4f48(param_1,auStack_5c8,iStack_b6c);
        iVar25 = 0;
        puVar3 = param_1;
        while (puVar19 = puVar3, iVar25 < (int)(uint)*(byte *)(param_1 + 0x1e3)) {
          func_0x0c0eeacc(4,0x200a6b20,0x200a7202,iVar22,0x200a6b20,puVar19[0x1e5],puVar19[0x1e6],
                          *(undefined1 *)(puVar19 + 0x1e4));
          bVar1 = *(byte *)(puVar19 + 0x1e4);
          iVar25 = iVar25 + 1;
          bVar12 = bVar1;
          if (4 < bVar1) {
            bVar12 = 1;
          }
          puVar3 = puVar19 + 3;
          if (4 < bVar1) {
            *(byte *)(puVar19 + 0x1e4) = bVar12;
          }
        }
        iVar25 = FUN_0c0d4d30(param_1);
        return iVar25;
      }
      func_0x0c0eeacc(2,0x200a6b20,0x200a71ae,iVar25,0x200a6b20,iStack_b6c,uVar24,uVar18,uVar16);
    }
    FUN_0c0d36c4(param_1);
    iVar25 = 7;
  }
  return iVar25;
}


