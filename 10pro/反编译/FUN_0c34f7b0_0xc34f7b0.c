// FUN_0c34f7b0 @ 0xc34f7b0  (thumb)

void FUN_0c34f7b0(float param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5,
                 undefined4 param_6,int param_7,byte *param_8,int param_9)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  float fVar13;
  float fVar14;
  uint *puStack_34;
  
  uVar10 = (uint)bRam2cd0b6e8;
  uVar9 = (uint)*param_8;
  iVar8 = *param_4;
  iVar3 = param_2[10];
  if (iVar3 != 0) {
    iVar5 = iVar3 * 0x40000000;
    if (iVar5 != 0) {
      iVar5 = 0;
    }
    func_0x0c4c8980(iVar3,iVar5,0x20);
  }
  iVar3 = param_2[0xf];
  if (iVar3 != 0) {
    iVar5 = iVar3 << 0x1e;
    if (iVar5 != 0) {
      iVar5 = 0;
    }
    func_0x0c4c8980(iVar3,iVar5,0x44);
  }
  uVar4 = param_2[9];
  if (uVar4 == 0) {
FUN_0c34f9ec:
    if (param_5 == 0) goto LAB_0c34fb84;
  }
  else {
    if ((uVar4 & 3) != 0) {
      if (param_5 == 0) goto LAB_0c34fb84;
      func_0x0c4c8980(uVar4,0);
      goto FUN_0c34f9ec;
    }
    if ((int)(param_5 * 4) < 4) goto LAB_0c34fb84;
    func_0x0c4c8980();
  }
  if (iVar8 == 0x80) {
    uVar4 = 0;
    puStack_34 = (uint *)(param_7 + -4);
    do {
      uVar6 = *(uint *)(param_2[0xb] + uVar4 * 4);
      iVar3 = uVar4 * 4;
      puStack_34 = puStack_34 + 1;
      *puStack_34 = uVar6 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar6 << 5) >> 0x1f) << (uVar4 & 0xff);
      uVar9 = uVar6 >> 0x1b;
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar6 << 6) >> 0x1f) << (uVar4 & 0xff);
      if ((uVar4 == 0) && ((int)(uVar6 << 5) < 0)) {
        *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 1;
      }
      cVar2 = cRam20107124;
      if (cRam20107124 != '\0') {
        *(uint *)(param_2[10] + 0x10) = *(uint *)(param_2[10] + 0x10) | 1;
        FUN_0c34eb4c();
      }
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) | *(byte *)(iRam200cc454 + uVar9) & 0xf;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + ((uVar6 >> 0x1d) + 0x28) * 2) << 8;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + (uVar9 + 0x50) * 2) << 0x18;
      if ((param_5 - 1 & 0xff) == uVar4) goto LAB_0c34fb84;
      uVar4 = uVar4 + 1;
    } while (cVar2 != '\0');
    uVar6 = uVar4 & 0xff;
    puVar12 = (uint *)(param_7 + uVar4 * 4);
    do {
      iVar3 = uVar4 * 4;
      uVar11 = *(uint *)(param_2[0xb] + iVar3);
      *puVar12 = uVar11 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar11 << 5) >> 0x1f) << (uVar4 & 0xff);
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar11 << 6) >> 0x1f) << (uVar4 & 0xff);
      uVar9 = uVar11 >> 0x1b;
      uVar4 = uVar4 + 1;
      if ((uVar6 == 0) && ((uVar11 & 0x4000000) != 0)) {
        *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 1;
      }
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) | *(byte *)(iRam200cc454 + uVar9) & 0xf;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + ((uVar11 >> 0x1d) + 0x28) * 2) << 8;
      uVar6 = uVar4 & 0xff;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + (uVar9 + 0x50) * 2) << 0x18;
      puVar12 = puVar12 + 1;
    } while (uVar6 < param_5);
  }
  else {
    uVar4 = 0;
    puVar12 = (uint *)(param_7 + -4);
    do {
      iVar3 = uVar4 * 4;
      uVar6 = *(uint *)(param_2[0xb] + uVar4 * 4);
      puVar12 = puVar12 + 1;
      *puVar12 = uVar6 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar6 << 5) >> 0x1f) << (uVar4 & 0xff);
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar6 << 6) >> 0x1f) << (uVar4 & 0xff);
      uVar9 = uVar6 >> 0x1b;
      if (((iVar8 == 0x100) && (uVar4 == 0)) && ((int)(uVar6 << 5) < 0)) {
        *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 1;
      }
      cVar2 = cRam20107124;
      if (cRam20107124 != '\0') {
        *(uint *)(param_2[10] + 0x10) = *(uint *)(param_2[10] + 0x10) | 1;
        FUN_0c34eb4c();
      }
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) | *(byte *)(iRam200cc454 + uVar9) & 0xf;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + ((uVar6 >> 0x1d) + 0x28) * 2) << 8;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + (uVar9 + 0x50) * 2) << 0x18;
      if ((param_5 - 1 & 0xff) == uVar4) goto LAB_0c34fb84;
      uVar4 = uVar4 + 1;
    } while (cVar2 != '\0');
    puVar12 = (uint *)(param_7 + uVar4 * 4);
    do {
      iVar3 = uVar4 * 4;
      uVar6 = *(uint *)(param_2[0xb] + iVar3);
      *puVar12 = uVar6 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar6 << 5) >> 0x1f) << (uVar4 & 0xff);
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar6 << 6) >> 0x1f) << (uVar4 & 0xff);
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) | *(byte *)(iRam200cc454 + (uVar6 >> 0x1b)) & 0xf;
      uVar9 = uVar6 >> 0x1b;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + ((uVar6 >> 0x1d) + 0x28) * 2) << 8;
      uVar4 = uVar4 + 1;
      *(uint *)(param_2[9] + iVar3) =
           *(uint *)(param_2[9] + iVar3) |
           (uint)*(ushort *)(iRam200cc454 + ((uVar6 >> 0x1b) + 0x50) * 2) << 0x18;
      puVar12 = puVar12 + 1;
    } while ((uVar4 & 0xff) < param_5);
  }
