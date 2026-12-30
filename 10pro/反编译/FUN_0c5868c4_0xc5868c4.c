// FUN_0c5868c4 @ 0xc5868c4  (thumb)

void FUN_0c5868c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int *piVar8;
  int *unaff_r7;
  int *piVar9;
  int unaff_r9;
  int unaff_r10;
  uint uVar10;
  
  unaff_r7[10] = param_4;
  if ((unaff_r6 == 0) || (unaff_r6 < unaff_r10)) {
    FUN_0c130d20(4,0x2cbe065c,0x2cbe03c0,0x2cd3b840);
  }
  else {
    uVar2 = 0;
    uVar10 = unaff_r7[0xb];
    iVar4 = unaff_r10;
    do {
      sVar6 = *(short *)(unaff_r9 + uVar2 * 4);
      iVar7 = (int)sVar6;
      if (iVar7 != 0) {
        sVar5 = (short)((unaff_r10 * iVar7) / unaff_r6);
        if (iVar7 <= sVar5) {
          sVar5 = sVar6;
        }
        *(short *)(unaff_r5 + uVar2 * 4) = *(short *)(unaff_r5 + uVar2 * 4) - sVar5;
        iVar4 = (int)(short)((short)iVar4 - sVar5);
        *(short *)(unaff_r9 + uVar2 * 4) = sVar6 - sVar5;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar10);
    iVar7 = unaff_r5 + param_1 * 4;
    sVar6 = *(short *)(iVar7 + 2);
    if (sVar6 < iVar4) {
      FUN_0c130d20(4,0x2cbe0698,0x2cbe03c0,0x2cd3b840);
    }
    else {
      uVar10 = 0;
      *(short *)(unaff_r5 + param_1 * 4) = *(short *)(unaff_r5 + param_1 * 4) - (short)iVar4;
      *(short *)(iVar7 + 2) = sVar6 - (short)iVar4;
      sVar6 = 0;
      iVar4 = unaff_r7[6];
      uVar2 = unaff_r7[0xb];
      do {
        *(short *)(iVar4 + 2) = sVar6;
        iVar7 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        sVar6 = sVar6 + *(short *)(unaff_r5 + iVar7);
        *(short *)(iVar4 + 4) = sVar6;
        sVar6 = sVar6 + 4;
        iVar4 = iVar4 + 6;
      } while (uVar10 < uVar2);
      iVar4 = *unaff_r7 + -6 + unaff_r7[6];
      if ((int)*(short *)(iVar4 + 4) != unaff_r7[10]) {
        FUN_0c130d20(4,0x2cbe06e0,0x2cbe03c0,0x2cd3b840);
        *(short *)(iVar4 + 4) = (short)unaff_r7[10];
      }
    }
  }
  func_0x0c4c7aa8();
  if (unaff_r7[6] != 0) {
    func_0x0c4c8268(unaff_r7 + 0x4d);
    iVar4 = unaff_r7[9];
    piVar8 = unaff_r7 + 0x7c;
    func_0x0c4c81a8(iVar4,0x80000,unaff_r7 + 0x4d);
    func_0x0c4c8268(piVar8);
    piVar9 = unaff_r7 + 0xab;
    func_0x0c4c81a8(iVar4,0x90000,piVar8);
    func_0x0c4c8268(piVar9);
    func_0x0c4c81a8(iVar4,0xa0000,piVar9);
    if (*(char *)(iVar4 + 0x36) == '\x01') {
      unaff_r7[0x55] = -1;
      unaff_r7[0x84] = -1;
    }
    iVar4 = func_0x0c4c8f80(unaff_r7[7],0x10,unaff_r7 + 0xd);
    sVar6 = (short)unaff_r7[3];
    unaff_r7[0x14] = (int)(short)((short)unaff_r7[2] - sVar6) + (int)sVar6;
    uVar2 = unaff_r7[0xb];
    iVar7 = (int)(short)unaff_r7[4];
    unaff_r7[0x12] = (int)sVar6;
    if (uVar2 == 1) {
      unaff_r7[0x11] = iVar7;
      unaff_r7[0x13] = unaff_r7[10] + iVar7;
      func_0x0c4c8350(iVar4,unaff_r7 + 0x4d,unaff_r7 + 0x11);
    }
    else {
      uVar10 = 0;
      do {
        cVar1 = *unaff_r4;
        unaff_r7[0x11] = *(short *)(unaff_r4 + 2) + iVar7;
        piVar3 = piVar9;
        if (cVar1 != '\0') {
          piVar3 = piVar8;
        }
        uVar10 = uVar10 + 1;
        unaff_r7[0x13] = *(short *)(unaff_r4 + 4) + iVar7;
        func_0x0c4c8350(iVar4,piVar3,unaff_r7 + 0x11);
        unaff_r4 = unaff_r4 + 6;
      } while (uVar10 < uVar2);
    }
    func_0x0c4c7aa8(unaff_r7[6]);
    func_0x0c4c8b68(unaff_r7 + 0x15);
    unaff_r7[0x20] = 6;
    unaff_r7[0x1e] = unaff_r7[0xf];
    unaff_r7[0x1f] = unaff_r7[0x10];
    unaff_r7[0x1c] = unaff_r7[0xd];
    unaff_r7[0x1d] = unaff_r7[0xe];
    func_0x0c4c8b88(iVar4,unaff_r7 + 0x15);
    func_0x0c4c82b8(unaff_r7 + 0x31);
    unaff_r7[0x38] = iVar4;
    func_0x0c4c87b8(unaff_r7[7],unaff_r7 + 0x31,unaff_r7 + 0xd);
    return;
  }
  FUN_0c130d20(3,0x2cbe0718,0x2cbe03c0,0x2cd3b86c);
  return;
}


