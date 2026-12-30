// FUN_0c005d80 @ 0xc005d80  (thumb)

int FUN_0c005d80(int param_1,undefined4 param_2,uint param_3,int param_4)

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
    if ((uVar7 < 0xc9) || (uVar5 < 600)) goto LAB_0c005de2;
    iVar6 = 2;
  }
  else if (uVar5 < 0x191) {
LAB_0c005de2:
    if (*(int *)(param_1 + 0x9c8) == 1) {
      uVar2 = *(ushort *)(param_1 + 0x96c);
      fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x90),0xe);
      if ((((fVar9 == 2.0) &&
           (fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x8c),0xe),
           fVar9 != 120.0 && fVar9 < 120.0 == NAN(fVar9))) &&
          (fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae0),0xe),
          fVar9 != 12.0 && fVar9 < 12.0 == NAN(fVar9))) &&
         (fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae4),0xe),
         fVar9 != 300.0 && fVar9 < 300.0 == NAN(fVar9))) {
        iVar6 = 3;
      }
      else {
        fVar9 = (float)func_0x0c02957c(*(undefined4 *)(param_1 + 0x8c));
        if ((((int)((uint)(fVar9 < 60.0) << 0x1f) < 0) && (0x96 < uVar7)) && (300 < uVar5)) {
          fVar9 = (float)(longlong)(int)((uint)uVar2 * 1000) / 600.0;
          iVar6 = (uint)(((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff) < 900) << 2;
        }
        else {
          iVar6 = 0;
        }
      }
      fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae0),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xa8a);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae0),0xe);
        *(ushort *)(param_1 + 0xa8a) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
      fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae4),0xe);
      fVar10 = (float)*(ushort *)(param_1 + 0xa96);
      if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
        fVar9 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0xae4),0xe);
        *(ushort *)(param_1 + 0xa96) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 1;
  }
  uVar5 = *(uint *)(param_1 + 0x9c8);
  if (*(char *)(param_1 + 0x9c4) == '\x02') {
    if (*(ushort *)(param_1 + 0xa5a) < uVar5) {
      *(short *)(param_1 + 0xa5a) = (short)uVar5;
    }
    *(short *)(param_1 + 0xa66) = *(short *)(param_1 + 0xa66) + 1;
  }
  else if (*(ushort *)(param_1 + 0xa72) < uVar5) {
    *(short *)(param_1 + 0xa72) = (short)uVar5;
  }
  sVar4 = *(short *)(param_1 + 0xa7e) + 1;
  *(short *)(param_1 + 0xa7e) = sVar4;
  if (iVar6 == 0) goto LAB_0c00606e;
  iVar6 = param_1 + 0xa50;
  uVar5 = *(uint *)(param_1 + 0xa48);
  if (((uVar5 == 0 && *(int *)(param_1 + 0xa4c) == 0) ||
      (uVar3 = (param_4 - *(int *)(param_1 + 0xa4c)) - (uint)(param_3 < uVar5),
      uVar3 < 0xd || 0xd - uVar3 < (uint)(param_3 - uVar5 < 0xf8475800))) ||
     (uVar5 = (param_4 - *(int *)(param_1 + 0x9a4)) - (uint)(param_3 < *(uint *)(param_1 + 0x9a0)),
     uVar5 < 6 || 6 - uVar5 < (uint)(param_3 - *(uint *)(param_1 + 0x9a0) < 0xfc23ac00))) {
    if (*(ushort *)(param_1 + 0xa58) < *(ushort *)(param_1 + 0xa5a)) {
      *(ushort *)(param_1 + 0xa58) = *(ushort *)(param_1 + 0xa5a);
    }
    *(short *)(param_1 + 0xa64) = *(short *)(param_1 + 0xa64) + *(short *)(param_1 + 0xa66);
    if (*(ushort *)(param_1 + 0xa70) < *(ushort *)(param_1 + 0xa72)) {
      *(ushort *)(param_1 + 0xa70) = *(ushort *)(param_1 + 0xa72);
    }
    *(short *)(param_1 + 0xa7c) = sVar4 + *(short *)(param_1 + 0xa7c);
  }
  else {
    FUN_0c0025fc(param_1 + 0xa20,param_1 + 0xa28,0x28);
    do {
      iVar6 = FUN_0c0025fc(iVar6,iVar6 + 2,10);
      iVar6 = iVar6 + 0xc;
    } while (iVar6 != param_1 + 0xa98);
  }
  iVar6 = param_1;
  do {
    *(undefined2 *)(iVar6 + 0xa5a) = 0;
    iVar6 = iVar6 + 0xc;
  } while (param_1 + 0x48 != iVar6);
  *(uint *)(param_1 + 0xa48) = param_3;
  *(int *)(param_1 + 0xa4c) = param_4;
  uVar5 = (uint)*(ushort *)(param_1 + 0x97a);
  uVar2 = *(ushort *)(param_1 + 0x97c);
  if (900 < uVar5) {
    *(undefined4 *)(param_1 + 0xa08) = 0;
  }
  if (900 < uVar5) {
    *(uint *)(param_1 + 0xa0c) = uVar5;
  }
  if ((uVar2 < 600) && (uVar3 = *(uint *)(param_1 + 0xa0c), 900 < uVar3)) {
    if (uVar5 < 600) {
      uVar3 = *(int *)(param_1 + 0xa08) + 1;
    }
    if (uVar5 < 600) {
      *(uint *)(param_1 + 0xa08) = uVar3;
    }
  }
  if ((8 < *(uint *)(param_1 + 0xa08)) && (*(char *)(param_1 + 0xa18) != '\0')) {
    *(uint *)(param_1 + 0x9a0) = param_3;
    *(int *)(param_1 + 0x9a4) = param_4;
    *(undefined4 *)(param_1 + 0xa08) = 0;
  }
  if (uVar2 < 600) {
    if (((5 < uVar5) && ((int)((uint)((float)(longlong)(int)uVar5 < 576.0) << 0x1f) < 0)) ||
       ((uVar2 < 3 &&
        ((uVar5 = (param_4 - *(int *)(param_1 + 0x9a4)) -
                  (uint)(param_3 < *(uint *)(param_1 + 0x9a0)),
         uVar5 < 0x118 && (uint)(0x6592dfff < param_3 - *(uint *)(param_1 + 0x9a0)) <= uVar5 - 0x117
         || (899 < uVar7)))))) {
LAB_0c006054:
      *(uint *)(param_1 + 0x9a0) = param_3;
      *(int *)(param_1 + 0x9a4) = param_4;
      *(undefined4 *)(param_1 + 0xa08) = 0;
    }
  }
  else if ((int)((uint)((float)(longlong)(int)uVar5 / (float)uVar2 < 0.96) << 0x1f) < 0)
  goto LAB_0c006054;
  *(undefined2 *)(param_1 + 0x97a) = 0;
  *(undefined2 *)(param_1 + 0x97c) = 0;
  *(undefined1 *)(param_1 + 0xa18) = 0;
LAB_0c00606e:
  uVar7 = *(uint *)(param_1 + 0x9e0);
  uVar3 = *(uint *)(param_1 + 0x9e4);
  uVar5 = *(uint *)(param_1 + 0x9a4);
  bVar8 = uVar7 <= *(uint *)(param_1 + 0x9a0);
  bVar1 = (uint)bVar8 <= uVar5 - uVar3;
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x9a0) = uVar7;
  }
  if (uVar5 <= uVar3 && bVar1) {
    *(uint *)(param_1 + 0x9a4) = uVar3;
  }
  return (uVar5 - uVar3) - (uint)!bVar8;
}


