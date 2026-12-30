// FUN_0c49c970 @ 0xc49c970  (thumb)

void FUN_0c49c970(uint param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  float fVar19;
  uint uStack_38;
  
  iVar5 = param_2 + 0x7c;
  if (*(char *)(param_2 + 0x26) == '\x0f') {
    *(undefined2 *)(param_2 + 0x82) = 0;
    *(byte *)(param_2 + 0x7d) = *(byte *)(param_2 + 0x7d) & 0xf;
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x1c);
  uVar11 = *(uint *)(param_3 + 0x20);
  *(uint *)(param_2 + 0x14) = uVar11;
  uVar8 = (uint)*(byte *)(param_3 + 0xd);
  if (uVar8 == 0x18) goto LAB_0c49c9ce;
  if (uVar8 == 0x20) goto LAB_0c49c9ce;
  if (uVar8 == 0x10) {
    uVar18 = 1;
    uVar3 = 2;
    uVar8 = uVar11;
    goto LAB_0c49c9d4;
  }
  func_0x0c434630(0x12,0x2c7a3125,0x2c7a39dd);
  uVar6 = 0x5f4;
  uVar9 = 0x2c6af372;
  do {
    FUN_0c064b8a(0x2c7a3945,uVar6,uVar9);
    iVar5 = extraout_r1;
    uVar11 = uVar8;
LAB_0c49c9ce:
    uVar18 = 2;
    uVar3 = 4;
    uVar8 = uVar11;
LAB_0c49c9d4:
    uVar11 = (uint)*(byte *)(param_3 + 0x15);
    uVar15 = uVar8 >> 2;
    if (uVar11 == 0) {
LAB_0c49ca40:
      uVar10 = 4;
      uStack_38 = uVar11;
    }
    else {
      uVar12 = (uint)*(byte *)(param_3 + 0xc);
      if (uVar12 < 2) {
        uVar11 = 0;
        goto LAB_0c49ca40;
      }
      if (param_1 == 0) {
        cVar1 = *(char *)(param_2 + 0x82);
      }
      else {
        cVar1 = *(char *)(param_2 + 0x83);
      }
      if (cVar1 == '\0') {
        sVar7 = 1;
      }
      else if (cVar1 == '\x01') {
        sVar7 = 4;
      }
      else {
        sVar7 = 8;
      }
      uVar10 = uVar12 * (int)sVar7 * (int)(short)uVar3;
      uStack_38 = uVar15 / uVar12;
      if ((int)(uVar10 * 0x40000000) < 0) {
        uVar10 = uVar10 * 2;
      }
    }
    if (((uVar8 & 3) == 0) && (uVar15 == uVar10 * (uVar15 / uVar10))) {
      *(undefined1 *)(param_2 + 0x81) = uVar18;
      *(undefined1 *)(param_2 + 0x80) = uVar18;
      *(short *)(param_2 + 0x7e) = (short)(uVar15 / uVar3);
      iVar13 = 0;
      iVar14 = 0;
      iVar16 = 0;
      iVar17 = param_2 + 0x3c;
      while( true ) {
        iVar4 = param_2 + 0x3c;
        if (iVar14 != 3) {
          iVar4 = iVar17 + 0x10;
        }
        if (param_1 == 0) {
          iVar2 = iVar16;
          if (uVar11 != 0) {
            iVar2 = iVar13;
          }
          *(int *)(param_2 + 0x88) = *(int *)(param_2 + 0x10) + iVar2;
        }
        else {
          iVar2 = iVar16;
          if (uVar11 != 0) {
            iVar2 = iVar13;
          }
          *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x10) + iVar2;
        }
        iVar4 = FUN_0c4aca64(iVar17,iVar5,iVar4,iVar14 == 3 || iVar14 == 1);
        if (iVar4 != 0) break;
        iVar14 = iVar14 + 1;
        iVar17 = iVar17 + 0x10;
        iVar13 = iVar13 + uStack_38;
        iVar16 = iVar16 + uVar15;
        if (iVar14 == 4) {
          if (*(char *)(param_2 + 3) == '\x10') {
            *(undefined1 *)(param_2 + 0xd) = 0;
          }
          else {
            *(undefined1 *)(param_2 + 0xd) = 1;
            uVar8 = *(uint *)(param_3 + 4);
            if (*(char *)(param_2 + 3) == '\x0f') {
              uVar8 = 8000;
            }
            if (*(char *)(param_3 + 0xd) == '\x18') {
              uVar11 = 4;
            }
            else if (*(char *)(param_3 + 0xd) == ' ') {
              uVar11 = 4;
            }
            else {
              uVar11 = 2;
            }
            fVar19 = ((float)(longlong)
                             (int)(((ulonglong)(*(uint *)(param_3 + 0x20) >> 1) / (ulonglong)uVar11)
                                  / (ulonglong)*(byte *)(param_3 + 0xc)) * 1000.0) /
                     ((float)uVar8 / 1000.0) + 0.5;
            uVar8 = func_0x0c4348e0();
            *(uint *)(param_2 + 4) = ((uint)(0.0 < fVar19) * (int)fVar19 * (uVar8 / 400000)) / 10;
          }
          return;
        }
      }
      uVar8 = param_1;
      func_0x0c434630(0x13,0x2c7a31ec,0x2c7a39dd,param_1,iVar4);
      uVar6 = 0x65e;
      uVar9 = 0x2c7a321f;
    }
    else {
      func_0x0c434630(0x14,0x2c7a3147,0x2c7a39dd);
      uVar6 = 0x62e;
      uVar9 = 0x2c7a3195;
    }
  } while( true );
}


