// tdcVpqgU @ 0xc403318  (thumb)

int tdcVpqgU(int param_1,undefined4 param_2,uint param_3,int param_4)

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
  
  fVar9 = (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x938) * 1000) / 20.0;
  uVar5 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  fVar9 = (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x93b) * 1000) / 60.0;
  uVar7 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  if (uVar7 < 0x12d) {
    if ((uVar7 < 0xc9) || (uVar5 < 600)) goto LAB_0c40337a;
    iVar6 = 2;
  }
  else if (uVar5 < 0x191) {
LAB_0c40337a:
    if (*(int *)(param_1 + 0x9a4) == 1) {
      uVar2 = *(ushort *)(param_1 + 0x94c);
      fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x70),0xe);
      if ((((fVar9 == 2.0) &&
           (fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x6c),0xe),
           fVar9 != 120.0 && fVar9 < 120.0 == NAN(fVar9))) &&
          (fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab0),0xe),
          fVar9 != 12.0 && fVar9 < 12.0 == NAN(fVar9))) &&
         (fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab4),0xe),
         fVar9 != 300.0 && fVar9 < 300.0 == NAN(fVar9))) {
        iVar6 = 3;
      }
      else {
        fVar9 = (float)func_0x0c3f46dc(*(undefined4 *)(param_1 + 0x6c));
        if ((((int)((uint)(fVar9 < 60.0) << 0x1f) < 0) && (0x96 < uVar7)) && (300 < uVar5)) {
          fVar9 = (float)(longlong)(int)((uint)uVar2 * 1000) / 600.0;
          iVar6 = (uint)(((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff) < 900) << 2;
        }
        else {
          iVar6 = 0;
        }
      }
      fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab0),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xa5a);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab0),0xe);
        *(ushort *)(param_1 + 0xa5a) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
      fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab4),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xa66);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0xab4),0xe);
        *(ushort *)(param_1 + 0xa66) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 1;
  }
  uVar5 = *(uint *)(param_1 + 0x9a4);
  if (*(char *)(param_1 + 0x9a1) == '\x02') {
    if (*(ushort *)(param_1 + 0xa2a) < uVar5) {
      *(short *)(param_1 + 0xa2a) = (short)uVar5;
    }
    *(short *)(param_1 + 0xa36) = *(short *)(param_1 + 0xa36) + 1;
  }
  else if (*(ushort *)(param_1 + 0xa42) < uVar5) {
    *(short *)(param_1 + 0xa42) = (short)uVar5;
  }
  sVar4 = *(short *)(param_1 + 0xa4e) + 1;
  *(short *)(param_1 + 0xa4e) = sVar4;
  if (iVar6 == 0) goto LAB_0c403600;
  iVar6 = param_1 + 0xa20;
  uVar5 = *(uint *)(param_1 + 0xa18);
  if (((uVar5 == 0 && *(int *)(param_1 + 0xa1c) == 0) ||
      (uVar3 = (param_4 - *(int *)(param_1 + 0xa1c)) - (uint)(param_3 < uVar5),
      uVar3 < 0xd || 0xd - uVar3 < (uint)(param_3 - uVar5 < 0xf8475800))) ||
     (uVar5 = (param_4 - *(int *)(param_1 + 0x984)) - (uint)(param_3 < *(uint *)(param_1 + 0x980)),
     uVar5 < 6 || 6 - uVar5 < (uint)(param_3 - *(uint *)(param_1 + 0x980) < 0xfc23ac00))) {
    if (*(ushort *)(param_1 + 0xa28) < *(ushort *)(param_1 + 0xa2a)) {
      *(ushort *)(param_1 + 0xa28) = *(ushort *)(param_1 + 0xa2a);
    }
    *(short *)(param_1 + 0xa34) = *(short *)(param_1 + 0xa34) + *(short *)(param_1 + 0xa36);
    if (*(ushort *)(param_1 + 0xa40) < *(ushort *)(param_1 + 0xa42)) {
      *(ushort *)(param_1 + 0xa40) = *(ushort *)(param_1 + 0xa42);
    }
    *(short *)(param_1 + 0xa4c) = sVar4 + *(short *)(param_1 + 0xa4c);
  }
  else {
    func_0x0c434b28(param_1 + 0x9f0,param_1 + 0x9f8,0x28);
    do {
      iVar6 = func_0x0c434b28(iVar6,iVar6 + 2,10);
      iVar6 = iVar6 + 0xc;
    } while (param_1 + 0xa68 != iVar6);
  }
  iVar6 = param_1;
  do {
    *(undefined2 *)(iVar6 + 0xa2a) = 0;
    iVar6 = iVar6 + 0xc;
  } while (param_1 + 0x48 != iVar6);
  *(uint *)(param_1 + 0xa18) = param_3;
  *(int *)(param_1 + 0xa1c) = param_4;
  uVar5 = (uint)*(ushort *)(param_1 + 0x95a);
  uVar2 = *(ushort *)(param_1 + 0x95c);
  if (900 < uVar5) {
    *(undefined4 *)(param_1 + 0x9d8) = 0;
  }
  if (900 < uVar5) {
    *(uint *)(param_1 + 0x9dc) = uVar5;
  }
  if ((uVar2 < 600) && (uVar3 = *(uint *)(param_1 + 0x9dc), 900 < uVar3)) {
    if (uVar5 < 600) {
      uVar3 = *(int *)(param_1 + 0x9d8) + 1;
    }
    if (uVar5 < 600) {
      *(uint *)(param_1 + 0x9d8) = uVar3;
    }
  }
  if ((8 < *(uint *)(param_1 + 0x9d8)) && (*(char *)(param_1 + 0x9e8) != '\0')) {
    *(uint *)(param_1 + 0x980) = param_3;
    *(int *)(param_1 + 0x984) = param_4;
    *(undefined4 *)(param_1 + 0x9d8) = 0;
  }
  if (uVar2 < 600) {
    if (((5 < uVar5) && ((int)((uint)((float)(longlong)(int)uVar5 < 576.0) << 0x1f) < 0)) ||
       ((uVar2 < 3 &&
        ((uVar5 = (param_4 - *(int *)(param_1 + 0x984)) -
                  (uint)(param_3 < *(uint *)(param_1 + 0x980)),
         uVar5 < 0x118 && (uint)(0x6592dfff < param_3 - *(uint *)(param_1 + 0x980)) <= uVar5 - 0x117
         || (899 < uVar7)))))) {
LAB_0c4035e6:
      *(uint *)(param_1 + 0x980) = param_3;
      *(int *)(param_1 + 0x984) = param_4;
      *(undefined4 *)(param_1 + 0x9d8) = 0;
    }
  }
  else if ((int)((uint)((float)(longlong)(int)uVar5 / (float)uVar2 < 0.96) << 0x1f) < 0)
  goto LAB_0c4035e6;
  *(undefined2 *)(param_1 + 0x95a) = 0;
  *(undefined2 *)(param_1 + 0x95c) = 0;
  *(undefined1 *)(param_1 + 0x9e8) = 0;
LAB_0c403600:
  uVar7 = *(uint *)(param_1 + 0x9b8);
  uVar3 = *(uint *)(param_1 + 0x9bc);
  uVar5 = *(uint *)(param_1 + 0x984);
  bVar8 = uVar7 <= *(uint *)(param_1 + 0x980);
  bVar1 = (uint)bVar8 <= uVar5 - uVar3;
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x980) = uVar7;
  }
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x984) = uVar3;
  }
  return (uVar5 - uVar3) - (uint)!bVar8;
}


