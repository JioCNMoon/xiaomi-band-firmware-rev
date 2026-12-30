// FUN_0c619d80 @ 0xc619d80  (thumb)

int FUN_0c619d80(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_r5;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar17;
  int aiStack_48 [4];
  undefined1 **ppuStack_38;
  undefined4 uStack_34;
  undefined1 *apuStack_30 [6];
  
  piVar8 = *(int **)(param_1 + 0x44);
  iVar11 = *(int *)(param_1 + 0x30);
  iVar4 = (piVar8[1] + 1) - *(int *)(iVar11 + 0x28);
  if (iVar4 < 0xc9) {
    apuStack_30[3] = (undefined1 *)0xffff;
    apuStack_30[4] = (undefined1 *)0x2cc05178;
    apuStack_30[2] = (undefined1 *)0x18;
    iVar4 = FUN_0c618770(*(undefined4 *)(param_1 + 0x34),*piVar8,piVar8[1] + 1,piVar8 + 2);
    iVar5 = piVar8[1];
    *piVar8 = iVar4;
    piVar8[1] = iVar5 + 1;
    iVar4 = iVar4 + iVar5 * 0x18;
    *(undefined1 *)(iVar4 + 9) = 0;
    *(undefined4 *)(iVar4 + 0x10) = param_2;
    return (piVar8[1] + -1) - *(int *)(iVar11 + 0x28);
  }
  uVar14 = 0xc619de9;
  iVar5 = btn_on_click(iVar11,200,0x2cc05178);
  *(int *)(&stack0xffffffe8 + unaff_r5) = iVar5;
  uVar10 = *(undefined4 *)(iVar5 + 0x34);
  apuStack_30[0] = &stack0xffffffe8;
  apuStack_30[1] = (undefined1 *)uVar14;
  uVar14 = FUN_0c616d18();
  uVar14 = FUN_0c619a44(uVar10,0x2cc051cc,uVar14);
  uVar15 = 0xc619e0b;
  uVar17 = FUN_0c61865c(iVar5,uVar14);
  piVar8 = (int *)uVar17;
  *(int *)((int)((ulonglong)uVar17 >> 0x20) + (int)apuStack_30) = iVar5;
  iVar9 = *piVar8;
  iVar12 = *(int *)(iVar9 + 0xc);
  aiStack_48[1] = iVar5;
  aiStack_48[2] = uVar10;
  aiStack_48[3] = iVar11;
  ppuStack_38 = apuStack_30;
  uStack_34 = uVar15;
  if (*(char *)((int)piVar8 + 0x33) != -1) {
    iVar4 = FUN_0c618770(*(undefined4 *)(piVar8[2] + 0x34),*(undefined4 *)(iVar9 + 0x3c),
                         *(char *)((int)piVar8 + 0x33),iVar9 + 0xc,8,0xff,0x2cc051d8);
    *(int *)(iVar9 + 0x3c) = iVar4;
    if (iVar12 < *(int *)(iVar9 + 0xc)) {
      *(undefined4 *)(iVar4 + iVar12 * 8) = 0;
      iVar12 = iVar12 + 1;
      if (iVar12 < *(int *)(iVar9 + 0xc)) {
        do {
          *(undefined4 *)(*(int *)(iVar9 + 0x3c) + iVar12 * 8) = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(iVar9 + 0xc));
      }
      iVar4 = *(int *)(iVar9 + 0x3c);
    }
    bVar1 = *(byte *)((int)piVar8 + 0x33);
    *(byte *)((int)piVar8 + 0x33) = bVar1 + 1;
    return iVar4 + (uint)bVar1 * 8;
  }
  pbVar2 = (byte *)0x2cc051d8;
  uVar17 = btn_on_click(piVar8,0xff);
  iVar11 = (int)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  *(int **)((int)aiStack_48 + iVar4) = piVar8;
  if (piVar8 == (int *)0x0) {
    pbVar2[0x10] = 0xff;
    pbVar2[0x11] = 0xff;
    pbVar2[0x12] = 0xff;
    pbVar2[0x13] = 0xff;
    pbVar2[0x14] = 0xff;
    pbVar2[0x15] = 0xff;
    pbVar2[0x16] = 0xff;
    pbVar2[0x17] = 0xff;
    *pbVar2 = 0;
    pbVar2[8] = 0;
    pbVar2[9] = 0;
    pbVar2[10] = 0;
    pbVar2[0xb] = 0;
    iVar4 = 0;
  }
  else {
    uVar13 = *(byte *)((int)piVar8 + 0x32) - 1;
    if (*(byte *)((int)piVar8 + 0x32) != 0) {
      iVar5 = piVar8[10];
      iVar16 = **(int **)(piVar8[2] + 0x44) + (uVar13 + iVar5) * 0x18;
      do {
        if (iVar11 == *(int *)(iVar16 + 0x10)) {
          if (*(char *)(iVar16 + 9) == '\x03') {
            pbVar2[0x10] = 0xff;
            pbVar2[0x11] = 0xff;
            pbVar2[0x12] = 0xff;
            pbVar2[0x13] = 0xff;
            pbVar2[0x14] = 0xff;
            pbVar2[0x15] = 0xff;
            pbVar2[0x16] = 0xff;
            pbVar2[0x17] = 0xff;
            *(uint *)(pbVar2 + 8) = iVar5 + uVar13;
            *pbVar2 = 0xb;
            return -1;
          }
          pbVar2[0x10] = 0xff;
          pbVar2[0x11] = 0xff;
          pbVar2[0x12] = 0xff;
          pbVar2[0x13] = 0xff;
          pbVar2[0x14] = 0xff;
          pbVar2[0x15] = 0xff;
          pbVar2[0x16] = 0xff;
          pbVar2[0x17] = 0xff;
          *pbVar2 = 9;
          *(short *)(pbVar2 + 10) = (short)uVar13;
          iVar11 = piVar8[10];
          pbVar2[8] = *(byte *)(**(int **)(piVar8[2] + 0x44) + (uVar13 + iVar11) * 0x18 + 10);
          if (iVar4 != 0) {
            return iVar11;
          }
          piVar6 = (int *)piVar8[3];
          bVar1 = *(byte *)(piVar6 + 3);
          while ((uVar13 & 0xffff) < (uint)bVar1) {
            piVar6 = (int *)*piVar6;
            bVar1 = *(byte *)(piVar6 + 3);
          }
          *(undefined1 *)((int)piVar6 + 0xd) = 1;
          *(undefined1 *)((int)piVar8 + 0x36) = 1;
          return iVar11;
        }
        uVar13 = uVar13 - 1;
        iVar16 = iVar16 + -0x18;
      } while (uVar13 != 0xffffffff);
    }
    uVar13 = 0;
    if (*(byte *)((int)piVar8 + 0x33) != 0) {
      do {
        if (iVar11 == *(int *)(*(int *)(*piVar8 + 0x3c) + uVar13 * 8)) goto LAB_0c619f5e;
        uVar13 = uVar13 + 1;
      } while (*(byte *)((int)piVar8 + 0x33) != uVar13);
    }
    iVar4 = FUN_0c619e88(piVar8[1],iVar11,pbVar2,0,iVar4,iVar9,uVar10,iVar12,aiStack_48);
    if (*pbVar2 - 9 < 2) {
      piVar6 = (int *)FUN_0c619e10(piVar8);
      piVar7 = (int *)piVar8[1];
      if (*pbVar2 == 9) {
        *(undefined1 *)(piVar6 + 1) = 1;
        *(byte *)((int)piVar6 + 5) = pbVar2[8];
        uVar3 = *(undefined1 *)
                 (**(int **)(piVar7[2] + 0x44) +
                  ((uint)*(ushort *)(pbVar2 + 10) + piVar7[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar6 + 1) = 0;
        *(char *)((int)piVar6 + 5) = (char)*(undefined4 *)(pbVar2 + 8);
        uVar3 = *(undefined1 *)(*(int *)(*piVar7 + 0x3c) + *(int *)(pbVar2 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar6 + 6) = uVar3;
      *piVar6 = iVar11;
      if (((int)((uint)*(byte *)(*piVar8 + 5) << 0x1a) < 0) && ((*(byte *)(iVar11 + 5) & 0x18) != 0)
         ) {
        FUN_0c616200(*(undefined4 *)(piVar8[2] + 0x34),*piVar8,iVar11);
      }
      uVar13 = *(byte *)((int)piVar8 + 0x33) - 1;
LAB_0c619f5e:
      pbVar2[0x10] = 0xff;
      pbVar2[0x11] = 0xff;
      pbVar2[0x12] = 0xff;
      pbVar2[0x13] = 0xff;
      pbVar2[0x14] = 0xff;
      pbVar2[0x15] = 0xff;
      pbVar2[0x16] = 0xff;
      pbVar2[0x17] = 0xff;
      *(uint *)(pbVar2 + 8) = uVar13;
      *pbVar2 = 10;
      return -1;
    }
  }
  return iVar4;
}


