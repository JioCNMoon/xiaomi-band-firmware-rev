// FUN_0c0128d0 @ 0xc0128d0  (thumb)

void FUN_0c0128d0(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iStack_4c;
  int iStack_48;
  
  iVar14 = 0;
  *(char *)(param_1 + 0x78c) = (char)param_3;
  iVar11 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  iVar5 = param_1;
  while( true ) {
    if (param_3 <= iVar14) break;
    *(char *)(iVar5 + 0x790) = *param_2;
    uVar18 = *(uint *)(param_2 + 4);
    *(uint *)(iVar5 + 0x794) = (uVar18 / 0x3c) * 0x3c;
    iVar15 = (*(uint *)(param_2 + 8) / 0x3c) * 0x3c;
    *(int *)(iVar5 + 0x798) = iVar15;
    iVar15 = iVar15 + (uVar18 / 0x3c) * -0x3c;
    cVar10 = *param_2;
    if (cVar10 == '\x01') {
      iVar11 = (int)(short)((short)iVar11 + (short)(iVar15 / 0x3c));
    }
    else if (cVar10 == '\x02') {
      iStack_48 = (int)(short)((short)iStack_48 + (short)(iVar15 / 0x3c));
    }
    else if (cVar10 == '\x03') {
      iStack_4c = (int)(short)((short)iStack_4c + (short)(iVar15 / 0x3c));
    }
    iVar14 = iVar14 + 1;
    param_2 = param_2 + 0xc;
    iVar5 = iVar5 + 0xc;
  }
  iVar19 = (int)cRam2cd5489a;
  iVar14 = 0;
  iVar5 = iStack_4c;
  func_0x0c0295c4(2,0x200a09fa,0x200a0dd7,iVar19,0x200a09fa,iStack_48,iVar11,iStack_4c,param_3);
  bVar1 = *(byte *)(param_1 + 0x78c);
  iVar15 = bVar1 - 2;
  iVar16 = param_1 + iVar15 * 0xc;
  for (sVar2 = (short)iVar15; iVar15 = (int)sVar2, -1 < iVar15; sVar2 = sVar2 + -1) {
    if (*(int *)(iVar16 + 0x798) == *(int *)(iVar16 + 0x794)) {
      iVar20 = (0x77U - iVar15 & 0xffff) * 0xc;
      if (0x77 < iVar15) {
        iVar20 = 0;
      }
      FUN_0c0025fc(iVar16 + 0x790,iVar16 + 0x79c,iVar20);
      iVar14 = (int)(char)((char)iVar14 + -1);
    }
    iVar16 = iVar16 + -0xc;
  }
  uVar18 = 0;
  func_0x0c0295c4(2,0x200a09fa,0x200a0e04,iVar19,0x200a09fa,(uint)bVar1,iVar14,iVar5,param_3);
  uVar12 = iVar14 + (uint)*(byte *)(param_1 + 0x78c) & 0xff;
  iVar15 = param_1 + (uVar12 - 2) * 0xc;
  iVar14 = (uVar12 - 1) * 0xc + param_1 + 0x790;
  for (uVar3 = (ushort)(uVar12 - 2); -1 < (short)uVar3; uVar3 = uVar3 - 1) {
    if (*(char *)(iVar15 + 0x790) == *(char *)(iVar15 + 0x79c)) {
      *(undefined4 *)(iVar15 + 0x798) = *(undefined4 *)(iVar15 + 0x7a4);
      iVar16 = (0x76 - uVar3 & 0xffff) * 0xc;
      if (0x77 < (short)(uVar3 + 1)) {
        iVar16 = 0;
      }
      iVar14 = FUN_0c0025fc(iVar14,iVar14 + 0xc,iVar16);
      uVar18 = (uint)(char)((char)uVar18 + -1);
    }
    iVar15 = iVar15 + -0xc;
    iVar14 = iVar14 + -0xc;
  }
  uVar13 = uVar12 + uVar18 & 0xff;
  *(char *)(param_1 + 0x78c) = (char)(uVar12 + uVar18);
  func_0x0c0295c4(2,0x200a09fa,0x200a0e1f,iVar19,0x200a09fa,uVar13,uVar18,iVar5,param_3);
  fVar23 = (float)(longlong)(int)(short)((short)iStack_4c + (short)iVar11 + (short)iStack_48);
  fVar22 = (float)(longlong)iStack_4c / fVar23;
  if ((fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) && (*(char *)(param_1 + 0x22) != '\x01')) {
    fVar21 = (float)(uint)*(ushort *)(param_1 + 0x17a2) /
             (float)(longlong)
                    (int)((uint)*(ushort *)(param_1 + 0x17a4) + (uint)*(ushort *)(param_1 + 0x17a2))
    ;
    if (fVar21 == 0.8 || fVar21 < 0.8 != NAN(fVar21)) {
      fVar21 = (float)(longlong)iStack_48 / fVar23;
      fVar22 = (1.0 - fVar22) - fVar21;
      if ((int)((uint)(fVar21 < 0.2) << 0x1f) < 0) {
        fVar22 = fVar22 * 100.0;
        uVar18 = (uint)(0.0 < fVar21 * 100.0) * (int)(fVar21 * 100.0) & 0xff;
        func_0x0c0295c4(2,0x200a09fa,0x200a0e7a,iVar19,0x200a09fa,
                        (uint)(0.0 < fVar22) * (int)fVar22 & 0xff,uVar18);
        iVar5 = func_0x0c029354();
        sVar2 = (short)(int)((((float)(longlong)(iVar5 % 5) + 0.5) / 50.0 + (0.25 - fVar21)) *
                            fVar23);
        uVar7 = 2;
        uVar6 = 1;
        uVar8 = 0;
LAB_0c012c1a:
        FUN_0c010bec(param_1 + 0x78c,uVar6,uVar7,uVar8,sVar2 * 0x3c);
      }
      else if (fVar21 != 0.4 && fVar21 < 0.4 == NAN(fVar21)) {
        fVar22 = fVar22 * 100.0;
        uVar18 = (uint)(0.0 < fVar21 * 100.0) * (int)(fVar21 * 100.0) & 0xff;
        func_0x0c0295c4(2,0x200a09fa,0x200a0e8e,iVar19,0x200a09fa,
                        (uint)(0.0 < fVar22) * (int)fVar22 & 0xff,uVar18);
        iVar5 = func_0x0c029354();
        sVar2 = (short)(int)((((float)(longlong)(iVar5 % 5) + 0.5) / 50.0 + (fVar21 - 0.4)) * fVar23
                            );
        uVar7 = 1;
        uVar6 = 2;
        uVar8 = uVar7;
        goto LAB_0c012c1a;
      }
      cVar10 = '\0';
      uVar12 = (uint)*(byte *)(param_1 + 0x78c);
      func_0x0c0295c4(2,0x200a09fa,0x200a0ea2,iVar19,0x200a09fa,uVar12,uVar18);
      func_0x0c0295c4(2,0x200a09fa,0x200a0eb4,iVar19,0x200a09fa);
      bVar1 = *(byte *)(param_1 + 0x78c);
      iVar5 = param_1 + (bVar1 - 4) * 0xc;
      uVar13 = bVar1 - 2;
      while (uVar17 = uVar13 & 0xffff, 0 < (short)((short)uVar13 + -2)) {
        if ((((*(char *)(iVar5 + 0x790) != '\0') && (*(char *)(iVar5 + 0x79c) != '\0')) &&
            ((uint)(*(int *)(iVar5 + 0x7bc) - *(int *)(iVar5 + 0x794)) < 0x960)) &&
           ((*(char *)(iVar5 + 0x7a8) == *(char *)(iVar5 + 0x790) &&
            (*(char *)(iVar5 + 0x7b4) == *(char *)(iVar5 + 0x79c))))) {
          *(int *)(iVar5 + 0x7a4) = *(int *)(iVar5 + 0x7bc);
          iVar11 = (*(int *)(iVar5 + 0x798) + *(int *)(iVar5 + 0x7b0)) - *(int *)(iVar5 + 0x7ac);
          *(int *)(iVar5 + 0x798) = iVar11;
          *(int *)(iVar5 + 0x7a0) = iVar11;
          iVar11 = (0x76 - uVar17 & 0xffff) * 0xc;
          if (0x76 < (short)uVar13) {
            iVar11 = 0;
          }
          FUN_0c0025fc(uVar17 * 0xc + 0x790 + param_1,uVar17 * 0xc + 0x7a8 + param_1,iVar11);
          cVar10 = cVar10 + -2;
        }
        iVar5 = iVar5 + -0xc;
        uVar13 = uVar17 - 1;
      }
      *(byte *)(param_1 + 0x78c) = bVar1 + cVar10;
      cVar10 = '\0';
      func_0x0c0295c4(2,0x200a09fa,0x200a0ece,iVar19,0x200a09fa,uVar12);
      bVar1 = *(byte *)(param_1 + 0x78c);
      uVar12 = (uint)bVar1;
      uVar3 = (ushort)(uVar12 - 2);
      iVar5 = param_1 + (uVar12 - 1) * 0xc;
      for (pcVar9 = (char *)((uVar12 - 2) * 0xc + param_1 + 0x790);
          (iVar11 = (int)(short)uVar3, 0 < iVar11 && (*pcVar9 != '\0')); pcVar9 = pcVar9 + -0xc) {
        if ((uint)(*(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4)) < 300) {
          iVar15 = (int)(short)(uVar3 + 1);
          for (iVar14 = iVar15; iVar14 < (int)uVar12; iVar14 = (int)(short)((short)iVar14 + 1)) {
            if (*(char *)(iVar14 * 0xc + param_1 + 0x790) == *pcVar9) {
              if (iVar11 < iVar14) {
                iVar20 = (int)(short)(*(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4));
                iVar16 = iVar5;
                for (; iVar14 != iVar15; iVar15 = (int)(short)((short)iVar15 + 1)) {
                  *(int *)(iVar16 + 0x794) = *(int *)(iVar16 + 0x794) - iVar20;
                  *(int *)(iVar16 + 0x798) = *(int *)(iVar16 + 0x798) - iVar20;
                  iVar16 = iVar16 + 0xc;
                }
                iVar14 = param_1 + iVar14 * 0xc;
                *(int *)(iVar14 + 0x794) = *(int *)(iVar14 + 0x794) - iVar20;
                if (pcVar9[-0xc] == pcVar9[0xc]) {
                  *(undefined4 *)(pcVar9 + -4) = *(undefined4 *)(pcVar9 + 0x14);
                  iVar14 = (0x76 - uVar3 & 0xffff) * 0xc;
                  if (0x76 < iVar11) {
                    iVar14 = 0;
                  }
                  pcVar9 = (char *)FUN_0c0025fc(pcVar9,pcVar9 + 0x18,iVar14);
                  cVar4 = -2;
                }
                else {
                  iVar14 = (0x77 - uVar3 & 0xffff) * 0xc;
                  if (0x77 < iVar11) {
                    iVar14 = 0;
                  }
                  pcVar9 = (char *)FUN_0c0025fc(pcVar9,pcVar9 + 0xc,iVar14);
                  cVar4 = -1;
                }
                cVar10 = cVar10 + cVar4;
              }
              break;
            }
          }
        }
        uVar3 = uVar3 - 1;
        iVar5 = iVar5 + -0xc;
      }
      *(byte *)(param_1 + 0x78c) = bVar1 + cVar10;
      goto LAB_0c012a32;
    }
  }
  func_0x0c0295c4(2,0x200a09fa,0x200a0e3a,iVar19,0x200a09fa,uVar13,uVar18);
  uVar18 = *(uint *)(param_1 + 0xf1c);
  func_0x0c0295c4(2,0x200a09fa,0x200a0e5b,iVar19,0x200a09fa,*(undefined4 *)(param_1 + 0xf18),uVar18)
  ;
LAB_0c012a32:
  func_0x0c0295c4(2,0x200a09fa,0x200a0eef,iVar19,0x200a09fa,*(undefined1 *)(param_1 + 0x78c),uVar18)
  ;
  return;
}


