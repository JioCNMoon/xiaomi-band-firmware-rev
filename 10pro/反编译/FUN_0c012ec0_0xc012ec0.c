// FUN_0c012ec0 @ 0xc012ec0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0127d0) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c012ec0(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  short sVar25;
  uint uVar26;
  uint uVar27;
  undefined1 *puVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  undefined8 uVar35;
  char *pcStack_b88;
  undefined4 *puStack_b80;
  uint uStack_b7c;
  uint auStack_b68 [359];
  uint uStack_5cc;
  uint auStack_5c8 [356];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_28;
  
  iVar19 = (int)cRam2cd5489a;
  uVar7 = func_0x0c0295c4(2,0x200a09fa,0x200a0f03,iVar19,0x200a09fa);
  if (param_1 == (undefined4 *)0x0) {
    return uVar7;
  }
  if (*(short *)((int)param_1 + 0x77a) != 0) {
    uVar22 = 0;
    func_0x0c0295c4(2,0x200a09fa,0x200a0f12,iVar19,0x200a09fa);
    pcStack_b88 = (char *)((int)param_1 + 0x6f);
    uVar29 = 0;
    sVar25 = 0;
    uVar20 = (uint)*(ushort *)((int)param_1 + 0x77a);
    puStack_b80 = (undefined4 *)0x0;
    pcVar16 = pcStack_b88;
    for (iVar15 = 0; iVar15 < (int)uVar20; iVar15 = iVar15 + 1) {
      pcVar16 = pcVar16 + 1;
      switch(*pcVar16) {
      case '\0':
        puStack_b80 = (undefined4 *)((int)puStack_b80 + 1U & 0xffff);
        break;
      case '\x01':
        sVar25 = sVar25 + 1;
        break;
      case '\x02':
        uVar29 = uVar29 + 1 & 0xffff;
        break;
      case '\x03':
        uVar22 = uVar22 + 1 & 0xffff;
        *(short *)(param_1 + 0x1de) = (short)iVar15;
      }
    }
    if (((0x168 < uVar20) && (0x10e < *(ushort *)((int)param_1 + 0x17a2))) &&
       (*(char *)((int)param_1 + 0x22) == '\x01')) {
      if (*(ushort *)(param_1 + 0x1de) == 0) {
        iVar15 = 0;
        pcVar16 = pcStack_b88;
        do {
          pcVar16 = pcVar16 + 1;
          if (*pcVar16 == '\x02') {
            *(short *)(param_1 + 0x1de) = (short)iVar15;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)uVar20);
        iVar15 = 0;
        uVar6 = *(ushort *)(param_1 + 0x1de);
        pcVar16 = (char *)(uVar6 + 0x70 + (int)param_1);
        while (pcVar16 != (char *)(param_1 + 0x1c)) {
          cVar3 = *pcVar16;
          pcVar16 = pcVar16 + -1;
          if ((*pcVar16 != cVar3) || (*pcVar16 != '\x02')) break;
          iVar15 = iVar15 + 1;
        }
        if (iVar15 == 0) {
          uVar9 = 0;
          iVar21 = 0;
          uVar7 = 0;
        }
        else {
          iVar8 = func_0x0c029354();
          iVar21 = iVar15 >> 1;
          uVar9 = iVar8 % 9 + 8U & 0xffff;
          if (iVar21 + 0x20 < (int)(uVar20 - uVar6 & 0xffff)) {
            uVar7 = 0;
            iVar15 = (uint)*(ushort *)(param_1 + 0x1de) + iVar21;
            pcVar16 = (char *)(iVar15 + 0x6f + (int)param_1);
            while ((int)(pcVar16 + (-0x6f - (int)param_1)) < (int)(iVar15 + uVar9)) {
              pcVar16 = pcVar16 + 1;
              if (*pcVar16 == '\x01') {
                *pcVar16 = '\x03';
                uVar7 = 1;
              }
            }
          }
          else {
            uVar7 = 0;
            iVar8 = (uint)*(ushort *)(param_1 + 0x1de) - (iVar15 >> 2);
            iVar15 = iVar8 - uVar9;
            for (; iVar15 < iVar8; iVar8 = iVar8 + -1) {
              *(undefined1 *)((int)param_1 + iVar8 + 0x70) = 3;
              uVar7 = 2;
            }
          }
        }
        func_0x0c0295c4(2,0x200a09fa,0x200a0f23,iVar19,0x200a09fa,*(undefined2 *)(param_1 + 0x1de),
                        iVar21,uVar9,uVar7);
      }
      else {
        if ((uVar22 < 10) && (*(ushort *)(param_1 + 0x1de) + 0x10 < uVar20)) {
          iVar15 = func_0x0c029354();
          uVar9 = 0;
          uVar26 = (uint)*(ushort *)(param_1 + 0x1de);
          uVar20 = iVar15 % 9 + 8U & 0xffff;
          iVar15 = uVar26 - uVar20;
          for (; iVar15 < (int)uVar26; uVar26 = uVar26 - 1) {
            *(undefined1 *)((int)param_1 + uVar26 + 0x70) = 3;
            uVar9 = 3;
          }
        }
        else {
          uVar9 = 0;
          uVar20 = uVar9;
        }
        func_0x0c0295c4(2,0x200a09fa,0x200a0f45,iVar19,0x200a09fa,*(undefined2 *)(param_1 + 0x1de),
                        uVar20,uVar9);
      }
    }
    uVar20 = (uint)*(byte *)((int)param_1 + 0x22);
    uVar7 = 0x200a09fa;
    func_0x0c0295c4(2,0x200a09fa,0x200a0f63,iVar19,0x200a09fa,puStack_b80,sVar25,uVar29,uVar22,
                    uVar20);
    uVar33 = param_1[0x18];
    uVar9 = param_1[0x19];
    uVar26 = param_1[2];
    uVar30 = param_1[3];
    uVar34 = (uint)*(ushort *)((int)param_1 + 0x77a);
    if (uVar30 < uVar9 || uVar9 - uVar30 < (uint)(uVar26 <= uVar33)) {
      uVar10 = func_0x0c029344(uVar33,uVar9,1000,0);
      uVar7 = func_0x0c029344(uVar26,uVar30,1000,0,uVar7,puStack_b80,uVar10);
      func_0x0c0295c4(2,0x200a09fa,0x200a0fc3,iVar19,0x200a09fa,uVar7,uVar10,uVar29,uVar22,uVar20);
      uVar20 = param_1[4] + uVar34 * -30000;
      uVar22 = param_1[5] - (uint)((uint)param_1[4] < uVar34 * 30000);
      fVar11 = (float)func_0x0c0293dc(param_1[0x18] - param_1[2],
                                      (param_1[0x19] - param_1[3]) -
                                      (uint)((uint)param_1[0x18] < (uint)param_1[2]));
      if (fVar11 == 3.96e+06 || fVar11 < 3.96e+06 != NAN(fVar11)) {
        uVar7 = 0;
      }
      else {
        func_0x0c0295c4(2,0x200a09fa,0x200a0fdf,iVar19,0x200a09fa,uVar7);
        if ((uint)param_1[3] < uVar22 || uVar22 - param_1[3] < (uint)((uint)param_1[2] <= uVar20)) {
          uVar10 = func_0x0c029344(param_1[0x18],param_1[0x19],1000,0);
          uVar7 = 2;
          func_0x0c0295c4(2,0x200a09fa,0x200a0fee,iVar19,0x200a09fa,uVar10);
          param_1[0x18] = uVar20;
          param_1[0x19] = uVar22;
        }
        else {
          uVar7 = 1;
        }
      }
      uVar10 = func_0x0c02956c(uVar20,uVar22,1000,0);
      uVar12 = func_0x0c029344(param_1[4],param_1[5],1000,0);
      uVar22 = func_0x0c029344(param_1[2],param_1[3],1000,0);
      uVar20 = func_0x0c029344(param_1[0x1a],param_1[0x1b],1000,0);
      uVar13 = func_0x0c029344(param_1[0x18],param_1[0x19],1000,0);
      func_0x0c0295c4(2,0x200a09fa,0x200a1008,iVar19,0x200a09fa,uVar7,uVar13,uVar20,uVar22,uVar12,
                      uVar10);
    }
    else {
      uVar6 = func_0x0c029344(param_1[4] - uVar26,
                              (param_1[5] - uVar30) - (uint)((uint)param_1[4] < uVar26),30000,0);
      uVar22 = (uint)uVar6;
      if (uVar34 < uVar22) {
        uVar20 = 0;
      }
      else {
        uVar6 = func_0x0c029344(uVar26 - uVar33,(uVar30 - uVar9) - (uint)(uVar26 < uVar33),30000,0);
        uVar20 = uVar34 - uVar22 & 0xffff;
        uVar29 = (uint)uVar6;
        if (uVar29 == uVar20 * 2 || (int)(uVar29 + uVar20 * -2) < 0 != SBORROW4(uVar29,uVar20 * 2))
        {
          uVar20 = uVar29;
        }
      }
      uVar34 = uVar34 - uVar20 & 0xffff;
      func_0x0c02935c(param_1 + 0x1c,(int)(param_1 + 0x1c) + uVar20,uVar34);
      uVar29 = (uint)*(ushort *)((int)param_1 + 0x77a);
      uVar10 = func_0x0c029344(param_1[2],param_1[3],1000,0);
      uVar7 = func_0x0c029344(param_1[0x18],param_1[0x19],1000,0,uVar7,puStack_b80,uVar10,uVar20,
                              uVar22,uVar29);
      func_0x0c0295c4(2,0x200a09fa,0x200a0f94,iVar19,0x200a09fa,uVar7);
      param_1[0x18] = param_1[2];
      param_1[0x19] = param_1[3];
    }
    func_0x0c0295c4(2,0x200a09fa,0x200a103e,iVar19,0x200a09fa,*(undefined2 *)((int)param_1 + 0x77a),
                    *(undefined2 *)((int)param_1 + 0xf32),uVar20,uVar22);
    iVar21 = (int)cRam2cd5489c;
    func_0x0c0295c4(4,0x200a09fa,0x200a1055,iVar21,0x200a09fa,uVar34,
                    *(undefined2 *)(param_1 + 0x5e9),*(undefined2 *)((int)param_1 + 0x17a2));
    uVar22 = (uint)*(byte *)(param_1 + 10);
    uVar20 = (uint)*(byte *)((int)param_1 + 0x27);
    uVar29 = (uint)*(byte *)((int)param_1 + 0x29);
    uVar9 = (uint)*(byte *)((int)param_1 + 0x2a);
    iVar15 = uVar9 + uVar29 + uVar20 + uVar22;
    func_0x0c0295c4(4,0x200a09fa,0x200a1073,iVar21,0x200a09fa,iVar15,uVar20,uVar22,uVar29,uVar9);
    *(short *)((int)param_1 + 0x77a) = (short)uVar34;
    pcVar16 = pcStack_b88;
    while ((int)(pcVar16 + (-0x6f - (int)param_1)) < (int)uVar34) {
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 == '\0') {
        *pcVar16 = '\x01';
      }
    }
    uVar26 = (uint)*(ushort *)(param_1 + 0xb);
    if (uVar26 == 0) {
      uVar30 = 0;
      uStack_b7c = 0;
    }
    else if (uVar34 < uVar26) {
      uVar30 = 0;
      uStack_b7c = 0;
    }
    else {
      uVar30 = *(byte *)(param_1 + 9) + uVar26 & 0xffff;
      if (uVar30 < uVar34) {
        uVar33 = uVar30 + 0x28 & 0xffff;
        if (uVar34 <= uVar33) {
          uVar33 = uVar34;
        }
        for (; uVar30 <= uVar33; uVar30 = uVar30 + 1 & 0xffff) {
          if (uVar30 != 0) {
            *(undefined1 *)((int)param_1 + uVar30 + 0x6f) = 1;
          }
        }
      }
      uVar30 = uVar26;
      if (uVar26 < 6) {
        uVar30 = 6;
      }
      uStack_b7c = uVar30 - 6 & 0xffff;
      uVar30 = uVar26 + 0x1a & 0xffff;
      if (uVar34 <= uVar30) {
        uVar30 = uVar34;
      }
    }
    puVar24 = param_1 + 0x1c;
    if (uVar34 != 0) {
      if (uVar34 < 0x439) {
        iVar8 = 2;
      }
      else {
        iVar8 = 4;
      }
      iVar23 = 0;
LAB_0c01319c:
      do {
        iVar31 = iVar23;
        iVar23 = iVar31;
        do {
          iVar23 = iVar23 + 1;
          if ((int)uVar34 <= iVar23) break;
        } while (*(char *)((int)puVar24 + iVar23) == *(char *)((int)puVar24 + iVar31));
        if ((((uVar26 == 0) || ((int)uVar30 < iVar31)) || (iVar23 < (int)uStack_b7c)) &&
           (iVar23 - iVar31 <= iVar8)) {
          iVar32 = iVar31 + -1;
          if (((-1 < iVar32) && (iVar23 < (int)uVar34)) &&
             (*(char *)((int)puVar24 + iVar32) == *(char *)((int)puVar24 + iVar23))) {
            for (; iVar31 < iVar23; iVar31 = iVar31 + 1) {
              *(undefined1 *)((int)puVar24 + iVar31) = *(undefined1 *)((int)puVar24 + iVar32);
            }
            goto LAB_0c01319c;
          }
          iVar32 = iVar31 + (iVar23 - iVar31) / 2;
          uVar33 = iVar32 - 6;
          iVar32 = iVar32 + 6;
          if ((int)uVar34 <= iVar32) {
            iVar32 = uVar34 - 1;
          }
          FUN_0c002550(auStack_5c8,0,0x10);
          for (uVar33 = uVar33 & ~((int)uVar33 >> 0x1f); (int)uVar33 <= iVar32; uVar33 = uVar33 + 1)
          {
            uVar27 = (uint)*(byte *)((int)puVar24 + uVar33);
            if (uVar27 < 4) {
              *(int *)((int)auStack_5c8 + uVar27 * 4) = *(int *)((int)auStack_5c8 + uVar27 * 4) + 1;
            }
          }
          iVar32 = 1;
          uVar33 = 0xffffffff;
          iVar17 = 0;
          puVar18 = auStack_5c8;
          do {
            uVar27 = *puVar18;
            if ((int)uVar33 < (int)uVar27) {
              iVar32 = iVar17;
            }
            iVar17 = iVar17 + 1;
            if ((int)uVar33 < (int)uVar27) {
              uVar33 = uVar27;
            }
            puVar18 = puVar18 + 1;
          } while (iVar17 != 4);
          iVar17 = iVar23 - iVar31;
          if (iVar23 < iVar31) {
            iVar17 = 0;
          }
          FUN_0c002550((int)puVar24 + iVar31,iVar32,iVar17);
        }
      } while (iVar23 < (int)uVar34);
      if (0x3c < uVar34) {
        iVar8 = 0;
        do {
          pcStack_b88 = pcStack_b88 + 1;
          if (*pcStack_b88 == '\x03') {
            *pcStack_b88 = '\x01';
            iVar8 = iVar8 + 1;
          }
        } while (pcStack_b88 != (char *)((int)param_1 + 0x97));
        if (0x294 < uVar34) {
          iVar23 = 0x28;
          uVar26 = 0;
          pcVar16 = (char *)(uVar34 + 0x47 + (int)param_1);
          do {
            pcVar16 = pcVar16 + 1;
            if (*pcVar16 == '\x02') {
              *pcVar16 = '\x01';
              uVar26 = uVar26 + 1;
            }
            iVar23 = iVar23 + -1;
          } while (iVar23 != 0);
          if ((0 < iVar8) || (0 < (int)uVar26)) {
            func_0x0c0295c4(2,0x200a09fa,0x200a1091,iVar19,0x200a09fa,iVar8,uVar26,uVar22,uVar29,
                            uVar9);
            iVar15 = iVar8;
            uVar20 = uVar26;
          }
        }
      }
    }
    func_0x0c0295c4(2,0x200a09fa,0x200a10b1,iVar19,0x200a09fa,iVar15,uVar20,uVar22,uVar29,uVar9);
    FUN_0c002550(auStack_b68,0,0x5a0);
    iVar15 = FUN_0c010ec8(puVar24,auStack_b68,uVar34,param_1[0x19],param_1[0x18],param_1[0x19]);
    uVar22 = 0;
    cVar3 = '\0';
    cVar14 = '\0';
    for (uVar20 = 0; (int)(uVar20 & 0xff) < iVar15; uVar20 = uVar20 + 1) {
      cVar1 = (char)auStack_b68[(uVar20 & 0xff) * 3];
      if (cVar1 == '\x01') {
        cVar14 = cVar14 + '\x01';
      }
      else if (cVar1 == '\x02') {
        cVar3 = cVar3 + '\x01';
      }
      else if (cVar1 == '\x03') {
        uVar22 = uVar22 + 1 & 0xff;
      }
    }
    uVar10 = 0x200a09fa;
    iVar8 = iVar15;
    func_0x0c0295c4(2,0x200a09fa,0x200a10c6,iVar19,0x200a09fa,iVar15,cVar14,cVar3,uVar22);
    uVar7 = FUN_0c002550(auStack_5c8,0,0x5a0);
    puVar24 = (undefined4 *)*param_1;
    if (puVar24 == (undefined4 *)0x0) {
      return uVar7;
    }
    uVar20 = auStack_b68[1];
    uVar7 = func_0x0c029344(puVar24[2],puVar24[3],1000,0);
    uVar10 = func_0x0c029344(*puVar24,puVar24[1],1000,0,uVar10,iVar8,uVar7,uVar20);
    iVar8 = 0;
    func_0x0c0295c4(2,0x200a09fa,0x200a10ed,iVar19,0x200a09fa,uVar10,uVar7,uVar20,uVar22);
    do {
      uVar7 = *puVar24;
      uVar10 = puVar24[1];
      uVar35 = func_0x0c029344(uVar7,uVar10,1000,0);
      uVar22 = (uint)((ulonglong)uVar35 >> 0x20);
      uVar20 = (uint)uVar35;
      if (uVar22 != 0 || uVar22 < (auStack_b68[1] <= uVar20)) {
LAB_0c013658:
        uVar35 = func_0x0c029344(uVar7,uVar10,1000,0);
        uVar22 = (uint)((ulonglong)uVar35 >> 0x20);
        uVar20 = (uint)uVar35;
        iVar23 = iVar8;
        if (iVar8 != 0) {
          *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 1) * 4) = (&uStack_5cc)[iVar8 * 3];
          *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 2) * 4) = uVar20;
          iVar23 = iVar8 + 1;
          *(undefined1 *)((int)auStack_5c8 + iVar8 * 0xc) = 0;
          if (iVar23 == 0x78) goto LAB_0c0137dc;
        }
        if (uVar22 == 0 && (auStack_b68[1] <= uVar20) <= uVar22) {
          *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 1) * 4) = uVar20;
          *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 2) * 4) = auStack_b68[1];
          iVar8 = iVar23 + 1;
          *(undefined1 *)((int)auStack_5c8 + iVar23 * 0xc) = 1;
          iVar23 = iVar8;
          if (iVar8 == 0x78) goto LAB_0c0137dc;
        }
        else if ((uint)(uVar20 <= auStack_b68[1]) <= -uVar22) {
          if (iVar23 == 0) goto LAB_0c0137dc;
          iVar31 = 0;
          puVar18 = auStack_b68;
          goto LAB_0c01378e;
        }
        iVar31 = 0;
        iVar32 = iVar31;
        goto LAB_0c01382e;
      }
      uVar35 = func_0x0c029344(puVar24[2],puVar24[3],1000,0);
      uVar22 = (uint)((ulonglong)uVar35 >> 0x20);
      if (uVar22 != 0 || uVar22 < (auStack_b68[1] <= (uint)uVar35)) goto LAB_0c013658;
      iVar23 = iVar8;
      if (iVar8 != 0) {
        iVar23 = iVar8 + 1;
        *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 1) * 4) = (&uStack_5cc)[iVar8 * 3];
        *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 2) * 4) = uVar20;
        *(undefined1 *)(auStack_5c8 + iVar8 * 3) = 0;
        if (iVar23 == 0x78) goto LAB_0c0137dc;
      }
      *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 1) * 4) = uVar20;
      *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 2) * 4) = (uint)uVar35;
      iVar8 = iVar23 + 1;
      *(undefined1 *)(auStack_5c8 + iVar23 * 3) = 1;
      if (iVar8 == 0x78) goto LAB_0c0137dc;
      puVar24 = (undefined4 *)puVar24[7];
    } while (puVar24 != (undefined4 *)0x0);
