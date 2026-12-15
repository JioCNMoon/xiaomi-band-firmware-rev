// FUN_0c0c7590 @ 0xc0c7590  (thumb)

int FUN_0c0c7590(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x958) * 1000) / 20.0;
  uVar5 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  fVar9 = (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x95b) * 1000) / 60.0;
  uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  if (uVar7 < 0x12d) {
    if ((uVar7 < 0xc9) || (uVar5 < 600)) goto LAB_0c0c75f2;
    iVar6 = 2;
  }
  else if (uVar5 < 0x191) {
LAB_0c0c75f2:
    if (*(int *)(param_1 + 0x9d8) == 1) {
      uVar2 = *(ushort *)(param_1 + 0x96c);
      fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x90),0xe);
      if ((((fVar9 == 2.0) &&
           (fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0x8c),0xe),
           fVar9 != 120.0 && fVar9 < 120.0 == NAN(fVar9))) &&
          (fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb20),0xe),
          fVar9 != 12.0 && fVar9 < 12.0 == NAN(fVar9))) &&
         (fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb24),0xe),
         fVar9 != 300.0 && fVar9 < 300.0 == NAN(fVar9))) {
        iVar6 = 3;
      }
      else {
        fVar9 = (float)func_0x0c0ee9d4(*(undefined4 *)(param_1 + 0x8c));
        if ((((int)((uint)(fVar9 < 60.0) << 0x1f) < 0) && (0x96 < uVar7)) && (300 < uVar5)) {
          fVar9 = (float)(longlong)(int)((uint)uVar2 * 1000) / 600.0;
          iVar6 = (uint)(((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff) < 900) << 2;
        }
        else {
          iVar6 = 0;
        }
      }
      fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb20),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xa9a);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb20),0xe);
        *(ushort *)(param_1 + 0xa9a) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
      fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb24),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xaa6);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c0eec84(*(undefined4 *)(param_1 + 0xb24),0xe);
        *(ushort *)(param_1 + 0xaa6) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 1;
  }
  uVar5 = *(uint *)(param_1 + 0x9d8);
  if (*(char *)(param_1 + 0x9d4) == '\x02') {
    if (*(ushort *)(param_1 + 0xa6a) < uVar5) {
      *(short *)(param_1 + 0xa6a) = (short)uVar5;
    }
    *(short *)(param_1 + 0xa76) = *(short *)(param_1 + 0xa76) + 1;
  }
  else if (*(ushort *)(param_1 + 0xa82) < uVar5) {
    *(short *)(param_1 + 0xa82) = (short)uVar5;
  }
  sVar4 = *(short *)(param_1 + 0xa8e) + 1;
  *(short *)(param_1 + 0xa8e) = sVar4;
  if (iVar6 == 0) goto LAB_0c0c787e;
  iVar6 = param_1 + 0xa60;
  uVar5 = *(uint *)(param_1 + 0xa58);
  if (((uVar5 == 0 && *(int *)(param_1 + 0xa5c) == 0) ||
      (uVar3 = (param_4 - *(int *)(param_1 + 0xa5c)) - (uint)(param_3 < uVar5),
      uVar3 < 0xd || 0xd - uVar3 < (uint)(param_3 - uVar5 < 0xf8475800))) ||
     (uVar5 = (param_4 - *(int *)(param_1 + 0x9b4)) - (uint)(param_3 < *(uint *)(param_1 + 0x9b0)),
     uVar5 < 6 || 6 - uVar5 < (uint)(param_3 - *(uint *)(param_1 + 0x9b0) < 0xfc23ac00))) {
    if (*(ushort *)(param_1 + 0xa68) < *(ushort *)(param_1 + 0xa6a)) {
      *(ushort *)(param_1 + 0xa68) = *(ushort *)(param_1 + 0xa6a);
    }
    *(short *)(param_1 + 0xa74) = *(short *)(param_1 + 0xa74) + *(short *)(param_1 + 0xa76);
    if (*(ushort *)(param_1 + 0xa80) < *(ushort *)(param_1 + 0xa82)) {
      *(ushort *)(param_1 + 0xa80) = *(ushort *)(param_1 + 0xa82);
    }
    *(short *)(param_1 + 0xa8c) = sVar4 + *(short *)(param_1 + 0xa8c);
  }
  else {
    FUN_0c0c1df4(param_1 + 0xa30,param_1 + 0xa38,0x28);
    do {
      iVar6 = FUN_0c0c1df4(iVar6,iVar6 + 2,10);
      iVar6 = iVar6 + 0xc;
    } while (iVar6 != param_1 + 0xaa8);
  }
  iVar6 = param_1;
  do {
    *(undefined2 *)(iVar6 + 0xa6a) = 0;
    iVar6 = iVar6 + 0xc;
  } while (param_1 + 0x48 != iVar6);
  *(uint *)(param_1 + 0xa58) = param_3;
  *(int *)(param_1 + 0xa5c) = param_4;
  uVar5 = (uint)*(ushort *)(param_1 + 0x97a);
  uVar2 = *(ushort *)(param_1 + 0x97c);
  if (900 < uVar5) {
    *(undefined4 *)(param_1 + 0xa18) = 0;
  }
  if (900 < uVar5) {
    *(uint *)(param_1 + 0xa1c) = uVar5;
  }
  if ((uVar2 < 600) && (uVar3 = *(uint *)(param_1 + 0xa1c), 900 < uVar3)) {
    if (uVar5 < 600) {
      uVar3 = *(int *)(param_1 + 0xa18) + 1;
    }
    if (uVar5 < 600) {
      *(uint *)(param_1 + 0xa18) = uVar3;
    }
  }
  if ((8 < *(uint *)(param_1 + 0xa18)) && (*(char *)(param_1 + 0xa28) != '\0')) {
    *(uint *)(param_1 + 0x9b0) = param_3;
    *(int *)(param_1 + 0x9b4) = param_4;
    *(undefined4 *)(param_1 + 0xa18) = 0;
  }
  if (uVar2 < 600) {
    if (((5 < uVar5) && ((int)((uint)((float)(longlong)(int)uVar5 < 576.0) << 0x1f) < 0)) ||
       ((uVar2 < 3 &&
        ((uVar5 = (param_4 - *(int *)(param_1 + 0x9b4)) -
                  (uint)(param_3 < *(uint *)(param_1 + 0x9b0)),
         uVar5 < 0x118 && (uint)(0x6592dfff < param_3 - *(uint *)(param_1 + 0x9b0)) <= uVar5 - 0x117
         || (899 < uVar7)))))) {
LAB_0c0c7864:
      *(uint *)(param_1 + 0x9b0) = param_3;
      *(int *)(param_1 + 0x9b4) = param_4;
      *(undefined4 *)(param_1 + 0xa18) = 0;
    }
  }
  else if ((int)((uint)((float)(longlong)(int)uVar5 / (float)uVar2 < 0.96) << 0x1f) < 0)
  goto LAB_0c0c7864;
  *(undefined2 *)(param_1 + 0x97a) = 0;
  *(undefined2 *)(param_1 + 0x97c) = 0;
  *(undefined1 *)(param_1 + 0xa28) = 0;
LAB_0c0c787e:
  uVar7 = *(uint *)(param_1 + 0x9f0);
  uVar3 = *(uint *)(param_1 + 0x9f4);
  uVar5 = *(uint *)(param_1 + 0x9b4);
  bVar8 = uVar7 <= *(uint *)(param_1 + 0x9b0);
  bVar1 = (uint)bVar8 <= uVar5 - uVar3;
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x9b0) = uVar7;
  }
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x9b4) = uVar3;
  }
  return (uVar5 - uVar3) - (uint)!bVar8;
}


