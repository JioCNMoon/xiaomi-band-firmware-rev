// FUN_0c1adff0 @ 0xc1adff0  (thumb)

int FUN_0c1adff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  undefined8 uVar13;
  
  uVar4 = (uint)*(byte *)((int)param_1 + 0x33);
  piVar9 = (int *)*param_1;
  cVar12 = (int)(uVar4 - 0xff) < 0;
  iVar10 = piVar9[3];
  if (uVar4 != 0xff) {
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),piVar9[0xf],uVar4,piVar9 + 3,8,0xff,
                         0x2cbbd590);
    piVar9[0xf] = iVar2;
    if (iVar10 < piVar9[3]) {
      *(undefined4 *)(iVar2 + iVar10 * 8) = 0;
      iVar10 = iVar10 + 1;
      if (iVar10 < piVar9[3]) {
        do {
          *(undefined4 *)(piVar9[0xf] + iVar10 * 8) = 0;
          iVar10 = iVar10 + 1;
        } while (iVar10 < piVar9[3]);
      }
      iVar2 = piVar9[0xf];
    }
    bVar1 = *(byte *)((int)param_1 + 0x33);
    *(byte *)((int)param_1 + 0x33) = bVar1 + 1;
    return iVar2 + (uint)bVar1 * 8;
  }
  pbVar5 = (byte *)0x2cbbd590;
  uVar13 = FUN_0c1adf14(param_1,0xff);
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  piVar3 = (int *)uVar13;
  if (cVar12 == '\0') {
    iVar11 = FUN_0c1ac8fc(piVar3,*param_4);
    iVar7 = piVar9[1];
    *piVar9 = iVar11;
    piVar9[1] = iVar7 + 1;
    iVar11 = iVar11 + iVar7 * 0x18;
    *(undefined1 *)(iVar11 + 9) = 0;
    *(int *)(iVar11 + 0x10) = iVar2;
    return (piVar9[1] + -1) - *(int *)(iVar10 + 0x28);
  }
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
    iVar10 = 0;
  }
  else {
    uVar4 = *(byte *)((int)piVar3 + 0x32) - 1;
    if (*(byte *)((int)piVar3 + 0x32) != 0) {
      iVar10 = piVar3[10];
      iVar11 = **(int **)(piVar3[2] + 0x44) + (uVar4 + iVar10) * 0x18;
      do {
        if (iVar2 == *(int *)(iVar11 + 0x10)) {
          if (*(char *)(iVar11 + 9) == '\x03') {
            pbVar5[0x10] = 0xff;
            pbVar5[0x11] = 0xff;
            pbVar5[0x12] = 0xff;
            pbVar5[0x13] = 0xff;
            pbVar5[0x14] = 0xff;
            pbVar5[0x15] = 0xff;
            pbVar5[0x16] = 0xff;
            pbVar5[0x17] = 0xff;
            *(uint *)(pbVar5 + 8) = iVar10 + uVar4;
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
          *(short *)(pbVar5 + 10) = (short)uVar4;
          iVar10 = piVar3[10];
          pbVar5[8] = *(byte *)(**(int **)(piVar3[2] + 0x44) + (uVar4 + iVar10) * 0x18 + 10);
          if (param_4 != (undefined4 *)0x0) {
            return iVar10;
          }
          piVar9 = (int *)piVar3[3];
          bVar1 = *(byte *)(piVar9 + 3);
          while ((uVar4 & 0xffff) < (uint)bVar1) {
            piVar9 = (int *)*piVar9;
            bVar1 = *(byte *)(piVar9 + 3);
          }
          *(undefined1 *)((int)piVar9 + 0xd) = 1;
          *(undefined1 *)((int)piVar3 + 0x36) = 1;
          return iVar10;
        }
        uVar4 = uVar4 - 1;
        iVar11 = iVar11 + -0x18;
      } while (uVar4 != 0xffffffff);
    }
    uVar4 = 0;
    if (*(byte *)((int)piVar3 + 0x33) != 0) {
      do {
        if (iVar2 == *(int *)(*(int *)(*piVar3 + 0x3c) + uVar4 * 8)) goto LAB_0c1ae13e;
        uVar4 = uVar4 + 1;
      } while (*(byte *)((int)piVar3 + 0x33) != uVar4);
    }
    iVar10 = FUN_0c1ae068(piVar3[1],iVar2,pbVar5,0,param_4,piVar9);
    if (*pbVar5 - 9 < 2) {
      piVar9 = (int *)FUN_0c1adff0(piVar3);
      piVar8 = (int *)piVar3[1];
      if (*pbVar5 == 9) {
        *(undefined1 *)(piVar9 + 1) = 1;
        *(byte *)((int)piVar9 + 5) = pbVar5[8];
        uVar6 = *(undefined1 *)
                 (**(int **)(piVar8[2] + 0x44) +
                  ((uint)*(ushort *)(pbVar5 + 10) + piVar8[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar9 + 1) = 0;
        *(char *)((int)piVar9 + 5) = (char)*(undefined4 *)(pbVar5 + 8);
        uVar6 = *(undefined1 *)(*(int *)(*piVar8 + 0x3c) + *(int *)(pbVar5 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar9 + 6) = uVar6;
      *piVar9 = iVar2;
      if (((int)((uint)*(byte *)(*piVar3 + 5) << 0x1a) < 0) && ((*(byte *)(iVar2 + 5) & 0x18) != 0))
      {
        FUN_0c1aa380(*(undefined4 *)(piVar3[2] + 0x34),*piVar3,iVar2);
      }
      uVar4 = *(byte *)((int)piVar3 + 0x33) - 1;
LAB_0c1ae13e:
      pbVar5[0x10] = 0xff;
      pbVar5[0x11] = 0xff;
      pbVar5[0x12] = 0xff;
      pbVar5[0x13] = 0xff;
      pbVar5[0x14] = 0xff;
      pbVar5[0x15] = 0xff;
      pbVar5[0x16] = 0xff;
      pbVar5[0x17] = 0xff;
      *(uint *)(pbVar5 + 8) = uVar4;
      *pbVar5 = 10;
      return -1;
    }
  }
  return iVar10;
}


