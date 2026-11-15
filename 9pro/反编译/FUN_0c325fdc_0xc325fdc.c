//  @ 0xc325fdc  (thumb)

void FUN_0c325fdc(undefined2 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  undefined8 uVar18;
  undefined2 uStack_5a;
  undefined2 auStack_58 [2];
  int iStack_54;
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char cStack_3d;
  undefined1 auStack_3c [4];
  ushort uStack_38;
  undefined1 uStack_35;
  undefined1 uStack_34;
  
  piVar13 = piRam200d52f0;
  do {
    uStack_5a = param_1;
    if (piVar13 == (int *)0x0) {
LAB_0c325ffc:
      iVar9 = 0x12;
LAB_0c32611c:
      func_0x0c32a64c(param_4,param_3,iVar9);
      return;
    }
    if ((char)piVar13[4] == *(char *)((int)param_4 + 0xe)) {
      if (param_3 == 0xf0) {
        uVar14 = *(ushort *)((int)piVar13 + 0xe);
        uVar17 = uVar14 & 0x80;
        *(ushort *)((int)piVar13 + 0xe) = uVar14 & 0xbf;
        if ((uVar14 & 0x80) == 0) {
          if (*(int *)(*piVar13 + 0x18) << 0x13 < 0) {
            func_0x0c4349c0(auStack_58,uVar17,0x10);
            uVar16 = (uint)*(byte *)(piVar13 + 4);
            auStack_58[0] = 0x10;
            iVar15 = *piVar13;
            iStack_54 = uVar16 + 0x400000;
            iVar9 = func_0x0c06674e(iVar15 + 4,0x2c6f7ffc,0xc);
            uVar14 = uVar17;
            if ((iVar9 == 0) && (iVar9 = func_0x0c06674e(iVar15 + 0x12,0x2c6f800a,2), iVar9 == 0)) {
              uVar14 = *(ushort *)(iVar15 + 0x10);
            }
            uStack_50 = uVar14;
            uStack_4e = func_0x0c32a3c8(uVar16,*(undefined1 *)piVar13[2]);
            iVar9 = func_0x0c32a3f4(uVar16,0xff);
            uStack_4c = uVar17;
            if (iVar9 != 0) {
              uStack_4c = *(ushort *)(iVar9 + 2);
            }
            puVar3 = &uStack_48;
            puVar4 = (undefined4 *)0x2c6f7fb0;
            do {
              puVar11 = puVar4;
              puVar10 = puVar3;
              uVar8 = puVar11[1];
              *puVar10 = *puVar11;
              puVar10[1] = uVar8;
              puVar3 = puVar10 + 2;
              puVar4 = puVar11 + 2;
            } while (puVar11 + 2 != (undefined4 *)0x2c6f7fc0);
            uVar1 = *(undefined1 *)(puVar11 + 3);
            puVar10[2] = uRam2c6f7fc0;
            *(undefined1 *)(puVar10 + 3) = uVar1;
            uVar8 = func_0x0c31a620(uVar16 + 0x400000,uVar14,0,0,0);
            if ((uStack_4c == 0) || (uStack_4c <= uStack_4e)) {
              uStack_48._1_1_ = uStack_48._1_1_ + -6;
              cStack_3d = cStack_3d + -6;
              uVar12 = 0xf;
            }
            else {
              uStack_34 = (undefined1)uStack_4c;
              uVar12 = 0x15;
              uStack_35 = (undefined1)(uStack_4c >> 8);
              uStack_38 = (ushort)((uStack_4e & 0xff) << 8) | uStack_4e >> 8;
            }
            func_0x0c31a32e(uVar8,4,0,uVar12,&uStack_48);
            func_0x0c31a3f8(uVar8,6);
            func_0x0c31a3f8(uVar8,9);
            uVar8 = func_0x0c31a4c0(uVar8);
            iStack_54 = uVar8;
            if (uStack_50 == 0) {
              uVar12 = func_0x0c30e954(8);
              func_0x0c31a41a(uVar12,uVar8);
              puVar6 = (undefined1 *)func_0x0c31a32e(uVar12,1,0,0x13,0);
              *puVar6 = 0x35;
              puVar6[1] = 0x11;
              puVar6[2] = 0x1c;
              func_0x0c30ea40(puVar6 + 3,*piVar13 + 4,0x10);
              func_0x0c31a4c0(uVar12);
            }
          }
          if (pcRam200d5248 != (code *)0x0) {
            (*pcRam200d5248)(0,*piVar13,(short)piVar13[3]);
          }
        }
        else {
          func_0x0c30ea04(0x200d52f0,piVar13);
          FUN_0c321c60(piVar13);
        }
      }
      else {
        uVar18 = func_0x0c4717e8(uRam200d5300,8,2,&uStack_5a);
        iVar9 = (int)uVar18;
        if (iVar9 != 0) {
          if (param_3 == 0xf1) {
            if (pcRam200d5258 == (code *)0x0) {
              iVar9 = 6;
            }
            else if (((*piVar13 == 0) ||
                     (uVar16 = (uint)*(byte *)((int)param_4 + 0xf),
                     *(byte *)((int)piVar13 + 0x11) < uVar16)) ||
                    (uVar7 = (uint)*(byte *)(piVar13[1] + uVar16 + -1),
                    *(ushort *)(piVar13 + 3) <= uVar7)) {
              iVar9 = 10;
            }
            else {
              iVar15 = *piVar13 + uVar7 * 0x20;
              uVar2 = *(undefined2 *)(iVar9 + 8);
              if (((*(char *)(iVar15 + 0x14) != '\x04') ||
                  (iVar5 = func_0x0c06674e(iVar15 + 4,0x2c6f7ffc,0xc), iVar5 != 0)) ||
                 ((iVar5 = func_0x0c06674e(iVar15 + 0x12,0x2c6f800a,2), iVar5 != 0 ||
                  (*(short *)(iVar15 + 0x10) != 0x2902)))) {
                iVar15 = FUN_0c321d9c(piVar13,param_2,uVar2,0,param_4);
                (*pcRam200d5258)(iVar9,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 0x10));
                return;
              }
              uVar8 = FUN_0c31eecc(piVar13,uVar16);
              iVar9 = func_0x0c32a6cc(param_4,0xf1,uVar2,uVar8);
              if (iVar9 == 0xc0) {
                return;
              }
            }
          }
          else if (param_3 - 0xf2U < 2) {
            if (pcRam200d525c == (code *)0x0) {
              iVar9 = 6;
            }
            else {
              if (((*piVar13 != 0) &&
                  ((uint)*(byte *)((int)param_4 + 0xf) <= (uint)*(byte *)((int)piVar13 + 0x11))) &&
                 ((ushort)*(byte *)(piVar13[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1) <
                  *(ushort *)(piVar13 + 3))) {
                iVar15 = FUN_0c321d9c(piVar13,param_2,*(undefined2 *)(iVar9 + 8),1,param_4);
                (*pcRam200d525c)(iVar9,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 0x10),
                                 *param_4,*(undefined2 *)((int)param_4 + 6),
                                 *(undefined2 *)(param_4 + 1));
                return;
              }
              iVar9 = 10;
            }
            if (*(short *)(param_4 + 2) == 0) {
              func_0x0c070790(*param_4,(int)((ulonglong)uVar18 >> 0x20),iVar9);
              func_0x0c070790(param_4);
              return;
            }
          }
          else {
            iVar9 = 0;
          }
          goto LAB_0c32611c;
        }
      }
      goto LAB_0c325ffc;
    }
    piVar13 = (int *)piVar13[-1];
  } while( true );
}


