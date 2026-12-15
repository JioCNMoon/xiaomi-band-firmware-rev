// FUN_0c0d5b00 @ 0xc0d5b00  (thumb)

int FUN_0c0d5b00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                uint param_5,uint param_6,uint param_7,uint param_8,undefined4 param_9,
                undefined4 param_10,undefined2 param_11)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  short sVar8;
  undefined1 uVar9;
  short sVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  
  iVar18 = (int)cRam2ce47c6a;
  func_0x0c0eeacc(2,0x200a6b20,0x200a7231,iVar18,0x200a6b20);
  if (param_1 == (undefined4 *)0x0) {
    iVar16 = 3;
  }
  else {
    FUN_0c0d33c8(param_1);
    func_0x0c0eeacc(2,0x200a6b20,0x200a7244,iVar18,0x200a6b20);
    FUN_0c0d62c0(param_1,(int)param_1 + 0x23,param_5,param_6,param_7,param_8);
    if (((param_5 != 0 || param_6 != 0) && (param_7 != 0 || param_8 != 0)) &&
       (param_6 < param_8 || param_8 - param_6 < (uint)(param_5 <= param_7))) {
      func_0x0c0eeacc(2,0x200a6b20,0x200a7284,iVar18,0x200a6b20);
      iVar16 = FUN_0c0d616c(param_1,extraout_r1,param_5,param_6,param_7,param_8,param_9,param_10,
                            param_11);
      if (iVar16 != 0) {
        return iVar16;
      }
    }
    func_0x0c0eeacc(2,0x200a6b20,0x200a7258,iVar18,0x200a6b20);
    FUN_0c0d6368(*param_1,param_1 + 6,param_1 + 8,param_1 + 2,param_1 + 4);
    uVar2 = func_0x0c0eec04(param_1[2],param_1[3],1000,0);
    func_0x0c0eeacc(2,0x200a6b20,0x200a726c,iVar18,0x200a6b20,uVar2);
    if ((param_1[2] == 0 && param_1[3] == 0) || (param_1[4] == 0 && param_1[5] == 0)) {
      iVar16 = 1;
    }
    else {
      func_0x0c0eeacc(2,0x200a6b20,0x200a7298,iVar18,0x200a6b20,uVar2);
      iVar16 = FUN_0c0d6418(*param_1,param_1 + 0x1e2,(int)param_1 + 0x23);
      if (iVar16 == 0) {
        if (*(char *)((int)param_1 + 0x23) != '\0') {
          func_0x0c0eeacc(2,0x200a6b20,0x200a72ac,iVar18,0x200a6b20,uVar2);
          FUN_0c0d33c8(param_1);
          uVar3 = param_1[0x3ce];
          iVar6 = param_1[0x3cf];
          if ((uVar3 == 0 && iVar6 == 0) ||
             (uVar17 = iVar6 + (uint)(0xffb6c1ff < uVar3),
             uVar17 <= (uint)param_1[0x3d1] &&
             (uint)((uint)param_1[0x3d0] <= uVar3 + 4800000) <= uVar17 - param_1[0x3d1])) {
            uVar4 = func_0x0c0eec04(uVar3,iVar6,1000,0);
            func_0x0c0eeacc(2,0x200a6b20,0x200a72c0,iVar18,0x200a6b20,uVar4);
            uVar2 = (uint)*(ushort *)(param_1 + 0xb);
            uVar3 = (uint)*(ushort *)((int)param_1 + 0x77a);
            if (uVar2 == 0) {
              uVar17 = 0;
              uVar20 = 0;
            }
            else if (uVar3 < uVar2) {
              uVar17 = 0;
              uVar20 = uVar17;
            }
            else {
              uVar20 = uVar2 - 6 & 0xffff;
              uVar17 = uVar3;
              if (uVar2 + 0x19 < uVar3) {
                uVar17 = uVar2 + 0x1a & 0xffff;
              }
            }
            uVar11 = *(byte *)(param_1 + 9) + uVar2;
            uVar7 = uVar11 + 0x28;
            if (uVar7 < uVar3) {
              if (uVar2 != 0) {
                for (; uVar11 = uVar11 & 0xffff, uVar11 <= uVar7; uVar11 = uVar11 + 1) {
                  *(undefined1 *)((int)param_1 + uVar11 + 0x6f) = 1;
                }
              }
            }
            else if ((uVar11 < uVar3) && (uVar2 != 0)) {
              for (; uVar11 = uVar11 & 0xffff, uVar11 <= uVar3; uVar11 = uVar11 + 1) {
                *(undefined1 *)((int)param_1 + uVar11 + 0x6f) = 1;
              }
            }
            pcVar12 = (char *)(param_1 + 0x1c);
            uVar5 = 0;
            uVar2 = uVar3;
            if (0x27 < uVar3) {
              uVar2 = 0x28;
            }
            pcVar13 = (char *)(uVar3 + 0x6f + (int)param_1);
            pcVar19 = pcVar12;
            for (; uVar5 < uVar2; uVar5 = uVar5 + 1) {
              if (*pcVar19 == '\x02') {
                *pcVar19 = '\x01';
              }
              else if (*pcVar13 == '\x02') {
                *pcVar13 = '\x01';
              }
              pcVar19 = pcVar19 + 1;
              pcVar13 = pcVar13 + -1;
            }
            uVar22 = FUN_0c0d3634(param_1,2,1,uVar20,uVar17);
            FUN_0c0d3634((int)uVar22,1,(int)((ulonglong)uVar22 >> 0x20));
            sVar8 = 0;
            iVar6 = 0;
            while (iVar14 = (int)sVar8, iVar14 < (int)uVar3) {
              sVar8 = sVar8 + 1;
              if (*(char *)((int)param_1 + iVar14 + 0x70) == '\x02') {
                iVar6 = (int)(short)((short)iVar6 + 1);
              }
            }
            func_0x0c0eead4(uVar3);
            iVar14 = func_0x0c0eeabc();
            sVar8 = 0;
            uVar5 = *(ushort *)((int)param_1 + 0x77a);
            for (sVar10 = 0; iVar21 = (int)sVar10, iVar21 < (int)(uint)uVar5; sVar10 = sVar10 + 1) {
              if ((*(char *)((int)param_1 + iVar21 + 0x70) == '\x02') &&
                 (sVar8 = sVar8 + 1,
                 (short)(int)((float)(longlong)iVar6 / ((float)(longlong)(iVar14 % 5) / 10.0 + 2.0))
                 <= sVar8)) goto LAB_0c0d5d7e;
            }
            iVar21 = 0;
LAB_0c0d5d7e:
            iVar14 = func_0x0c0eeabc();
            iVar6 = iVar6 - (short)(int)((0.25 - (float)(longlong)(iVar14 % 5) / 100.0) *
                                        (float)(longlong)(int)(uint)uVar5);
            if (2 < iVar6) {
              iVar15 = (int)(short)(iVar6 / 3);
              uVar5 = *(ushort *)((int)param_1 + 0x77a);
              sVar8 = *(short *)(param_1 + 0xb);
              iVar6 = iVar15;
              for (iVar14 = iVar21; iVar14 < (int)(uint)uVar5;
                  iVar14 = (int)(short)((short)iVar14 + 1)) {
                if ((*(char *)((int)param_1 + iVar14 + 0x70) == '\x02') &&
                   (((sVar8 == 0 || (iVar14 <= (int)uVar20)) || ((int)uVar17 <= iVar14)))) {
                  iVar6 = (int)(short)((short)iVar6 + -1);
                  *(undefined1 *)((int)param_1 + iVar14 + 0x70) = 1;
                  if (iVar6 < 1) break;
                }
              }
              iVar6 = iVar15 >> 1;
              pcVar19 = pcVar12;
              for (iVar14 = 0; (short)iVar14 < iVar21; iVar14 = iVar14 + 1) {
                if ((*pcVar19 == '\x02') &&
                   (((sVar8 == 0 || (iVar14 <= (int)uVar20)) || ((int)uVar17 <= iVar14)))) {
                  iVar6 = (int)(short)((short)iVar6 + -1);
                  *pcVar19 = '\x01';
                  if (iVar6 < 1) break;
                }
                pcVar19 = pcVar19 + 1;
              }
              sVar10 = (short)(int)((float)(longlong)iVar15 * 1.5);
              for (iVar6 = (int)(short)(uVar5 - 1); 0 < (short)iVar6; iVar6 = iVar6 + -1) {
                if ((pcVar12[iVar6] == '\x02') &&
                   (((sVar8 == 0 || (iVar6 <= (int)uVar20)) || ((int)uVar17 <= iVar6)))) {
                  sVar10 = sVar10 + -1;
                  pcVar12[iVar6] = '\x01';
                  if (sVar10 < 1) break;
                }
              }
            }
            uVar2 = (uint)*(ushort *)(param_1 + 0xb);
            func_0x0c0eeacc(2,0x200a6b20,0x200a72db,iVar18,0x200a6b20,uVar2,uVar20,uVar17);
          }
          iVar6 = FUN_0c0d5438(param_1);
          if (iVar6 != 0) {
            *(undefined1 *)(param_1 + 0x1e3) = 0;
          }
        }
        if (param_1[0x1e2] == 0) {
          func_0x0c0eeacc(4,0x200a6b20,0x200a72fb,(int)cRam2ce47c6c,0x200a6b20,uVar2);
          iVar16 = 5;
        }
        else {
          func_0x0c0eeacc(2,0x200a6b20,0x200a730b,iVar18,0x200a6b20,uVar2);
          iVar6 = param_1[0x1e2];
          do {
            iVar14 = iVar6;
            iVar6 = *(int *)(iVar14 + 0x38);
          } while (*(int *)(iVar14 + 0x38) != 0);
          lVar1 = (ulonglong)*(uint *)(iVar14 + 0x18) * 1000;
          uVar2 = *(int *)(iVar14 + 0x1c) * 1000 + (int)((ulonglong)lVar1 >> 0x20);
          if (param_6 < uVar2 || uVar2 - param_6 < (uint)(param_5 <= (uint)lVar1)) {
            uVar9 = 1;
          }
          else {
            uVar9 = 2;
          }
          *(undefined1 *)(param_1[0x1e2] + 0x33) = uVar9;
          func_0x0c0eeacc(2,0x200a6b20,0x200a731e,iVar18,0x200a6b20,
                          *(undefined1 *)(param_1[0x1e2] + 0x33));
          *param_2 = param_1 + 0x1e3;
          *param_3 = param_1[0x1e2];
        }
      }
    }
  }
  return iVar16;
}


