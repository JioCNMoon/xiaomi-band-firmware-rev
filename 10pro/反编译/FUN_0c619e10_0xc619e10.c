// FUN_0c619e10 @ 0xc619e10  (thumb)

int FUN_0c619e10(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_18;
  
  iVar8 = *param_1;
  iVar9 = *(int *)(iVar8 + 0xc);
  if (*(char *)((int)param_1 + 0x33) != -1) {
    iVar2 = FUN_0c618770(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar8 + 0x3c),
                         *(char *)((int)param_1 + 0x33),iVar8 + 0xc,8,0xff,0x2cc051d8);
    *(int *)(iVar8 + 0x3c) = iVar2;
    if (iVar9 < *(int *)(iVar8 + 0xc)) {
      *(undefined4 *)(iVar2 + iVar9 * 8) = 0;
      iVar9 = iVar9 + 1;
      if (iVar9 < *(int *)(iVar8 + 0xc)) {
        do {
          *(undefined4 *)(*(int *)(iVar8 + 0x3c) + iVar9 * 8) = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar8 + 0xc));
      }
      iVar2 = *(int *)(iVar8 + 0x3c);
    }
    bVar1 = *(byte *)((int)param_1 + 0x33);
    *(byte *)((int)param_1 + 0x33) = bVar1 + 1;
    return iVar2 + (uint)bVar1 * 8;
  }
  pbVar4 = (byte *)0x2cc051d8;
  uVar12 = btn_on_click(param_1,0xff);
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  *(int **)((int)&iStack_18 + param_4) = piVar3;
  if (piVar3 == (int *)0x0) {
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
    iVar8 = 0;
  }
  else {
    uVar10 = *(byte *)((int)piVar3 + 0x32) - 1;
    if (*(byte *)((int)piVar3 + 0x32) != 0) {
      iVar2 = piVar3[10];
      iVar11 = **(int **)(piVar3[2] + 0x44) + (uVar10 + iVar2) * 0x18;
      do {
        if (iVar9 == *(int *)(iVar11 + 0x10)) {
          if (*(char *)(iVar11 + 9) == '\x03') {
            pbVar4[0x10] = 0xff;
            pbVar4[0x11] = 0xff;
            pbVar4[0x12] = 0xff;
            pbVar4[0x13] = 0xff;
            pbVar4[0x14] = 0xff;
            pbVar4[0x15] = 0xff;
            pbVar4[0x16] = 0xff;
            pbVar4[0x17] = 0xff;
            *(uint *)(pbVar4 + 8) = iVar2 + uVar10;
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
          *(short *)(pbVar4 + 10) = (short)uVar10;
          iVar9 = piVar3[10];
          pbVar4[8] = *(byte *)(**(int **)(piVar3[2] + 0x44) + (uVar10 + iVar9) * 0x18 + 10);
          if (param_4 != 0) {
            return iVar9;
          }
          piVar6 = (int *)piVar3[3];
          bVar1 = *(byte *)(piVar6 + 3);
          while ((uVar10 & 0xffff) < (uint)bVar1) {
            piVar6 = (int *)*piVar6;
            bVar1 = *(byte *)(piVar6 + 3);
          }
          *(undefined1 *)((int)piVar6 + 0xd) = 1;
          *(undefined1 *)((int)piVar3 + 0x36) = 1;
          return iVar9;
        }
        uVar10 = uVar10 - 1;
        iVar11 = iVar11 + -0x18;
      } while (uVar10 != 0xffffffff);
    }
    uVar10 = 0;
    if (*(byte *)((int)piVar3 + 0x33) != 0) {
      do {
        if (iVar9 == *(int *)(*(int *)(*piVar3 + 0x3c) + uVar10 * 8)) goto LAB_0c619f5e;
        uVar10 = uVar10 + 1;
      } while (*(byte *)((int)piVar3 + 0x33) != uVar10);
    }
    iVar8 = FUN_0c619e88(piVar3[1],iVar9,pbVar4,0,param_4,iVar8);
    if (*pbVar4 - 9 < 2) {
      piVar6 = (int *)FUN_0c619e10(piVar3);
      piVar7 = (int *)piVar3[1];
      if (*pbVar4 == 9) {
        *(undefined1 *)(piVar6 + 1) = 1;
        *(byte *)((int)piVar6 + 5) = pbVar4[8];
        uVar5 = *(undefined1 *)
                 (**(int **)(piVar7[2] + 0x44) +
                  ((uint)*(ushort *)(pbVar4 + 10) + piVar7[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar6 + 1) = 0;
        *(char *)((int)piVar6 + 5) = (char)*(undefined4 *)(pbVar4 + 8);
        uVar5 = *(undefined1 *)(*(int *)(*piVar7 + 0x3c) + *(int *)(pbVar4 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar6 + 6) = uVar5;
      *piVar6 = iVar9;
      if (((int)((uint)*(byte *)(*piVar3 + 5) << 0x1a) < 0) && ((*(byte *)(iVar9 + 5) & 0x18) != 0))
      {
        FUN_0c616200(*(undefined4 *)(piVar3[2] + 0x34),*piVar3,iVar9);
      }
      uVar10 = *(byte *)((int)piVar3 + 0x33) - 1;
LAB_0c619f5e:
      pbVar4[0x10] = 0xff;
      pbVar4[0x11] = 0xff;
      pbVar4[0x12] = 0xff;
      pbVar4[0x13] = 0xff;
      pbVar4[0x14] = 0xff;
      pbVar4[0x15] = 0xff;
      pbVar4[0x16] = 0xff;
      pbVar4[0x17] = 0xff;
      *(uint *)(pbVar4 + 8) = uVar10;
      *pbVar4 = 10;
      return -1;
    }
  }
  return iVar8;
}


