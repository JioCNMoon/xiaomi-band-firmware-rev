// FUN_0c00ea42 @ 0xc00ea42  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00626a) */
/* WARNING: Removing unreachable block (ram,0x0c00628c) */
/* WARNING: Removing unreachable block (ram,0x0c0062a6) */
/* WARNING: Removing unreachable block (ram,0x0c0062ac) */
/* WARNING: Removing unreachable block (ram,0x0c0062c6) */

void FUN_0c00ea42(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  uint *puVar11;
  uint unaff_r5;
  char *pcVar12;
  uint unaff_r6;
  int unaff_r7;
  int iVar13;
  uint uVar14;
  int unaff_r8;
  uint uVar15;
  int unaff_r9;
  int iVar16;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar17;
  undefined4 in_s15;
  undefined8 uVar18;
  longlong lVar19;
  int in_stack_00000020;
  byte *in_stack_00000028;
  uint uStack00000034;
  
  do {
    unaff_r4[unaff_r8 + in_lr + 0x2fb] = in_s15;
    *(char *)(in_lr + unaff_r10 + 0xccd) = *(char *)(unaff_r10 + param_2 + 0xccd) + -0x7d;
    param_2 = param_2 + 1 & 0xff;
LAB_0c00e9ce:
    if (in_r12 <= (int)param_2) {
      uVar14 = param_4 - param_3 & 0xff;
      uStack00000034 = (param_3 - param_4) + 0xf & 0xff;
      iVar7 = uStack00000034 << 2;
      if (0xf < uVar14) {
        iVar7 = 0;
      }
      FUN_0c002550(unaff_r4 + unaff_r7 * 0xf + 0x2fb + uVar14,0,iVar7);
      FUN_0c002550(unaff_r7 * 0xf + 0xccd + uVar14 + (int)unaff_r4,0);
      iVar7 = unaff_r9;
      while( true ) {
        unaff_r7 = unaff_r7 + 1;
        *in_stack_00000028 = (byte)uVar14;
        in_stack_00000020 = in_stack_00000020 + 0x3c;
        unaff_r9 = iVar7 + 0xf;
        if (unaff_r7 == 3) break;
        in_stack_00000028 = in_stack_00000028 + 1;
        param_4 = (uint)*in_stack_00000028;
        if (param_4 == 0) break;
        unaff_r6 = 0;
        pbVar5 = (byte *)(iVar7 + 0xe);
        do {
          pbVar5 = pbVar5 + 1;
          if (0x7d < *pbVar5) {
            param_2 = unaff_r6 & 0xff;
            unaff_r8 = unaff_r7 * 0xf;
            in_r12 = param_4 + unaff_r6;
            unaff_r10 = (int)unaff_r4 + unaff_r8;
            param_3 = param_2;
            goto LAB_0c00e9ce;
          }
          unaff_r6 = unaff_r6 + 1;
        } while (unaff_r6 != 0xf);
        FUN_0c002550(in_stack_00000020,0,0x3c);
        FUN_0c002550(unaff_r9,0,0xf);
        uVar14 = 0;
        iVar7 = unaff_r9;
      }
      *(undefined1 *)(unaff_r4 + 0x340) = 0x7d;
      *(undefined1 *)(unaff_r4 + 0x1a) = 0;
      unaff_r4[0x1b] = 0;
      unaff_r4[0x1c] = 0;
      unaff_r4[0x1d] = 0;
      unaff_r4[0x1e] = 0;
      *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
      uVar14 = 600;
      func_0x0c029344(*unaff_r4,unaff_r4[1],600,0);
      if ((uVar14 & 0xffff) == 0) {
        unaff_r4[0x2c] = unaff_r11;
        unaff_r4[0x2d] = unaff_r5;
        func_0x0c02935c(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
        *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
        *(short *)(unaff_r4 + 6) = (short)uVar14;
        func_0x0c02935c(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
        (*pcRam200e0da4)(unaff_r4[0xc6]);
        cVar2 = *(char *)((int)unaff_r4 + 0x32b);
        unaff_r4[0xc6] = unaff_r4[199];
        unaff_r4[199] = unaff_r4[200];
        unaff_r4[200] = unaff_r4[0xc9];
        if (cVar2 != '\0') {
          iVar7 = (*pcRam200e0dac)(cVar2);
          unaff_r4[200] = iVar7;
          if (iVar7 != 0) {
            func_0x0c02940c(iVar7,0,cVar2);
            for (uVar14 = 0; uVar9 = uVar14 & 0xff, uVar9 < *(byte *)((int)unaff_r4 + 0x32b);
                uVar14 = uVar14 + 1) {
              *(undefined1 *)(unaff_r4[200] + uVar9) =
                   *(undefined1 *)((int)unaff_r4 + uVar9 + 0x32c);
            }
          }
        }
        func_0x0c02940c(unaff_r4 + 0xcb,0,0x78);
        (*pcRam200e0da4)(unaff_r4[0xe9]);
        cVar2 = *(char *)((int)unaff_r4 + 0x3b7);
        unaff_r4[0xe9] = unaff_r4[0xea];
        unaff_r4[0xea] = unaff_r4[0xeb];
        unaff_r4[0xeb] = unaff_r4[0xec];
        if (cVar2 != '\0') {
          iVar7 = (*pcRam200e0dac)(cVar2);
          unaff_r4[0xeb] = iVar7;
          if (iVar7 != 0) {
            func_0x0c02940c(iVar7,0,cVar2);
            for (bVar4 = 0; uVar14 = (uint)bVar4, uVar14 < *(byte *)((int)unaff_r4 + 0x3b7);
                bVar4 = bVar4 + 1) {
              *(undefined1 *)(unaff_r4[0xeb] + uVar14) =
                   *(undefined1 *)((int)unaff_r4 + uVar14 + 0x3b8);
            }
          }
        }
        func_0x0c02940c(unaff_r4 + 0xee,0,0xf0);
        if (*(byte *)(unaff_r4 + 0x271) < 4) {
          *(byte *)((int)unaff_r4 + 0x30f) =
               *(byte *)(unaff_r4 + 0x271) + *(char *)((int)unaff_r4 + 0x30f);
        }
        if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
          FUN_0c006140();
        }
        func_0x0c02935c(unaff_r4 + 0x2e,(int)unaff_r4 + 0x14e,0x1c2);
        func_0x0c02940c((int)unaff_r4 + 0x27a,0,0x96);
        func_0x0c02935c(unaff_r4 + 0xca,(int)unaff_r4 + 0x329,3);
        func_0x0c02935c(unaff_r4 + 0xed,(int)unaff_r4 + 0x3b5,3);
        *(undefined1 *)((int)unaff_r4 + 0x32b) = 0;
        *(undefined1 *)((int)unaff_r4 + 0x3b7) = 0;
      }
      else if (*(byte *)(unaff_r4 + 0x271) < 4) {
        uVar14 = (uVar14 & 0xffff) - 1;
        uVar9 = uVar14 * 0x10000 >> 0x12;
        *(byte *)((int)unaff_r4 + uVar9 + 0x27a) =
             (*(byte *)(unaff_r4 + 0x271) << (~((uVar14 & 0xffff) << 1) & 6)) +
             *(char *)((int)unaff_r4 + uVar9 + 0x27a);
      }
      uVar18 = func_0x0c029344();
      uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar9 = (uint)uVar18;
      if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
        if (*(char *)((int)unaff_r4 + 0xda1) == '\x02') {
          uVar18 = func_0x0c029344();
          FUN_0c0119b8(unaff_r4[0x390],2,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar15 = (uint)*(ushort *)(unaff_r4[0x390] + 0x77a);
          if ((((uVar15 % 10 == 0) && (uVar15 != 0)) && (*(char *)(unaff_r4[5] + 0x4f4) != '\0')) &&
             (uVar15 = (uint)*(byte *)(unaff_r4[0x390] + 0x17ce), uVar15 == 0)) {
            do {
              iVar7 = unaff_r4[0x390] + uVar15;
              uVar15 = uVar15 + 1;
              *(undefined1 *)(iVar7 + 0x77c) =
                   *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x390] + 0x77a) + iVar7 + 0x66);
            } while (uVar15 != 10);
            FUN_0c0103ac(unaff_r4[5],0x14,1);
          }
        }
        if ((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
          uVar18 = FUN_0c005a3c();
          uVar15 = (uint)((ulonglong)uVar18 >> 0x20);
          uVar10 = unaff_r4[0x266];
          uVar8 = unaff_r4[0x267] + (uint)(0xffffff90 < uVar10);
          if ((uVar8 <= uVar14 && (uint)(uVar9 <= uVar10 + 0x6f) <= uVar8 - uVar14) ||
             (uVar8 = unaff_r4[0x267] + (uint)(0xffffffc3 < uVar10),
             uVar8 <= uVar15 && (uint)((uint)uVar18 <= uVar10 + 0x3c) <= uVar8 - uVar15)) {
            *(undefined1 *)(unaff_r4 + 4) = 1;
            *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
            *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
            if (unaff_r4[10] != 0) {
              func_0x0c0295c4(2,0x2009ef00,0x200a0354,(int)cRam2cd5489a);
              get_color_index();
            }
            FUN_0c006140();
          }
        }
        if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
          uVar15 = unaff_r4[0x266];
          if (uVar15 == 0 && unaff_r4[0x267] == 0) {
            uVar15 = unaff_r4[0x260];
            if (uVar15 == 0 && unaff_r4[0x261] == 0) goto LAB_0c00ee16;
            uVar10 = unaff_r4[0x261] + (uint)(0x34da3fff < uVar15) + 0x22e;
            bVar17 = uVar10 < unaff_r5 ||
                     unaff_r5 - uVar10 < (uint)(uVar15 + 0xcb25c000 <= unaff_r11);
          }
          else {
            uVar10 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar15);
            bVar17 = uVar10 < uVar14 || uVar14 - uVar10 < (uint)(uVar15 + 0x28 <= uVar9);
          }
          if (bVar17) {
            if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
              FUN_0c0103ac(unaff_r4[5],9);
            }
            func_0x0c029344(*(undefined4 *)(unaff_r4[0x390] + 0x60),
                            *(undefined4 *)(unaff_r4[0x390] + 100),1000,0);
            func_0x0c029344();
            func_0x0c0295c4(2,0x2009ef00,0x200a0371,(int)cRam2cd5489a);
            iVar7 = unaff_r4[0x390];
            *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(iVar7 + 0x60);
            *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar7 + 100);
            uVar18 = func_0x0c029344();
            *(undefined8 *)(unaff_r4[0x390] + 0x48) = uVar18;
            *(undefined1 *)(unaff_r4[0x390] + 0x26) = 0;
            *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
            *(undefined2 *)(unaff_r4 + 4) = 0;
            unaff_r4[0x38e] = 0;
            unaff_r4[0x38f] = 0;
            return;
          }
        }