LAB_0c013720:
    if (2 < iVar8) {
      func_0x0c0295c4(2,0x200a09fa,0x200a1124,iVar19,0x200a09fa,iVar8);
      iVar8 = handle_remove_world_clock_cb(iVar8,auStack_5c8);
    }
    func_0x0c0295c4(2,0x200a09fa,0x200a1141,iVar19,0x200a09fa,iVar8);
    FUN_0c0128d0(param_1,auStack_5c8,iVar8);
    iVar19 = 0;
    puStack_b80 = param_1;
    while (iVar19 < (int)(uint)*(byte *)(param_1 + 0x1e3)) {
      iVar19 = iVar19 + 1;
      func_0x0c0295c4(4,0x200a09fa,0x200a1161,iVar21,0x200a09fa,puStack_b80[0x1e5],
                      puStack_b80[0x1e6],*(undefined1 *)(puStack_b80 + 0x1e4));
      if (4 < *(byte *)(puStack_b80 + 0x1e4)) {
        *(undefined1 *)(puStack_b80 + 0x1e4) = 1;
      }
      puStack_b80 = puStack_b80 + 3;
    }
    uStack_38 = 0x200a09fa;
    func_0x0c0295c4(2,0x200a09fa,0x200a0d80,(int)cRam2cd5489a);
    iVar19 = (*pcRam200e0dac)(0x40);
    param_1[0x1e2] = iVar19;
    if (iVar19 != 0) {
      func_0x0c02940c(iVar19,0,0x40);
    }
    uStack_34 = param_1[0x1e2];
    uStack_38 = 0x200a09fa;
    puStack_30 = param_1;
    func_0x0c0295c4(4,0x200a09fa,0x200a0d90,(int)cRam2cd5489c);
    if (param_1[0x1e2] == 0) {
      uVar7 = 2;
    }
    else {
      func_0x0c02940c(param_1[0x1e2],0,0x40);
      *(undefined1 *)param_1[0x1e2] = 1;
      iVar19 = param_1[0x1e2];
      uStack_28 = 0;
      uVar2 = FUN_0c010f7c(param_1 + 0x1e3,&uStack_28);
      *(undefined1 *)(iVar19 + 0x30) = uVar2;
      uVar35 = func_0x0c029344(param_1[6],param_1[7],1000,0);
      *(undefined8 *)(param_1[0x1e2] + 8) = uVar35;
      uVar35 = func_0x0c029344(param_1[2],param_1[3],1000,0);
      *(undefined8 *)(param_1[0x1e2] + 0x18) = uVar35;
      uVar35 = func_0x0c029344(param_1[4],param_1[5],1000,0);
      sVar25 = (short)uStack_28;
      *(undefined8 *)(param_1[0x1e2] + 0x20) = uVar35;
      *(undefined2 *)(param_1[0x1e2] + 6) = *(undefined2 *)(param_1 + 8);
      iVar19 = param_1[0x1e2];
      *(undefined4 *)(iVar19 + 0x10) = *(undefined4 *)(iVar19 + 0x20);
      *(undefined4 *)(iVar19 + 0x14) = *(undefined4 *)(iVar19 + 0x24);
      iVar19 = param_1[0x1e2];
      sVar4 = func_0x0c029344(*(undefined4 *)(iVar19 + 0x20),*(undefined4 *)(iVar19 + 0x24),0x3c,0);
      sVar5 = func_0x0c029344(*(undefined4 *)(iVar19 + 0x18),*(undefined4 *)(iVar19 + 0x1c),0x3c,0);
      *(short *)(iVar19 + 4) = (sVar4 - sVar25) - sVar5;
      iVar19 = param_1[0x1e2];
      sVar4 = func_0x0c029344(*(undefined4 *)(iVar19 + 0x20),*(undefined4 *)(iVar19 + 0x24),0x3c,0);
      sVar5 = func_0x0c029344(*(undefined4 *)(iVar19 + 8),*(undefined4 *)(iVar19 + 0xc),0x3c,0);
      *(short *)(iVar19 + 2) = sVar4 - sVar5;
      iVar19 = param_1[0x1e2];
      *(float *)(iVar19 + 0x34) = (float)*(ushort *)(iVar19 + 4) / (float)*(ushort *)(iVar19 + 2);
      *(short *)(param_1[0x1e2] + 0x28) = sVar25;
      *(undefined2 *)(param_1[0x1e2] + 0x2e) = 0;
      *(undefined2 *)(param_1[0x1e2] + 0x2c) = 0;
      iVar19 = param_1[0x1e2];
      uVar7 = 0;
      *(short *)(iVar19 + 0x2a) =
           *(short *)(iVar19 + 4) - (*(short *)(iVar19 + 0x2e) + *(short *)(iVar19 + 0x2c));
      *(undefined1 *)(param_1[0x1e2] + 0x32) = 1;
      *(undefined1 *)(param_1[0x1e2] + 0x31) = 0;
      *(undefined4 *)(param_1[0x1e2] + 0x38) = 0;
    }
    return uVar7;
  }
  goto FUN_0c010e58;
