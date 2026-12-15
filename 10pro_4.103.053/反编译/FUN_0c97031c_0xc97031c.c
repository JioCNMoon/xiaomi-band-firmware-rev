// FUN_0c97031c @ 0xc97031c  (thumb)

void FUN_0c97031c(float param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined1 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  float fVar12;
  float fVar13;
  
  uVar8 = (uint)bRam2ce0ec04;
  uVar7 = *param_8;
  iVar6 = *param_4;
  iVar2 = param_2[10];
  if (iVar2 != 0) {
    iVar4 = iVar2 << 0x1e;
    if (iVar4 != 0) {
      iVar4 = 0;
    }
    func_0x0c596e18(iVar2,iVar4,0x20);
  }
  iVar2 = param_2[0xf];
  if (iVar2 != 0) {
    iVar4 = iVar2 << 0x1e;
    if (iVar4 != 0) {
      iVar4 = 0;
    }
    func_0x0c596e18(iVar2,iVar4,0x44);
  }
  uVar3 = param_2[9];
  if (uVar3 == 0) {
LAB_0c97038c:
    if (param_5 == 0) goto LAB_0c970480;
  }
  else {
    if ((uVar3 & 3) != 0) {
      if (param_5 == 0) goto LAB_0c970480;
      func_0x0c596e18(uVar3,0);
      goto LAB_0c97038c;
    }
    if ((int)(param_5 * 4) < 4) goto LAB_0c970480;
    func_0x0c596e18();
  }
  uVar3 = 0;
  if (iVar6 == 0x80) {
    puVar11 = (uint *)(param_7 + -4);
    do {
      iVar2 = uVar3 * 4;
      uVar10 = *(uint *)(param_2[0xb] + uVar3 * 4);
      uVar9 = uVar10 >> 0x1b;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar10 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar10 << 5) >> 0x1f) << (uVar3 & 0xff);
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar10 << 6) >> 0x1f) << (uVar3 & 0xff);
      if ((uVar3 == 0) && ((uVar10 & 0x4000000) != 0)) {
        *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 1;
      }
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) | *(byte *)(iRam200ebe88 + uVar9) & 0xf;
      uVar3 = uVar3 + 1;
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) |
           (uint)*(ushort *)(iRam200ebe88 + ((uVar10 >> 0x1d) + 0x28) * 2) << 8;
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) |
           (uint)*(ushort *)(iRam200ebe88 + (uVar9 + 0x50) * 2) << 0x18;
    } while (param_5 != uVar3);
  }
  else {
    puVar11 = (uint *)(param_7 + -4);
    do {
      iVar2 = uVar3 * 4;
      uVar10 = *(uint *)(param_2[0xb] + uVar3 * 4);
      uVar9 = uVar10 >> 0x1b;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar10 & 0xffffff;
      *(uint *)param_2[10] = *(uint *)param_2[10] | ((uVar10 << 5) >> 0x1f) << (uVar3 & 0xff);
      *(uint *)(param_2[10] + 4) =
           *(uint *)(param_2[10] + 4) | ((uVar10 << 6) >> 0x1f) << (uVar3 & 0xff);
      if (((iVar6 == 0x100) && (uVar3 == 0)) && ((uVar10 & 0x4000000) != 0)) {
        *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 1;
      }
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) | *(byte *)(iRam200ebe88 + uVar9) & 0xf;
      uVar3 = uVar3 + 1;
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) |
           (uint)*(ushort *)(iRam200ebe88 + ((uVar10 >> 0x1d) + 0x28) * 2) << 8;
      *(uint *)(param_2[9] + iVar2) =
           *(uint *)(param_2[9] + iVar2) |
           (uint)*(ushort *)(iRam200ebe88 + (uVar9 + 0x50) * 2) << 0x18;
    } while (param_5 != uVar3);
  }
  uVar7 = (undefined1)uVar9;
LAB_0c970480:
  uVar3 = (uint)(0.0 < param_1) * (int)param_1 & 0xffff;
  fVar13 = (float)(longlong)(int)uVar3;
  iVar4 = uVar8 * uVar3 + uVar3;
  iVar2 = iVar4 * 3;
  if (fVar13 == param_1) {
    *(undefined2 *)param_2[6] = *(undefined2 *)(param_9 + iVar4 * 6);
    *(undefined2 *)(param_2[6] + 2) = *(undefined2 *)(param_9 + (iVar2 + 1) * 2);
    *(undefined2 *)(param_2[6] + 4) = *(undefined2 *)(param_9 + (iVar2 + 1) * 2 + 2);
    if (uVar8 != 0) {
      *(undefined2 *)(param_2[6] + 6) = *(undefined2 *)(param_9 + (iVar2 + 3) * 2);
      *(undefined2 *)(param_2[6] + 8) = *(undefined2 *)(param_9 + (iVar2 + 4) * 2);
      *(undefined2 *)(param_2[6] + 10) = *(undefined2 *)(param_9 + (iVar2 + 4) * 2 + 2);
    }
  }
  else {
    iVar5 = uVar8 + 1 + iVar4;
    iVar1 = iVar5 * 3;
    fVar12 = param_1 - fVar13;
    fVar13 = (1.0 - param_1) + fVar13;
    *(short *)param_2[6] =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + iVar5 * 6) * fVar12 +
                     (float)(longlong)(int)*(short *)(param_9 + iVar4 * 6) * fVar13);
    *(short *)(param_2[6] + 2) =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 1) * 2) * fVar12 +
                     fVar13 * (float)(longlong)(int)*(short *)(param_9 + (iVar2 + 1) * 2));
    *(short *)(param_2[6] + 4) =
         (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 1) * 2 + 2) * fVar12 +
                     (float)(longlong)(int)*(short *)(param_9 + (iVar2 + 1) * 2 + 2) * fVar13);
    if (uVar8 != 0) {
      *(short *)(param_2[6] + 6) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 3) * 2) * fVar12 +
                       (float)(longlong)(int)*(short *)(param_9 + (iVar2 + 3) * 2) * fVar13);
      *(short *)(param_2[6] + 8) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 4) * 2) * fVar12 +
                       fVar13 * (float)(longlong)(int)*(short *)(param_9 + (iVar2 + 4) * 2));
      *(short *)(param_2[6] + 10) =
           (short)(int)((float)(longlong)(int)*(short *)(param_9 + (iVar1 + 4) * 2 + 2) * fVar12 +
                       (float)(longlong)(int)*(short *)(param_9 + (iVar2 + 4) * 2 + 2) * fVar13);
    }
  }
  FUN_0c96f454(param_2);
  if (iVar6 == 0x8000) {
    *(uint *)(param_2[10] + 8) = *(uint *)(param_2[10] + 8) | 0x10;
  }
  iVar2 = *param_2;
  *(undefined1 *)param_2[0xf] = 0;
  if (pcRam2011c158 != (code *)0x0) {
    (*pcRam2011c158)(param_2);
  }
  *param_4 = iVar2;
  *param_8 = uVar7;
  *param_3 = 0;
  return;
}


