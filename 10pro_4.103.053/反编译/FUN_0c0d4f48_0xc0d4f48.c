// FUN_0c0d4f48 @ 0xc0d4f48  (thumb)

void FUN_0c0d4f48(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iStack_3c;
  
  if (0x77 < (int)param_3) {
    param_3 = 0x78;
  }
  uVar18 = 0;
  param_3 = param_3 & ~((int)param_3 >> 0x1f);
  *(char *)(param_1 + 0x78c) = (char)param_3;
  iVar13 = 0;
  iVar16 = 0;
  iVar5 = param_1;
  while( true ) {
    sVar2 = (short)uVar18;
    if (iVar5 == param_3 * 0xc + param_1) break;
    *(char *)(iVar5 + 0x790) = *param_2;
    uVar10 = *(uint *)(param_2 + 4);
    *(uint *)(iVar5 + 0x794) = (uVar10 / 0x3c) * 0x3c;
    iVar8 = (*(uint *)(param_2 + 8) / 0x3c) * 0x3c;
    *(int *)(iVar5 + 0x798) = iVar8;
    iVar8 = iVar8 + (uVar10 / 0x3c) * -0x3c;
    cVar12 = *param_2;
    if (cVar12 == '\x01') {
      uVar18 = (uint)(short)((short)(iVar8 / 0x3c) + sVar2);
    }
    else if (cVar12 == '\x02') {
      iVar13 = (int)(short)((short)iVar13 + (short)(iVar8 / 0x3c));
    }
    else if (cVar12 == '\x03') {
      iVar16 = (int)(short)((short)(iVar8 / 0x3c) + (short)iVar16);
    }
    param_2 = param_2 + 0xc;
    iVar5 = iVar5 + 0xc;
  }
  iVar17 = (int)cRam2ce47c6a;
  iVar5 = iVar13;
  iVar8 = iVar16;
  func_0x0c0eeacc(2,0x200a6b20,0x200a6eee,iVar17,0x200a6b20,iVar13,uVar18,iVar16,param_3);
  FUN_0c0d6994(param_1 + 0x78c);
  fVar22 = (float)(longlong)(int)(short)((short)iVar16 + sVar2 + (short)iVar13);
  fVar21 = (float)(longlong)iVar16 / fVar22;
  if (((fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) || (*(char *)(param_1 + 0x22) == '\x01')) ||
     (fVar20 = (float)(uint)*(ushort *)(param_1 + 0x17a2) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(param_1 + 0x17a4) +
                           (uint)*(ushort *)(param_1 + 0x17a2)),
     fVar20 != 0.8 && fVar20 < 0.8 == NAN(fVar20))) {
    func_0x0c0eeacc(2,0x200a6b20,0x200a6f1b,iVar17,0x200a6b20,iVar5,uVar18,iVar8,param_3);
    uVar18 = *(uint *)(param_1 + 0xf1c);
    func_0x0c0eeacc(2,0x200a6b20,0x200a6f3c,iVar17,0x200a6b20,*(undefined4 *)(param_1 + 0xf18),
                    uVar18);
    goto LAB_0c0d5034;
  }
  fVar20 = (float)(longlong)iVar13 / fVar22;
  fVar21 = (1.0 - fVar21) - fVar20;
  if ((int)((uint)(fVar20 < 0.2) << 0x1f) < 0) {
    fVar21 = fVar21 * 100.0;
    uVar18 = (uint)(0.0 < fVar20 * 100.0) * (int)(fVar20 * 100.0) & 0xff;
    func_0x0c0eeacc(2,0x200a6b20,0x200a6f5b,iVar17,0x200a6b20,
                    (uint)(0.0 < fVar21) * (int)fVar21 & 0xff,uVar18,iVar8,param_3);
    iVar5 = func_0x0c0eeabc();
    sVar2 = (short)(int)((((float)(longlong)(iVar5 % 5) + 0.5) / 50.0 + (0.25 - fVar20)) * fVar22);
    uVar7 = 2;
    uVar6 = 1;
    uVar9 = 0;
LAB_0c0d5162:
    FUN_0c0d3458(param_1 + 0x78c,uVar6,uVar7,uVar9,sVar2 * 0x3c);
  }
  else if (fVar20 != 0.4 && fVar20 < 0.4 == NAN(fVar20)) {
    fVar21 = fVar21 * 100.0;
    uVar18 = (uint)(0.0 < fVar20 * 100.0) * (int)(fVar20 * 100.0) & 0xff;
    func_0x0c0eeacc(2,0x200a6b20,0x200a6f6f,iVar17,0x200a6b20,
                    (uint)(0.0 < fVar21) * (int)fVar21 & 0xff,uVar18,iVar8,param_3);
    iVar5 = func_0x0c0eeabc();
    sVar2 = (short)(int)((((float)(longlong)(iVar5 % 5) + 0.5) / 50.0 + (fVar20 - 0.4)) * fVar22);
    uVar7 = 1;
    uVar6 = 2;
    uVar9 = uVar7;
    goto LAB_0c0d5162;
  }
  cVar12 = '\0';
  uVar10 = (uint)*(byte *)(param_1 + 0x78c);
  func_0x0c0eeacc(2,0x200a6b20,0x200a6f83,iVar17,0x200a6b20,uVar10,uVar18,iVar8,param_3);
  func_0x0c0eeacc(2,0x200a6b20,0x200a6f95,iVar17,0x200a6b20);
  bVar1 = *(byte *)(param_1 + 0x78c);
  uVar14 = bVar1 - 2;
  iVar5 = param_1 + (bVar1 - 4) * 0xc;
  while( true ) {
    uVar15 = uVar14 & 0xffff;
    if ((short)((short)uVar14 + -2) < 1) break;
    if (((*(char *)(iVar5 + 0x790) != '\0') && (*(char *)(iVar5 + 0x79c) != '\0')) &&
       (((uint)(*(int *)(iVar5 + 0x7bc) - *(int *)(iVar5 + 0x794)) < 0x960 &&
        ((*(char *)(iVar5 + 0x7a8) == *(char *)(iVar5 + 0x790) &&
         (*(char *)(iVar5 + 0x7b4) == *(char *)(iVar5 + 0x79c))))))) {
      *(int *)(iVar5 + 0x7a4) = *(int *)(iVar5 + 0x7bc);
      iVar13 = (*(int *)(iVar5 + 0x798) + *(int *)(iVar5 + 0x7b0)) - *(int *)(iVar5 + 0x7ac);
      *(int *)(iVar5 + 0x798) = iVar13;
      *(int *)(iVar5 + 0x7a0) = iVar13;
      iVar13 = (0x76 - uVar15 & 0xffff) * 0xc;
      if (0x76 < (short)uVar14) {
        iVar13 = 0;
      }
      FUN_0c0c1df4(uVar15 * 0xc + 0x790 + param_1,uVar15 * 0xc + 0x7a8 + param_1,iVar13);
      cVar12 = cVar12 + -2;
    }
    uVar14 = uVar15 - 1;
    iVar5 = iVar5 + -0xc;
  }
  *(byte *)(param_1 + 0x78c) = bVar1 + cVar12;
  func_0x0c0eeacc(2,0x200a6b20,0x200a6faf,iVar17,0x200a6b20,uVar10);
  cVar12 = '\0';
  bVar1 = *(byte *)(param_1 + 0x78c);
  uVar10 = (uint)bVar1;
  uVar3 = (ushort)(uVar10 - 2);
  iStack_3c = param_1 + (uVar10 - 1) * 0xc;
  for (pcVar11 = (char *)((uVar10 - 2) * 0xc + param_1 + 0x790);
      (iVar5 = (int)(short)uVar3, 0 < iVar5 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + -0xc) {
    if ((uint)(*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4)) < 300) {
      iVar16 = (int)(short)(uVar3 + 1);
      for (iVar13 = iVar16; iVar13 < (int)uVar10; iVar13 = (int)(short)((short)iVar13 + 1)) {
        if (*(char *)(iVar13 * 0xc + param_1 + 0x790) == *pcVar11) {
          if (iVar5 < iVar13) {
            iVar19 = (int)(short)((short)*(int *)(pcVar11 + 8) - (short)*(int *)(pcVar11 + 4));
            iVar8 = iStack_3c;
            for (; iVar13 != iVar16; iVar16 = (int)(short)((short)iVar16 + 1)) {
              *(int *)(iVar8 + 0x794) = *(int *)(iVar8 + 0x794) - iVar19;
              *(int *)(iVar8 + 0x798) = *(int *)(iVar8 + 0x798) - iVar19;
              iVar8 = iVar8 + 0xc;
            }
            iVar13 = param_1 + iVar13 * 0xc;
            *(int *)(iVar13 + 0x794) = *(int *)(iVar13 + 0x794) - iVar19;
            if (pcVar11[-0xc] == pcVar11[0xc]) {
              *(undefined4 *)(pcVar11 + -4) = *(undefined4 *)(pcVar11 + 0x14);
              iVar13 = (0x76 - uVar3 & 0xffff) * 0xc;
              if (0x76 < iVar5) {
                iVar13 = 0;
              }
              pcVar11 = (char *)FUN_0c0c1df4(pcVar11,pcVar11 + 0x18,iVar13);
              cVar4 = -2;
            }
            else {
              iVar13 = (0x77 - uVar3 & 0xffff) * 0xc;
              if (0x77 < iVar5) {
                iVar13 = 0;
              }
              pcVar11 = (char *)FUN_0c0c1df4(pcVar11,pcVar11 + 0xc,iVar13);
              cVar4 = -1;
            }
            cVar12 = cVar12 + cVar4;
          }
          break;
        }
      }
    }
    uVar3 = uVar3 - 1;
    iStack_3c = iStack_3c + -0xc;
  }
  *(byte *)(param_1 + 0x78c) = bVar1 + cVar12;
LAB_0c0d5034:
  func_0x0c0eeacc(2,0x200a6b20,0x200a6fd0,iVar17,0x200a6b20,*(undefined1 *)(param_1 + 0x78c),uVar18)
  ;
  return;
}