LAB_0c34fb84:
  uVar4 = (uint)(0.0 < param_1) * (int)param_1 & 0xffff;
  fVar14 = (float)(longlong)(int)uVar4;
  iVar5 = uVar10 * uVar4 + uVar4;
  iVar3 = iVar5 * 3;
  if (fVar14 == param_1) {
    *(undefined2 *)param_2[6] = *(undefined2 *)(param_9 + iVar5 * 6);
    *(undefined2 *)(param_2[6] + 2) = *(undefined2 *)(param_9 + (iVar3 + 1) * 2);
    *(undefined2 *)(param_2[6] + 4) = *(undefined2 *)(param_9 + (iVar3 + 1) * 2 + 2);
    if (uVar10 != 0) {
      *(undefined2 *)(param_2[6] + 6) = *(undefined2 *)(param_9 + (iVar3 + 3) * 2);
      *(undefined2 *)(param_2[6] + 8) = *(undefined2 *)(param_9 + (iVar3 + 4) * 2);
      *(undefined2 *)(param_2[6] + 10) = *(undefined2 *)(param_9 + (iVar3 + 4) * 2 + 2);
    }
  }
  else {
    iVar7 = uVar10 + 1 + iVar5;
    iVar1 = iVar7 * 3;
    fVar13 = param_1 - fVar14;
    fVar14 = (1.0 - param_1) + fVar14;
    *(short *)param_2[6] =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + iVar7 * 6) * fVar13 +
                     (float)(longlong)(int)*(short *)(param_9 + iVar5 * 6) * fVar14);
    *(short *)(param_2[6] + 2) =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 1) * 2) * fVar13 +
                     fVar14 * (float)(longlong)(int)*(short *)(param_9 + (iVar3 + 1) * 2));
    *(short *)(param_2[6] + 4) =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 1) * 2 + 2) * fVar13 +
                     (float)(longlong)(int)*(short *)(param_9 + (iVar3 + 1) * 2 + 2) * fVar14);
    if (uVar10 != 0) {
      *(short *)(param_2[6] + 6) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 3) * 2) * fVar13 +
                       (float)(longlong)(int)*(short *)(param_9 + (iVar3 + 3) * 2) * fVar14);
      *(short *)(param_2[6] + 8) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 4) * 2) * fVar13 +
                       fVar14 * (float)(longlong)(int)*(short *)(param_9 + (iVar3 + 4) * 2));
      *(short *)(param_2[6] + 10) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 4) * 2 + 2) * fVar13 +
                       (float)(longlong)(int)*(short *)(param_9 + (iVar3 + 4) * 2 + 2) * fVar14);
    }
  }
  FUN_0c351fb0(param_2);
  if (iVar8 == 0x8000) {
    *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 0x10;
  }
  iVar3 = *param_2;
  *(undefined1 *)param_2[0xf] = 0;
  if (pcRam20107148 != (code *)0x0) {
    (*pcRam20107148)(param_2);
  }
  *param_4 = iVar3;
  *param_8 = (byte)uVar9;
  *param_3 = 0;
  return;
}