LAB_0c01378e:
  iVar32 = iVar31;
  if (iVar15 <= iVar31) goto LAB_0c01379a;
  if (uVar22 == 0 && (puVar18[2] <= uVar20) <= uVar22) {
    puVar18[1] = uVar20;
    goto LAB_0c01382e;
  }
  iVar31 = iVar31 + 1;
  puVar18 = puVar18 + 3;
  goto LAB_0c01378e;
LAB_0c01382e:
  if (iVar31 < iVar15) {
    uVar35 = func_0x0c029344(puVar24[2],puVar24[3],1000,0);
    uVar20 = (uint)((ulonglong)uVar35 >> 0x20);
    if (uVar20 == 0 && (auStack_b68[iVar31 * 3 + 2] <= (uint)uVar35) <= uVar20) {
      puVar18 = (uint *)((int)auStack_5c8 + iVar23 * 0xc);
      iVar8 = iVar23;
      for (; iVar32 <= iVar31; iVar32 = iVar32 + 1) {
        iVar8 = iVar8 + 1;
        uVar20 = auStack_b68[iVar32 * 3U + 1];
        uVar22 = auStack_b68[iVar32 * 3 + 2];
        *puVar18 = auStack_b68[iVar32 * 3];
        puVar18[1] = uVar20;
        puVar18[2] = uVar22;
        if (iVar31 == iVar32) {
          puVar18[2] = (uint)uVar35;
        }
        puVar18 = puVar18 + 3;
        if (iVar8 == 0x78) goto LAB_0c0137dc;
      }
      puVar24 = (undefined4 *)puVar24[7];
      if (puVar24 == (undefined4 *)0x0) goto LAB_0c013720;
      uVar7 = *puVar24;
      uVar10 = puVar24[1];
      iVar23 = iVar8 + 1;
      *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 1) * 4) = (&uStack_5cc)[iVar8 * 3];
      uVar35 = func_0x0c029344(uVar7,uVar10,1000,0);
      uVar22 = (uint)((ulonglong)uVar35 >> 0x20);
      uVar20 = (uint)uVar35;
      *(uint *)((int)auStack_5c8 + (iVar8 * 3 + 2) * 4) = uVar20;
      *(undefined1 *)((int)auStack_5c8 + iVar8 * 0xc) = 0;
      puVar18 = auStack_b68 + iVar31 * 3;
      if (iVar23 == 0x78) goto LAB_0c0137dc;
      while (uVar22 != 0 || uVar22 < (puVar18[2] <= uVar20)) {
        iVar31 = iVar31 + 1;
        puVar18 = puVar18 + 3;
        iVar32 = iVar15;
        if (iVar15 == iVar31) goto LAB_0c01379a;
      }
      puVar18[1] = uVar20;
      iVar32 = iVar31;
    }
    else {
      iVar31 = iVar31 + 1;
    }
    goto LAB_0c01382e;
  }