LAB_0c00ee16:
        if ((*(char *)((int)unaff_r4 + 0x11) == '\0') &&
           (*(char *)((int)unaff_r4 + 0x97e) == '\x02')) {
          uVar15 = unaff_r4[0x266];
          if ((uVar15 != 0 || unaff_r4[0x267] != 0) &&
             (uVar10 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar15),
             uVar14 <= uVar10 && (uint)(uVar15 + 0x28 <= uVar9) <= uVar14 - uVar10)) {
            *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
            func_0x0c0295c4(2,0x2009ef00,0x200a03a2,(int)cRam2cd5489a);
          }
        }
        return;
      }
      if (*(char *)(unaff_r4 + 4) == '\0') {
        uVar15 = unaff_r4[0x266];
        iVar7 = unaff_r4[0x267];
        if (uVar15 != 0 || iVar7 != 0) {
          uVar18 = FUN_0c005a3c();
          uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
          uVar8 = iVar7 + (uint)(0xffffffc3 < uVar15);
          if (uVar10 < uVar8 || uVar8 - uVar10 < (uint)((uint)uVar18 <= uVar15 + 0x3c)) {
            if ((*(char *)(unaff_r4 + 3) == '\0') &&
               (uVar8 <= uVar14 && (uint)(uVar9 <= uVar15 + 0x3c) <= uVar8 - uVar14)) {
              *(undefined1 *)(unaff_r4 + 4) = 1;
              if (unaff_r4[10] != 0) {
                uVar6 = 0x200a029a;
                goto LAB_0c00e772;
              }
            }
            else if ((uVar14 - iVar7 != (uint)(uVar9 < uVar15) ||
                      (uVar14 - iVar7) - (uint)(uVar9 < uVar15) < (uint)(0x6f < uVar9 - uVar15)) &&
                    ((unaff_r4[0x264] == 0 && unaff_r4[0x265] == 0 &&
                     (*(undefined1 *)(unaff_r4 + 4) = 1, unaff_r4[10] != 0)))) {
              func_0x0c0295c4(2,0x2009ef00,0x200a02b6,(int)cRam2cd5489a);
              get_color_index();
              *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
            }
          }
          else {
            *(undefined1 *)(unaff_r4 + 4) = 1;
            if (unaff_r4[10] != 0) {
              uVar6 = 0x200a027b;
LAB_0c00e772:
              func_0x0c0295c4(2,0x2009ef00,uVar6,(int)cRam2cd5489a);
              get_color_index();
              *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
            }
          }
        }
      }
      if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
        return;
      }
      iVar13 = (int)cRam2cd5489a;
      iVar7 = func_0x0c029344();
      func_0x0c0295c4(2,0x2009ef00,0x200a02d3,iVar13);
      *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
      if (unaff_r4[0x390] != 0) {
        *(undefined1 *)(unaff_r4[0x390] + 0x26) = 1;
        iVar16 = unaff_r4[0x390];
        if (*(int *)(iVar16 + 0x40) == 0 && *(int *)(iVar16 + 0x44) == 0) {
          if ((*(int *)(iVar16 + 0x48) == 0 && *(int *)(iVar16 + 0x4c) == 0) ||
             (*(ushort *)(iVar16 + 0x77a) < 2)) goto LAB_0c00e830;
          iVar3 = func_0x0c029344(*(int *)(iVar16 + 0x48),*(int *)(iVar16 + 0x4c),1000,0);
          uVar15 = (iVar7 - iVar3 & 0xffffU) / 0x1e;
          *(undefined4 *)(iVar16 + 0x48) = 0;
          *(undefined4 *)(iVar16 + 0x4c) = 0;
          *(char *)(unaff_r4[0x390] + 0x2a) = *(char *)(unaff_r4[0x390] + 0x2a) + (char)uVar15;
        }
        else {
          iVar3 = func_0x0c029344(*(int *)(iVar16 + 0x40),*(int *)(iVar16 + 0x44),1000,0);
          uVar15 = (iVar7 - iVar3 & 0xffffU) / 0x1e;
          *(undefined4 *)(iVar16 + 0x40) = 0;
          *(undefined4 *)(iVar16 + 0x44) = 0;
          *(char *)(unaff_r4[0x390] + 0x29) = *(char *)(unaff_r4[0x390] + 0x29) + (char)uVar15;
        }
        if (uVar15 != 0) {
          func_0x0c0295c4(2,0x2009ef00,0x200a02f8,iVar13);
        }
      }
