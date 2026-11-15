//  @ 0xc08dbf4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c08dbf4(int *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 **ppuVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  int iStack_ac;
  undefined4 *apuStack_a8 [31];
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar11 = (undefined4 *)param_1[4];
  if ((puVar11[0x69] == 0) && (iVar2 = FUN_0c08dad8(puVar11), iVar2 != 0)) {
    return iVar2;
  }
  if ((int)puVar11[0x69] < 2) {
    if (puVar11[0x6d] != 0) {
      func_0x0c477534(puVar11[1],0x2c623768);
      return -0x4b;
    }
    iVar2 = FUN_0c08d084(puVar11,2);
    if (iVar2 != 0) {
      if (iVar2 != -0xe) {
        return iVar2;
      }
      uVar5 = 0x2c62377b;
      iVar2 = -0xe;
LAB_0c08de5e:
      func_0x0c477534(puVar11[1],uVar5);
      return iVar2;
    }
    uVar5 = *puVar11;
    puVar3 = (undefined4 *)func_0x0c08a9b8(uVar5,0x14);
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c08a8ca(puVar3,0x14);
      puVar3[2] = 0x40;
      iVar2 = func_0x0c08a9b8(uVar5,0x100);
      if (iVar2 != 0) {
        func_0x0c08a8ca(iVar2,puVar3[2] << 2);
        puVar3[3] = iVar2;
        *puVar3 = uVar5;
        puVar11[0x69] = 2;
        puVar11[10] = puVar11[8];
        puVar11[0xb] = puVar11[9];
        puVar11[0x54] = 0;
        puVar11[0x55] = 0;
        puVar11[0x5a] = puVar3;
        puVar11[0xf] = 0;
        if (puVar11[8] == 0 && puVar11[9] == 0) {
          iVar2 = FUN_0c08cfc8(puVar11,0,0,0);
          if (iVar2 == 0) goto LAB_0c08dd2e;
          puVar11[0x5b] = iVar2;
          func_0x0c477878(puVar11,iVar2);
          func_0x0c0899cc(puVar11,iVar2);
          iVar2 = *(int *)puVar11[0x5b];
          piVar14 = (int *)puVar11[2];
          func_0x0c08a8f8(0x2c623645,iVar2,7);
          *(undefined1 *)(iVar2 + 10) = 0x12;
          *(undefined1 *)(iVar2 + 9) = 0x27;
          *(undefined1 *)(iVar2 + 8) = 0x7c;
          *(undefined1 *)(iVar2 + 7) = 0xdb;
          func_0x0c08a8ca(puVar11 + 0x5c,0x2c);
          pcVar8 = *(code **)(puVar11[5] + 0x28);
          if (pcVar8 != (code *)0x0) {
            (*pcVar8)(puVar11[5],puVar11 + 0x5c);
          }
          func_0x0c08b350(iVar2 + 0xb,
                          puVar11[0x5d] * 0x20 + puVar11[0x5e] * 0x800 + ((int)puVar11[0x5c] >> 1) |
                          (puVar11[0x60] * 0x20 + (puVar11[0x61] + -0x7bc) * 0x200 + puVar11[0x5f])
                          * 0x10000);
          func_0x0c08b350(iVar2 + 0xf,puVar11[0x70]);
          func_0x0c08b350(iVar2 + 0x13,puVar11[0x6f]);
          uVar18 = func_0x0c08a4d0(**(undefined4 **)(*piVar14 + 4),iVar2 + 0x19);
          *(char *)(iVar2 + 0x18) = (char)uVar18;
          *(char *)(iVar2 + 0x17) = (char)((ulonglong)uVar18 >> 8);
          func_0x0c08a8f8(**(undefined4 **)(*piVar14 + 4),(int)((ulonglong)uVar18 >> 0x20),
                          (uint)uVar18 & 0xffff);
          puVar11[8] = 1;
          puVar11[9] = 0;
          goto LAB_0c08dc1e;
        }
        goto LAB_0c08dd6c;
      }
      func_0x0c47784c(uVar5,puVar3);
    }
    puVar11[0x5a] = 0;
    func_0x0c477564(puVar11[1]);
LAB_0c08dd2e:
    func_0x0c477518(puVar11,1);
    return -1;
  }
