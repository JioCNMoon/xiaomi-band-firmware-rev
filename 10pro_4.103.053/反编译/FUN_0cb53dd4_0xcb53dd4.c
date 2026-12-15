// FUN_0cb53dd4 @ 0xcb53dd4  (thumb)

int FUN_0cb53dd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
                short param_6,short param_7,short param_8,undefined2 *param_9,char *param_10)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined2 *puVar14;
  short sStack_27e;
  undefined4 uStack_27c;
  undefined2 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined2 auStack_258 [28];
  undefined4 auStack_220 [42];
  undefined2 auStack_178 [170];
  
  func_0x0cbbb388(auStack_178,0x2ce9baf2,0x150);
  func_0x0cbbb388(auStack_220,0x2ce9bc42,0xa8);
  func_0x0cbbb388(auStack_258,0x2ce9bcea,0x38);
  iVar4 = FUN_0cb59d34(param_1,param_2,param_3);
  if (iVar4 != -0x8000) {
    if ((((ushort)(param_6 - 1U) < 0x20) && (*(ushort *)((int)param_4 + 0x18a) < 4)) &&
       (*(ushort *)(param_4 + 0x61) < 0x11)) {
      iVar4 = 0;
      if (*(ushort *)((int)param_4 + 0x186) < 3) {
        uStack_27c = 0;
        uStack_278 = 0;
        iVar13 = (int)(short)(param_6 - 1U);
        do {
          iVar5 = (int)*(short *)((int)param_4 + 0x186);
          uVar6 = (uint)*(short *)((int)param_4 + 0x18a);
          if (*param_4 == 0) {
            puVar14 = auStack_178 + iVar5 * 0xe + *(short *)((int)param_4 + 0x18a) * 0x2a;
          }
          else {
            puVar14 = (undefined2 *)(*(int *)(*param_4 + uVar6 * 4) + iVar5 * 0x1c);
          }
          uVar1 = *puVar14;
          uVar2 = puVar14[2];
          if (param_7 == 0) {
            uVar6 = (uVar6 << 0x1e) >> 0x1f;
          }
          if (param_8 == 0) {
            iVar5 = 0;
          }
          if (param_4[99] == 0) {
            uStack_274 = auStack_220[uVar6 * 0x15 + iVar5 * 7];
            uStack_270 = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 1];
            uStack_26c = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 2];
            uStack_268 = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 3];
            uStack_264 = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 4];
            uStack_260 = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 5];
            uStack_25c = auStack_220[uVar6 * 0x15 + iVar5 * 7 + 6];
          }
          else {
            func_0x0cbbb388(&uStack_274,*(int *)(param_4[99] + uVar6 * 4) + iVar5 * 0x1c,0x1c);
          }
          uStack_270 = CONCAT22(uStack_270._2_2_,uVar2);
          iVar11 = param_5 + iVar13 * 6;
          uStack_274 = CONCAT22(uStack_274._2_2_,uVar1);
          iVar5 = FUN_0cb53abc(iVar11,&uStack_274,param_4 + 1,param_4 + 100,&uStack_27c,
                               param_4 + 0x7c,&sStack_27e,0);
          if (iVar5 == 1) {
            sVar9 = *(short *)((int)param_4 + 0x18a);
            if ((sVar9 < 3) && (sVar3 = puVar14[0xc], -1 < sVar3)) {
              if (sVar3 <= (short)param_4[0x7c]) {
                sVar9 = sVar9 + 1;
              }
              if (sVar3 <= (short)param_4[0x7c]) {
                *(short *)((int)param_4 + 0x18a) = sVar9;
              }
            }
            sVar9 = *(short *)((int)param_4 + 0x18a);
            if ((0 < sVar9) && (sVar3 = puVar14[0xd], -1 < sVar3)) {
              if ((short)param_4[0x7c] <= sVar3) {
                sVar9 = sVar9 + -1;
              }
              if ((short)param_4[0x7c] <= sVar3) {
                *(short *)((int)param_4 + 0x18a) = sVar9;
              }
            }
          }
          sVar9 = *(short *)((int)param_4 + 0x18a);
          if (*param_4 == 0) {
            if (param_4[0x61] == 0) {
              puVar14 = auStack_258 + (((int)sVar9 << 0x1e) >> 0x1f) * -0xe;
            }
            else {
              puVar14 = auStack_178 + sVar9 * 0x2a + *(short *)((int)param_4 + 0x186) * 0xe;
            }
          }
          else {
            puVar14 = (undefined2 *)
                      (*(int *)(*param_4 + sVar9 * 4) + *(short *)((int)param_4 + 0x186) * 0x1c);
          }
          if (sStack_27e == 1) {
            iVar5 = FUN_0cb53abc(iVar11,puVar14,param_4 + 1,param_4 + 0x31,&uStack_27c,
                                 param_4 + 0x62,&sStack_27e,1);
            if (iVar5 == 1) {
              piVar12 = param_4 + 0x49;
              if ((short)param_4[0x61] < 0x10) {
                sVar9 = (short)param_4[0x61] + 1;
              }
              else {
                sVar9 = 0x10;
              }
              *(short *)(param_4 + 0x61) = sVar9;
              FUN_0cb53904(&uStack_27c,0x10,1,piVar12);
              if (((short)param_4[0x61] < 2) || (iVar5 = (int)(short)puVar14[0xb], iVar5 < 2)) {
                func_0x0cbbb388(param_9,&uStack_27c,6);
              }
              else {
                if ((short)param_4[0x61] < iVar5) {
                  iVar5 = FUN_0cb57fa4(1);
                  iVar11 = 0;
                  iVar10 = 0;
                  iVar7 = 0;
                  for (sVar9 = 0; sVar9 < (short)param_4[0x61]; sVar9 = sVar9 + 1) {
                    iVar7 = iVar7 + (short)*piVar12;
                    iVar10 = iVar10 + *(short *)((int)piVar12 + 2);
                    iVar11 = iVar11 + (short)piVar12[1];
                    piVar12 = (int *)((int)piVar12 + 6);
                  }
                }
                else {
                  iVar5 = FUN_0cb57fa4(1,iVar5);
                  iVar11 = 0;
                  iVar10 = 0;
                  iVar7 = 0;
                  for (sVar9 = 0; sVar9 < (short)puVar14[0xb]; sVar9 = sVar9 + 1) {
                    iVar7 = iVar7 + (short)*piVar12;
                    iVar10 = iVar10 + *(short *)((int)piVar12 + 2);
                    iVar11 = iVar11 + (short)piVar12[1];
                    piVar12 = (int *)((int)piVar12 + 6);
                  }
                }
                *param_9 = (short)(iVar5 * iVar7 >> 0xf);
                param_9[1] = (short)(iVar5 * iVar10 >> 0xf);
                param_9[2] = (short)(iVar11 * iVar5 >> 0xf);
              }
              if (((short)puVar14[10] <= (short)param_4[0x61]) &&
                 (*(short *)((int)param_4 + 0x186) < 2)) {
                *(undefined2 *)(param_4 + 0x61) = 0;
                *(short *)((int)param_4 + 0x186) = *(short *)((int)param_4 + 0x186) + 1;
              }
              iVar4 = (int)(short)((short)iVar4 + 1);
            }
          }
          iVar13 = (int)(short)((short)iVar13 + -1);
        } while (iVar13 != -1);
        cVar8 = *(char *)((int)param_4 + 0x186);
        if ((short)param_4[0x61] != 0) {
          cVar8 = cVar8 + '\x01';
        }
        *param_10 = cVar8;
      }
    }
    else {
      iVar4 = 0;
    }
  }
  return iVar4;
}


