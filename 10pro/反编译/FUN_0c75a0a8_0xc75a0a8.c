// FUN_0c75a0a8 @ 0xc75a0a8  (thumb)

void FUN_0c75a0a8(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 extraout_r1;
  uint uVar9;
  undefined4 extraout_r1_00;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  
  piVar12 = piRam2013c2c4;
  uStack_3a = param_1;
  if (piRam2013c2c4 != (int *)0x0) {
    do {
      if ((char)piVar12[4] == *(char *)((int)param_4 + 0xe)) {
        if (param_3 == 0xf0) {
          uVar1 = *(ushort *)((int)piVar12 + 0xe);
          uVar9 = uVar1 & 0x80;
          *(ushort *)((int)piVar12 + 0xe) = uVar1 & 0xbf;
          if ((uVar1 & 0x80) == 0) {
            iVar10 = *piVar12;
            if (*(int *)(iVar10 + 0x18) << 0x13 < 0) {
              sStack_30 = 0;
              uStack_36 = (undefined2)uVar9;
              uStack_38 = 0x10;
              bVar2 = *(byte *)(piVar12 + 4);
              uStack_34 = bVar2 + 0x400000;
              uStack_2e = uVar9;
              uStack_2a = uStack_36;
              iVar11 = FUN_0c130b48(iVar10 + 4,0x2cda0468,0xc);
              if (((iVar11 == 0) && (*(char *)(iVar10 + 0x12) == cRam2cda0476)) &&
                 (*(char *)(iVar10 + 0x13) == cRam2cda0477)) {
                uVar9 = (uint)*(ushort *)(iVar10 + 0x10);
              }
              sStack_30 = (short)uVar9;
              uVar3 = FUN_0c764824((uint)bVar2,*(undefined1 *)piVar12[2]);
              uStack_2e = CONCAT22(uStack_2e._2_2_,uVar3);
              uVar3 = FUN_0c764830((char)piVar12[4]);
              uStack_2e = CONCAT22(uVar3,(undefined2)uStack_2e);
              FUN_0c74ad4c(0,&uStack_38);
              if (sStack_30 == 0) {
                uVar7 = FUN_0c74853c(uStack_34);
                puVar8 = (undefined2 *)FUN_0c748244(uVar7,1,0,0x13,0);
                *(undefined1 *)(puVar8 + 1) = 0x1c;
                *puVar8 = 0x1135;
                FUN_0c72c2d4((int)puVar8 + 3,*piVar12 + 4,0x10);
                FUN_0c748648(uVar7);
              }
            }
            if (pcRam2013c21c != (code *)0x0) {
              (*pcRam2013c21c)(0,*piVar12,(short)piVar12[3]);
            }
          }
          else {
            FUN_0c72af30(0x2013c2c4,piVar12);
            FUN_0c7593f0(piVar12);
          }
          goto LAB_0c75a164;
        }
        iVar10 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_3a);
        if (iVar10 == 0) {
          FUN_0c72a0f0(0x2cc81e98,param_3,uStack_3a);
          goto LAB_0c75a164;
        }
        if (param_3 != 0xf1) {
          if (param_3 - 0xf2U < 2) {
            if (pcRam2013c230 == (code *)0x0) {
              FUN_0c72a0f0(0x2cc81e64);
              iVar10 = 6;
              uVar7 = extraout_r1_00;
            }
            else {
              if (((*piVar12 != 0) &&
                  ((uint)*(byte *)((int)param_4 + 0xf) <= (uint)*(byte *)((int)piVar12 + 0x11))) &&
                 ((ushort)*(byte *)(piVar12[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1) <
                  *(ushort *)(piVar12 + 3))) {
                uVar3 = *(undefined2 *)(iVar10 + 8);
                puVar6 = (undefined4 *)FUN_0c72add4(0x18);
                puVar6[3] = piVar12;
                iVar11 = iRam2013c13c;
                iRam2013c13c = iRam2013c13c + 1;
                *puVar6 = 1;
                puVar6[1] = iVar11;
                puVar6[2] = param_4;
                bVar2 = *(byte *)(piVar12[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1);
                iVar11 = *piVar12;
                *(undefined2 *)(puVar6 + 5) = param_2;
                puVar6[4] = iVar11 + (uint)bVar2 * 0x20;
                *(undefined2 *)((int)puVar6 + 0x16) = uVar3;
                FUN_0c72adf0(0x2013c2cc,puVar6);
                (*pcRam2013c230)(iVar10,puVar6[1],puVar6[4],*param_4,
                                 *(undefined2 *)((int)param_4 + 6),*(undefined2 *)(param_4 + 1));
                return;
              }
              FUN_0c72a0f0(0x2cc81dec);
              iVar10 = 10;
              uVar7 = extraout_r1;
            }
            if (*(short *)(param_4 + 2) == 0) {
              status_init(*param_4,uVar7,iVar10);
              status_init(param_4);
              return;
            }
          }
          else {
            iVar10 = 0;
          }
          goto LAB_0c75a166;
        }
        if (pcRam2013c22c == (code *)0x0) {
          FUN_0c72a0f0(0x2cc81e30);
          iVar10 = 6;
          goto LAB_0c75a166;
        }
        iVar11 = *piVar12;
        uVar9 = (uint)*(byte *)((int)param_4 + 0xf);
        if ((iVar11 != 0) && (uVar9 <= *(byte *)((int)piVar12 + 0x11))) {
          iVar4 = piVar12[1];
          uVar13 = (uint)*(byte *)(iVar4 + uVar9 + -1);
          if (uVar13 < *(ushort *)(piVar12 + 3)) {
            iVar14 = iVar11 + uVar13 * 0x20;
            uVar3 = *(undefined2 *)(iVar10 + 8);
            if ((((*(char *)(iVar14 + 0x14) != '\x04') ||
                 (iVar5 = FUN_0c130b48(iVar14 + 4,0x2cda0468,0xc), iVar5 != 0)) ||
                (*(char *)(iVar14 + 0x12) != cRam2cda0476)) ||
               ((*(char *)(iVar14 + 0x13) != cRam2cda0477 || (*(short *)(iVar14 + 0x10) != 0x2902)))
               ) {
              puVar6 = (undefined4 *)FUN_0c72add4(0x18);
              puVar6[3] = piVar12;
              iVar11 = iRam2013c13c;
              iRam2013c13c = iRam2013c13c + 1;
              *puVar6 = 0;
              puVar6[1] = iVar11;
              puVar6[2] = param_4;
              bVar2 = *(byte *)(piVar12[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1);
              iVar11 = *piVar12;
              *(undefined2 *)(puVar6 + 5) = param_2;
              puVar6[4] = iVar11 + (uint)bVar2 * 0x20;
              *(undefined2 *)((int)puVar6 + 0x16) = uVar3;
              FUN_0c72adf0(0x2013c2cc,puVar6);
              (*pcRam2013c22c)(iVar10,puVar6[1],puVar6[4]);
              return;
            }
            iVar10 = *(int *)(iVar11 + (uint)*(byte *)(iVar4 + uVar9 + -2) * 0x20 + 0x18);
            uVar9 = (uint)(iVar10 << 0x1b) >> 0x1f;
            if (iVar10 << 0x1a < 0) {
              uVar9 = uVar9 | 2;
            }
            iVar10 = FUN_0c764890(param_4,0xf1,uVar3,uVar9);
            if (iVar10 == 0xc0) {
              return;
            }
            goto LAB_0c75a166;
          }
        }
        FUN_0c72a0f0(0x2cc81dec,uVar9,(uint)*(byte *)((int)piVar12 + 0x11),
                     (uint)*(ushort *)(piVar12 + 3));
        iVar10 = 10;
        goto LAB_0c75a166;
      }
      piVar12 = (int *)piVar12[-1];
    } while (piVar12 != (int *)0x0);
  }
  FUN_0c72a0f0(0x2cc81edc,param_3);
LAB_0c75a164:
  iVar10 = 0x12;
LAB_0c75a166:
  FUN_0c76438c(param_4,param_3,iVar10);
  return;
}


