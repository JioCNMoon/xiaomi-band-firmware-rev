// FUN_0c619dec @ 0xc619dec  (thumb)

int FUN_0c619dec(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  int aiStack_20 [3];
  
  uVar10 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = FUN_0c616d18();
  uVar2 = FUN_0c619a44(uVar10,0x2cc051cc,uVar2);
  uVar15 = FUN_0c61865c(param_1,uVar2);
  piVar3 = (int *)uVar15;
  *(int *)(&stack0xfffffff8 + (int)((ulonglong)uVar15 >> 0x20)) = param_1;
  iVar9 = *piVar3;
  iVar11 = *(int *)(iVar9 + 0xc);
  aiStack_20[1] = param_1;
  aiStack_20[2] = uVar10;
  if (*(char *)((int)piVar3 + 0x33) != -1) {
    iVar4 = FUN_0c618770(*(undefined4 *)(piVar3[2] + 0x34),*(undefined4 *)(iVar9 + 0x3c),
                         *(char *)((int)piVar3 + 0x33),iVar9 + 0xc,8,0xff,0x2cc051d8);
    *(int *)(iVar9 + 0x3c) = iVar4;
    if (iVar11 < *(int *)(iVar9 + 0xc)) {
      *(undefined4 *)(iVar4 + iVar11 * 8) = 0;
      iVar11 = iVar11 + 1;
      if (iVar11 < *(int *)(iVar9 + 0xc)) {
        do {
          *(undefined4 *)(*(int *)(iVar9 + 0x3c) + iVar11 * 8) = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar9 + 0xc));
      }
      iVar4 = *(int *)(iVar9 + 0x3c);
    }
    bVar1 = *(byte *)((int)piVar3 + 0x33);
    *(byte *)((int)piVar3 + 0x33) = bVar1 + 1;
    return iVar4 + (uint)bVar1 * 8;
  }
  pbVar5 = (byte *)0x2cc051d8;
  uVar15 = btn_on_click(piVar3,0xff);
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  piVar3 = (int *)uVar15;
  *(int **)((int)aiStack_20 + param_4) = piVar3;
  if (piVar3 == (int *)0x0) {
    pbVar5[0x10] = 0xff;
    pbVar5[0x11] = 0xff;
    pbVar5[0x12] = 0xff;
    pbVar5[0x13] = 0xff;
    pbVar5[0x14] = 0xff;
    pbVar5[0x15] = 0xff;
    pbVar5[0x16] = 0xff;
    pbVar5[0x17] = 0xff;
    *pbVar5 = 0;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    iVar11 = 0;
  }
  else {
    uVar13 = *(byte *)((int)piVar3 + 0x32) - 1;
    if (*(byte *)((int)piVar3 + 0x32) != 0) {
      iVar12 = piVar3[10];
      iVar14 = **(int **)(piVar3[2] + 0x44) + (uVar13 + iVar12) * 0x18;
      do {
        if (iVar4 == *(int *)(iVar14 + 0x10)) {
          if (*(char *)(iVar14 + 9) == '\x03') {
            pbVar5[0x10] = 0xff;
            pbVar5[0x11] = 0xff;
            pbVar5[0x12] = 0xff;
            pbVar5[0x13] = 0xff;
            pbVar5[0x14] = 0xff;
            pbVar5[0x15] = 0xff;
            pbVar5[0x16] = 0xff;
            pbVar5[0x17] = 0xff;
            *(uint *)(pbVar5 + 8) = iVar12 + uVar13;
            *pbVar5 = 0xb;
            return -1;
          }
          pbVar5[0x10] = 0xff;
          pbVar5[0x11] = 0xff;
          pbVar5[0x12] = 0xff;
          pbVar5[0x13] = 0xff;
          pbVar5[0x14] = 0xff;
          pbVar5[0x15] = 0xff;
          pbVar5[0x16] = 0xff;
          pbVar5[0x17] = 0xff;
          *pbVar5 = 9;
          *(short *)(pbVar5 + 10) = (short)uVar13;
          iVar11 = piVar3[10];
          pbVar5[8] = *(byte *)(**(int **)(piVar3[2] + 0x44) + (uVar13 + iVar11) * 0x18 + 10);
          if (param_4 != 0) {
            return iVar11;
          }
          piVar7 = (int *)piVar3[3];
          bVar1 = *(byte *)(piVar7 + 3);
          while ((uVar13 & 0xffff) < (uint)bVar1) {
            piVar7 = (int *)*piVar7;
            bVar1 = *(byte *)(piVar7 + 3);
          }
          *(undefined1 *)((int)piVar7 + 0xd) = 1;
          *(undefined1 *)((int)piVar3 + 0x36) = 1;
          return iVar11;
        }
        uVar13 = uVar13 - 1;
        iVar14 = iVar14 + -0x18;
      } while (uVar13 != 0xffffffff);
    }
    uVar13 = 0;
    if (*(byte *)((int)piVar3 + 0x33) != 0) {
      do {
        if (iVar4 == *(int *)(*(int *)(*piVar3 + 0x3c) + uVar13 * 8)) goto LAB_0c619f5e;
        uVar13 = uVar13 + 1;
      } while (*(byte *)((int)piVar3 + 0x33) != uVar13);
    }
    iVar11 = FUN_0c619e88(piVar3[1],iVar4,pbVar5,0,param_4,iVar9,uVar10,iVar11,aiStack_20);
    if (*pbVar5 - 9 < 2) {
      piVar7 = (int *)FUN_0c619e10(piVar3);
      piVar8 = (int *)piVar3[1];
      if (*pbVar5 == 9) {
        *(undefined1 *)(piVar7 + 1) = 1;
        *(byte *)((int)piVar7 + 5) = pbVar5[8];
        uVar6 = *(undefined1 *)
                 (**(int **)(piVar8[2] + 0x44) +
                  ((uint)*(ushort *)(pbVar5 + 10) + piVar8[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar7 + 1) = 0;
        *(char *)((int)piVar7 + 5) = (char)*(undefined4 *)(pbVar5 + 8);
        uVar6 = *(undefined1 *)(*(int *)(*piVar8 + 0x3c) + *(int *)(pbVar5 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar7 + 6) = uVar6;
      *piVar7 = iVar4;
      if (((int)((uint)*(byte *)(*piVar3 + 5) << 0x1a) < 0) && ((*(byte *)(iVar4 + 5) & 0x18) != 0))
      {
        FUN_0c616200(*(undefined4 *)(piVar3[2] + 0x34),*piVar3,iVar4);
      }
      uVar13 = *(byte *)((int)piVar3 + 0x33) - 1;
LAB_0c619f5e:
      pbVar5[0x10] = 0xff;
      pbVar5[0x11] = 0xff;
      pbVar5[0x12] = 0xff;
      pbVar5[0x13] = 0xff;
      pbVar5[0x14] = 0xff;
      pbVar5[0x15] = 0xff;
      pbVar5[0x16] = 0xff;
      pbVar5[0x17] = 0xff;
      *(uint *)(pbVar5 + 8) = uVar13;
      *pbVar5 = 10;
      return -1;
    }
  }
  return iVar11;
}