LAB_0c01379a:
  do {
    if (iVar15 <= iVar32) break;
    uVar7 = auStack_b68[iVar32 * 3U + 1];
    uVar10 = auStack_b68[iVar32 * 3 + 2];
    *(uint *)((int)auStack_5c8 + iVar23 * 0xc) = auStack_b68[iVar32 * 3];
    *(undefined4 *)((int)auStack_5c8 + (iVar23 * 3 + 1) * 4) = uVar7;
    *(undefined4 *)((int)auStack_5c8 + (iVar23 * 3 + 2) * 4) = uVar10;
    if (iVar23 + 1 == 0x78) goto LAB_0c0137dc;
    iVar23 = iVar23 + 1;
    iVar32 = iVar32 + 1;
  } while( true );
  uVar20 = (&uStack_5cc)[iVar23 * 3];
  uVar35 = func_0x0c029344(*(undefined4 *)((int)puVar24 + 8),*(undefined4 *)((int)puVar24 + 0xc),
                           1000,0);
  iVar8 = iVar23;
  if ((uint)-(int)((ulonglong)uVar35 >> 0x20) < (uint)((uint)uVar35 <= uVar20)) {
LAB_0c013964:
    puVar28 = (undefined1 *)((int)auStack_5c8 + iVar8 * 0xc);
    do {
      puVar24 = (undefined4 *)puVar24[7];
      if (puVar24 == (undefined4 *)0x0) goto LAB_0c013720;
      uVar7 = *puVar24;
      uVar10 = puVar24[1];
      *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(puVar28 + -4);
      uVar7 = func_0x0c029344(uVar7,uVar10,1000,0);
      *(undefined4 *)(puVar28 + 8) = uVar7;
      *puVar28 = 0;
      if (iVar8 == 0x77) break;
      *(undefined4 *)(puVar28 + 0x10) = uVar7;
      uVar7 = func_0x0c029344(puVar24[2],puVar24[3],1000,0);
      iVar8 = iVar8 + 2;
      *(undefined4 *)(puVar28 + 0x14) = uVar7;
      puVar28[0xc] = 1;
      puVar28 = puVar28 + 0x18;
    } while (iVar8 != 0x78);
  }
  else {
    *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 1) * 4) = uVar20;
    *(uint *)((int)auStack_5c8 + (iVar23 * 3 + 2) * 4) = (uint)uVar35;
    iVar8 = iVar23 + 1;
    *(undefined1 *)((int)auStack_5c8 + iVar23 * 0xc) = 1;
    if (iVar8 != 0x78) goto LAB_0c013964;
  }
LAB_0c0137dc:
  func_0x0c0295c4(2,0x200a09fa,0x200a110d,iVar19,0x200a09fa,0);
FUN_0c010e58:
  uVar7 = func_0x0c0295c4(2,0x200a09fa,0x200a0a1c,(int)cRam2cd5489a);
  if (param_1 != (undefined4 *)0x0) {
    iVar19 = (*pcRam200e0dac)(0x40);
    param_1[0x1e2] = iVar19;
    if (iVar19 != 0) {
      FUN_0c002550(iVar19,0,0x40);
    }
    uVar7 = FUN_0c010abc(param_1[0x1e2],1,param_1[2],param_1[3]);
    *(undefined4 *)(param_1[0x1e2] + 0x38) = 0;
  }
  return uVar7;
}