LAB_0c08dc1e:
  if (puVar11[0x69] == 2) {
LAB_0c08dd6c:
    if ((puVar11[0x6c] == 0) && (puVar11[0x6e] == 0)) {
      func_0x0c4775c6(puVar11[5],puVar11[4],1);
      iVar2 = func_0x0c08ab24(puVar11[5],*puVar11,puVar11[4],puVar11 + 7,6);
      if (iVar2 != 0) {
        func_0x0c083ac8(puVar11[1],0x2c6237bb,puVar11[4]);
        return iVar2;
      }
      iVar2 = func_0x0c08a9b8(*puVar11,puVar11[0x70]);
      if (iVar2 == 0) {
        iVar6 = -1;
LAB_0c08df1c:
        func_0x0c477930(*puVar11,puVar11[7]);
        func_0x0c4775c6(puVar11[5],puVar11[4],0);
        puVar11[7] = 0;
        return iVar6;
      }
      func_0x0c08a8f8(0x2c623b65,iVar2,8);
      *(undefined1 *)(iVar2 + 0xb) = 0;
      *(undefined1 *)(iVar2 + 10) = 0;
      *(undefined1 *)(iVar2 + 9) = 0;
      *(undefined1 *)(iVar2 + 8) = 0;
      func_0x0c08b350(iVar2 + 0xc,puVar11[0x51]);
      func_0x0c08b390(iVar2 + 0x10,extraout_r1,puVar11[10],puVar11[0xb]);
      func_0x0c08b350(iVar2 + 0x18,puVar11[0x70]);
      func_0x0c08b350(iVar2 + 0x1c,puVar11[0x6f]);
      iVar6 = FUN_0c08cf7a(puVar11[7],iVar2,puVar11[0x70],(int)puVar11[0x70] >> 0x1f,0,0);
      puVar11[0x54] = puVar11[0x70];
      puVar11[0x55] = (int)puVar11[0x70] >> 0x1f;
      func_0x0c47784c(*puVar11,iVar2);
      if (iVar6 != 0) goto LAB_0c08df1c;
    }
    puVar11[0x69] = 3;
  }
  if (0x7f < (uint)puVar11[0x77]) {
    iStack_ac = 0;
    iVar2 = func_0x0c452570(puVar11,&iStack_ac);
    if ((iVar2 == 0) && (puVar11[0x76] != 0)) {
      func_0x0c08a8ca(apuStack_a8,0x80);
      puVar3 = (undefined4 *)puVar11[0x76];
LAB_0c08dc5e:
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = 0;
        puVar13 = (undefined4 *)puVar3[0xe];
        puVar3[0xe] = 0;
        ppuVar15 = apuStack_a8;
        do {
          if (*ppuVar15 == (undefined4 *)0x0) {
            apuStack_a8[iVar2] = puVar3;
            puVar3 = puVar13;
            goto LAB_0c08dc5e;
          }
          puVar3 = (undefined4 *)func_0x0c089a4a();
          iVar2 = iVar2 + 1;
          *ppuVar15 = (undefined4 *)0x0;
          ppuVar15 = ppuVar15 + 1;
        } while (iVar2 != 0x1f);
        uStack_2c = func_0x0c089a4a(uStack_2c);
        puVar3 = puVar13;
        goto LAB_0c08dc5e;
      }
      iVar2 = 1;
      ppuVar15 = apuStack_a8;
      do {
        ppuVar15 = ppuVar15 + 1;
        apuStack_a8[0] = (undefined4 *)func_0x0c089a4a(apuStack_a8[0],*ppuVar15);
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x20);
      apuStack_a8[0][0xd] = 0;
      if ((iStack_ac == 0) || (iVar2 = FUN_0c08d084(puVar11,4), iVar2 == 0)) {
        puVar11[0x6b] = puVar11[0x6b] | 2;
        puVar3 = apuStack_a8[0];
        do {
          puVar13 = (undefined4 *)puVar3[0xe];
          if (-1 < (int)(puVar3[5] << 0x1c)) {
            uVar4 = puVar11[0x6f];
            lVar1 = (ulonglong)(uint)puVar3[2] * (ulonglong)uVar4;
            iVar2 = FUN_0c08cf7a(puVar11[6],*puVar3,uVar4,(int)uVar4 >> 0x1f,(int)lVar1,
                                 ((int)uVar4 >> 0x1f) * puVar3[2] + uVar4 * puVar3[3] +
                                 (int)((ulonglong)lVar1 >> 0x20));
            if (iVar2 != 0) {
              puVar11[0x6b] = puVar11[0x6b] | 1;
              func_0x0c477534(puVar11[1],0x2c623842);
              uVar5 = 0x2c623881;
              goto LAB_0c08de5e;
            }
          }
          puVar3[5] = puVar3[5] & 0xffffff91;
          if (puVar3[10] == 0) {
            puVar11[0x73] = puVar3[9];
          }
          else {
            *(undefined4 *)(puVar3[10] + 0x24) = puVar3[9];
          }
          if (puVar3[9] == 0) {
            puVar11[0x72] = puVar3[10];
          }
          else {
            *(undefined4 *)(puVar3[9] + 0x28) = puVar3[10];
          }
          func_0x0c477574(puVar11,puVar3);
          func_0x0c477824(puVar11,puVar3);
          puVar3 = puVar13;
        } while (puVar13 != (undefined4 *)0x0);
        puVar11[0x75] = 0;
        puVar11[0x76] = 0;
        puVar11[0x77] = 0;
      }
    }
  }
  if ((puVar11[0x6c] == 0) && (puVar11[0x6e] == 0)) {
    uVar9 = param_1[3];
    uVar4 = puVar11[0xb];
    if ((uVar9 <= uVar4 && (uint)((uint)puVar11[10] <= (uint)param_1[2]) <= uVar9 - uVar4) &&
       (iVar2 = func_0x0c089528(puVar11[0x5a],
                                (uVar9 - uVar4) - (uint)((uint)puVar11[10] > (uint)param_1[2])),
       iVar2 == 0)) {
      if (puVar11[0xf] == -1) {
        uVar5 = 0x2c6237e3;
        goto LAB_0c08dfc4;
      }
      uVar12 = puVar11[7];
      uVar16 = puVar11[0x54];
      uVar17 = puVar11[0x55];
      uVar5 = func_0x0c08b390(apuStack_a8);
      iVar2 = FUN_0c08cf7a(uVar12,uVar5,8,0,uVar16,uVar17);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c08cf7a(puVar11[7],*param_1,puVar11[0x6f],(int)puVar11[0x6f] >> 0x1f,
                           puVar11[0x54] + 8,
                           puVar11[0x55] + (uint)(0xfffffff7 < (uint)puVar11[0x54]));
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar9 = puVar11[0x6f];
      iVar2 = puVar11[0x51];
      uVar4 = uVar9;
      while (uVar4 = uVar4 - 200, 0 < (int)uVar4) {
        iVar2 = iVar2 + (uint)*(byte *)(*param_1 + uVar4);
      }
      uVar4 = puVar11[0x54];
      iVar6 = puVar11[0x55];
      uVar10 = uVar4 + 8;
      uVar12 = puVar11[7];
      iVar7 = uVar10 + uVar9;
      uVar5 = func_0x0c08b350(apuStack_a8,iVar2);
      iVar2 = FUN_0c08cf7a(uVar12,uVar5,4,0,iVar7,
                           iVar6 + (uint)(0xfffffff7 < uVar4) +
                           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar10,uVar9));
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar4 = puVar11[0x6f] + 0xc;
      iVar2 = puVar11[0x55] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(puVar11[0x54],uVar4);
      puVar11[0x54] = puVar11[0x54] + uVar4;
      puVar11[0x55] = iVar2;
      puVar11[0xf] = puVar11[0xf] + 1;
      func_0x0c477a74(puVar11[0x5a],iVar2,param_1[2],param_1[3]);
    }
  }
  func_0x0c0899cc(puVar11,param_1);
  uVar9 = param_1[2] + 1;
  uVar4 = param_1[3] + (uint)(0xfffffffe < (uint)param_1[2]);
  if ((uint)puVar11[9] <= uVar4 && (uint)(uVar9 <= (uint)puVar11[8]) <= puVar11[9] - uVar4) {
    puVar11[8] = uVar9;
    puVar11[9] = uVar4;
    if (uVar4 == 0xffffffff && uVar9 == 0xffffffff) {
      uVar5 = 0x2c623815;
LAB_0c08dfc4:
      func_0x0c477534(puVar11[1],uVar5);
      return -7;
    }
  }
  return 0;
}


