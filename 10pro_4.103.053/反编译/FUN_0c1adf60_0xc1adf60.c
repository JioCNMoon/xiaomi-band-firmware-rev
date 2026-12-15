// FUN_0c1adf60 @ 0xc1adf60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c1ae02c) overlaps instruction at (ram,0x0c1ae02a)
    */

int FUN_0c1adf60(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_r5;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  undefined8 uVar16;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 **ppuStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  puVar12 = (undefined4 *)auStack_28;
  piVar8 = *(int **)(param_1 + 0x44);
  iVar10 = *(int *)(param_1 + 0x30);
  piVar6 = (int *)((piVar8[1] + 1) - *(int *)(iVar10 + 0x28));
  piVar2 = *(int **)(param_1 + 0x34);
  if ((int)piVar6 < 0xc9) {
    uVar13 = 0xffff;
    in_r12 = 0x18;
    unaff_r8 = 0x2cbbd530;
    piVar6 = piVar8;
    iVar11 = iVar10;
LAB_0c1adf88:
    iVar10 = *piVar6;
    puVar12[1] = uVar13;
    puVar12[2] = unaff_r8;
    *puVar12 = in_r12;
    iVar10 = FUN_0c1ac8fc(piVar2,iVar10);
    iVar7 = piVar8[1];
    *piVar8 = iVar10;
    piVar8[1] = iVar7 + 1;
    iVar10 = iVar10 + iVar7 * 0x18;
    *(undefined1 *)(iVar10 + 9) = 0;
    *(int *)(iVar10 + 0x10) = param_2;
    return (piVar8[1] + -1) - *(int *)(iVar11 + 0x28);
  }
  cVar15 = '\0';
  uVar13 = 0xc1adfc9;
  iStack_44 = FUN_0c1adf14(iVar10,200,0x2cbbd530);
  if (cVar15 == '\0') {
    iVar11 = iVar10 >> 0x20;
  }
  else {
    cVar15 = (int)piVar8 + -0xbb < 0;
    uVar9 = *(undefined4 *)(iStack_44 + 0x34);
    puStack_30 = &stack0xffffffe8;
    uStack_2c = uVar13;
    uVar13 = FUN_0c1aae90();
    uVar13 = FUN_0c1adc20(uVar9,0x2cbbd584,uVar13);
    uVar14 = 0xc1adfeb;
    unaff_r5 = (undefined4 *)FUN_0c1ac7e8(iStack_44,uVar13);
    if (cVar15 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar12 = &uStack_58;
    uVar3 = (uint)*(byte *)((int)unaff_r5 + 0x33);
    piVar8 = (int *)*unaff_r5;
    cVar15 = (int)(uVar3 - 0xff) < 0;
    iVar11 = piVar8[3];
    uStack_40 = uVar9;
    iStack_3c = iVar10;
    ppuStack_38 = &puStack_30;
    uStack_34 = uVar14;
    if (uVar3 == 0xff) {
      pbVar4 = (byte *)0x2cbbd590;
      uVar13 = 0xc1ae063;
      uVar16 = FUN_0c1adf14(unaff_r5,0xff);
      param_2 = (int)((ulonglong)uVar16 >> 0x20);
      piVar2 = (int *)uVar16;
      if (cVar15 != '\0') {
        if (piVar2 == (int *)0x0) {
          pbVar4[0x10] = 0xff;
          pbVar4[0x11] = 0xff;
          pbVar4[0x12] = 0xff;
          pbVar4[0x13] = 0xff;
          pbVar4[0x14] = 0xff;
          pbVar4[0x15] = 0xff;
          pbVar4[0x16] = 0xff;
          pbVar4[0x17] = 0xff;
          *pbVar4 = 0;
          pbVar4[8] = 0;
          pbVar4[9] = 0;
          pbVar4[10] = 0;
          pbVar4[0xb] = 0;
          iVar10 = 0;
        }
        else {
          uVar3 = *(byte *)((int)piVar2 + 0x32) - 1;
          if (*(byte *)((int)piVar2 + 0x32) != 0) {
            iVar10 = piVar2[10];
            iVar7 = **(int **)(piVar2[2] + 0x44) + (uVar3 + iVar10) * 0x18;
            do {
              if (param_2 == *(int *)(iVar7 + 0x10)) {
                if (*(char *)(iVar7 + 9) == '\x03') {
                  pbVar4[0x10] = 0xff;
                  pbVar4[0x11] = 0xff;
                  pbVar4[0x12] = 0xff;
                  pbVar4[0x13] = 0xff;
                  pbVar4[0x14] = 0xff;
                  pbVar4[0x15] = 0xff;
                  pbVar4[0x16] = 0xff;
                  pbVar4[0x17] = 0xff;
                  *(uint *)(pbVar4 + 8) = iVar10 + uVar3;
                  *pbVar4 = 0xb;
                  return -1;
                }
                pbVar4[0x10] = 0xff;
                pbVar4[0x11] = 0xff;
                pbVar4[0x12] = 0xff;
                pbVar4[0x13] = 0xff;
                pbVar4[0x14] = 0xff;
                pbVar4[0x15] = 0xff;
                pbVar4[0x16] = 0xff;
                pbVar4[0x17] = 0xff;
                *pbVar4 = 9;
                *(short *)(pbVar4 + 10) = (short)uVar3;
                iVar10 = piVar2[10];
                pbVar4[8] = *(byte *)(**(int **)(piVar2[2] + 0x44) + (uVar3 + iVar10) * 0x18 + 10);
                if (piVar6 != (int *)0x0) {
                  return iVar10;
                }
                piVar6 = (int *)piVar2[3];
                bVar1 = *(byte *)(piVar6 + 3);
                while ((uVar3 & 0xffff) < (uint)bVar1) {
                  piVar6 = (int *)*piVar6;
                  bVar1 = *(byte *)(piVar6 + 3);
                }
                *(undefined1 *)((int)piVar6 + 0xd) = 1;
                *(undefined1 *)((int)piVar2 + 0x36) = 1;
                return iVar10;
              }
              uVar3 = uVar3 - 1;
              iVar7 = iVar7 + -0x18;
            } while (uVar3 != 0xffffffff);
          }
          uVar3 = 0;
          if (*(byte *)((int)piVar2 + 0x33) != 0) {
            do {
              if (param_2 == *(int *)(*(int *)(*piVar2 + 0x3c) + uVar3 * 8)) goto LAB_0c1ae13e;
              uVar3 = uVar3 + 1;
            } while (*(byte *)((int)piVar2 + 0x33) != uVar3);
          }
          iVar10 = FUN_0c1ae068(piVar2[1],param_2,pbVar4,0,piVar6,piVar8,uVar9,iVar11,auStack_48);
          if (*pbVar4 - 9 < 2) {
            piVar6 = (int *)FUN_0c1adff0(piVar2);
            piVar8 = (int *)piVar2[1];
            if (*pbVar4 == 9) {
              *(undefined1 *)(piVar6 + 1) = 1;
              *(byte *)((int)piVar6 + 5) = pbVar4[8];
              uVar5 = *(undefined1 *)
                       (**(int **)(piVar8[2] + 0x44) +
                        ((uint)*(ushort *)(pbVar4 + 10) + piVar8[10]) * 0x18 + 9);
            }
            else {
              *(undefined1 *)(piVar6 + 1) = 0;
              *(char *)((int)piVar6 + 5) = (char)*(undefined4 *)(pbVar4 + 8);
              uVar5 = *(undefined1 *)(*(int *)(*piVar8 + 0x3c) + *(int *)(pbVar4 + 8) * 8 + 6);
            }
            *(undefined1 *)((int)piVar6 + 6) = uVar5;
            *piVar6 = param_2;
            if (((int)((uint)*(byte *)(*piVar2 + 5) << 0x1a) < 0) &&
               ((*(byte *)(param_2 + 5) & 0x18) != 0)) {
              FUN_0c1aa380(*(undefined4 *)(piVar2[2] + 0x34),*piVar2,param_2);
            }
            uVar3 = *(byte *)((int)piVar2 + 0x33) - 1;
LAB_0c1ae13e:
            pbVar4[0x10] = 0xff;
            pbVar4[0x11] = 0xff;
            pbVar4[0x12] = 0xff;
            pbVar4[0x13] = 0xff;
            pbVar4[0x14] = 0xff;
            pbVar4[0x15] = 0xff;
            pbVar4[0x16] = 0xff;
            pbVar4[0x17] = 0xff;
            *(uint *)(pbVar4 + 8) = uVar3;
            *pbVar4 = 10;
            return -1;
          }
        }
        return iVar10;
      }
      goto LAB_0c1adf88;
    }
    uStack_58 = 8;
    uStack_54 = 0xff;
    uStack_50 = 0x2cbbd590;
    iStack_44 = FUN_0c1ac8fc(*(undefined4 *)(unaff_r5[2] + 0x34),piVar8[0xf],uVar3,piVar8 + 3);
    piVar8[0xf] = iStack_44;
    if (piVar8[3] <= iVar11) goto LAB_0c1ae046;
  }
  *(undefined4 *)(iStack_44 + iVar11 * 8) = 0;
  iVar11 = iVar11 + 1;
  if (iVar11 < piVar8[3]) {
    do {
      *(undefined4 *)(piVar8[0xf] + iVar11 * 8) = 0;
      iVar11 = iVar11 + 1;
    } while (iVar11 < piVar8[3]);
  }
  iStack_44 = piVar8[0xf];
LAB_0c1ae046:
  bVar1 = *(byte *)((int)unaff_r5 + 0x33);
  *(byte *)((int)unaff_r5 + 0x33) = bVar1 + 1;
  return iStack_44 + (uint)bVar1 * 8;
}