LAB_0c00e830:
      if (*(char *)((int)unaff_r4 + 0x97e) == '\x03') {
        if ((*(char *)(unaff_r4 + 4) == '\0') &&
           (lVar19 = func_0x0c029344(unaff_r4[0x262],unaff_r4[0x263],0xf8475800,0xd),
           lVar19 = (lVar19 - *(longlong *)(unaff_r4 + 0x266)) + -0x3d,
           uVar14 = (uint)((ulonglong)lVar19 >> 0x20),
           uVar14 == 0 && (0x31 < (uint)lVar19) <= uVar14)) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            func_0x0c0295c4(2,0x2009ef00,0x200a031e,iVar13);
            get_color_index();
            *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
          }
        }
        else {
          *(undefined1 *)(unaff_r4 + 4) = 0;
        }
        *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
      }
      else {
        if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
          return;
        }
        if (*(char *)(unaff_r4 + 4) == '\0') {
          uVar15 = unaff_r4[0x266];
          if ((uVar15 != 0 || unaff_r4[0x267] != 0) &&
             (uVar14 = uVar14 - unaff_r4[0x267],
             uVar14 == uVar9 < uVar15 && (uint)(0x6f < uVar9 - uVar15) <= uVar14 - (uVar9 < uVar15))
             ) {
            func_0x0c0295c4(2,0x2009ef00,0x200a033c,iVar13);
            *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
            return;
          }
        }
        *(undefined1 *)(unaff_r4 + 4) = 0;
      }
      bVar17 = false;
      pcVar12 = (char *)(unaff_r4 + 0xca);
      puVar11 = unaff_r4 + 0x24;
      do {
        puVar1 = puVar11 + 2;
        if ((uint)unaff_r4[0x19] <= puVar11[3] &&
            (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - puVar11[3]) {
          FUN_0c0103ac(unaff_r4[5],0);
          if (!bVar17) {
            FUN_0c0103ac(unaff_r4[5],0xc,1);
            FUN_0c0103ac(unaff_r4[5],0xd,1);
            FUN_0c0103ac(unaff_r4[5],0x12,1);
          }
          if (*pcVar12 != '\0') {
            FUN_0c0103ac(unaff_r4[5],10,0);
          }
          if (pcVar12[0x8c] != '\0') {
            FUN_0c0103ac(unaff_r4[5],0xb,0);
          }
          uVar14 = puVar11[3];
          unaff_r4[0x18] = *puVar1;
          unaff_r4[0x19] = uVar14;
          FUN_0c0103ac(unaff_r4[5],9);
          bVar17 = true;
        }
        pcVar12 = pcVar12 + 1;
        puVar11 = puVar1;
      } while (puVar1 != unaff_r4 + 0x2a);
      return;
    }
    in_s15 = unaff_r4[unaff_r8 + param_2 + 0x2fb];
    in_lr = param_2 - unaff_r6;
  } while( true );
}


