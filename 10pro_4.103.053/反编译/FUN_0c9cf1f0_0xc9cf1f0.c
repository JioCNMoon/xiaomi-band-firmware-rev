// FUN_0c9cf1f0 @ 0xc9cf1f0  (thumb)

void FUN_0c9cf1f0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  float fVar16;
  uint uStack_38;
  
  if (*(char *)(param_2 + 0x26) == '\x0f') {
    *(undefined2 *)(param_2 + 0x82) = 0;
    *(byte *)(param_2 + 0x7d) = *(byte *)(param_2 + 0x7d) & 0xf;
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x1c);
  uVar8 = *(uint *)(param_3 + 0x20);
  *(uint *)(param_2 + 0x14) = uVar8;
  cVar1 = *(char *)(param_3 + 0xd);
  if ((cVar1 == '\x18') || (cVar1 == ' ')) {
    uVar15 = 2;
    uVar3 = 4;
  }
  else {
    if (cVar1 != '\x10') {
      func_0x0cbbadf0(0,0x2ce15365,0x2ce1da97,cVar1);
      FUN_0ca3dfe4(0x2ce1da7b,0x5f4,0x2ce146ec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar15 = 1;
    uVar3 = 2;
  }
  uVar10 = (uint)*(byte *)(param_3 + 0x15);
  uVar12 = uVar8 >> 2;
  if (uVar10 != 0) {
    uVar5 = (uint)*(byte *)(param_3 + 0xc);
    if (1 < uVar5) {
      if (param_1 == 0) {
        cVar1 = *(char *)(param_2 + 0x82);
      }
      else {
        cVar1 = *(char *)(param_2 + 0x83);
      }
      if (cVar1 == '\0') {
        sVar6 = 1;
      }
      else if (cVar1 == '\x01') {
        sVar6 = 4;
      }
      else {
        sVar6 = 8;
      }
      uVar7 = uVar5 * (int)sVar6 * (int)(short)uVar3;
      uStack_38 = uVar12 / uVar5;
      if ((int)(uVar7 * 0x40000000) < 0) {
        uVar7 = uVar7 * 2;
      }
      goto LAB_0c9cf280;
    }
    uVar10 = 0;
  }
  uVar7 = 4;
  uStack_38 = uVar10;
LAB_0c9cf280:
  if (((uVar8 & 3) == 0) && (uVar12 == uVar7 * (uVar12 / uVar7))) {
    *(undefined1 *)(param_2 + 0x81) = uVar15;
    *(undefined1 *)(param_2 + 0x80) = uVar15;
    *(short *)(param_2 + 0x7e) = (short)(uVar12 / uVar3);
    iVar9 = 0;
    iVar11 = 0;
    iVar13 = 0;
    iVar14 = param_2 + 0x3c;
    while( true ) {
      iVar4 = param_2 + 0x3c;
      if (iVar11 != 3) {
        iVar4 = iVar14 + 0x10;
      }
      if (param_1 == 0) {
        iVar2 = iVar13;
        if (uVar10 != 0) {
          iVar2 = iVar9;
        }
        *(int *)(param_2 + 0x88) = *(int *)(param_2 + 0x10) + iVar2;
      }
      else {
        iVar2 = iVar13;
        if (uVar10 != 0) {
          iVar2 = iVar9;
        }
        *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x10) + iVar2;
      }
      iVar4 = FUN_0c9da568(iVar14,param_2 + 0x7c,iVar4,iVar11 == 3 || iVar11 == 1);
      if (iVar4 != 0) break;
      iVar11 = iVar11 + 1;
      iVar14 = iVar14 + 0x10;
      iVar9 = iVar9 + uStack_38;
      iVar13 = iVar13 + uVar12;
      if (iVar11 == 4) {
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
            uVar3 = 4;
          }
          else if (*(char *)(param_3 + 0xd) == ' ') {
            uVar3 = 4;
          }
          else {
            uVar3 = 2;
          }
          fVar16 = ((float)(longlong)
                           (int)(((ulonglong)(*(uint *)(param_3 + 0x20) >> 1) / (ulonglong)uVar3) /
                                (ulonglong)*(byte *)(param_3 + 0xc)) * 1000.0) /
                   ((float)uVar8 / 1000.0) + 0.5;
          uVar8 = func_0x0cbbaea8();
          *(uint *)(param_2 + 4) = ((uint)(0.0 < fVar16) * (int)fVar16 * (uVar8 / 400000)) / 10;
        }
        return;
      }
    }
    func_0x0cbbadf0(0,0x2ce1542c,0x2ce1da97,param_1,iVar4);
    FUN_0ca3dfe4(0x2ce1da7b,0x65e,0x2ce1545f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbadf0(0,0x2ce15387,0x2ce1da97,uVar8,4,uVar7);
  FUN_0ca3dfe4(0x2ce1da7b,0x62e,0x2ce153d5);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


