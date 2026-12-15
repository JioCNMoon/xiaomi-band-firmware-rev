// FUN_0c9ee758 @ 0xc9ee758  (thumb)

void FUN_0c9ee758(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  iVar2 = (*(code *)unaff_r5[4])();
  if (iVar2 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf7550,0x2ce256ec);
    FUN_0ca57f88();
  }
  else {
    uVar4 = (uint)unaff_r4[0xe] / (uint)unaff_r4[0xd];
    uVar6 = uVar4 & 0xffff;
    *(short *)(unaff_r4 + 0xc) = (short)uVar4;
    if (unaff_r4[0xe] == unaff_r4[0xd] * (uVar4 & 0xffff)) {
      uVar7 = FUN_0ca9dcb8(uVar6 + unaff_r6 + -1,
                           (unaff_r8 + (uint)CARRY4(uVar6,unaff_r6)) - (uint)(uVar6 + unaff_r6 == 0)
                           ,uVar6,0);
      iVar2 = (int)(uVar7 >> 0x20);
      uVar4 = (uint)uVar7;
      uVar8 = FUN_0ca9dcb8(unaff_r6 + unaff_r10,
                           unaff_r8 + *(int *)(unaff_r7 + 4) + (uint)CARRY4(unaff_r6,unaff_r10),
                           uVar6,0);
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      if ((int)((iVar2 - iVar5) - (uint)(uVar4 < uVar3)) < 0 !=
          (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar4 < uVar3)))) {
        if (-iVar5 < (int)(uint)((uint)unaff_r4[0xf] < uVar3)) {
          FUN_0ca4ef40(0xa03,0,0x2ccf7598,0x2ce256ec);
          FUN_0ca57f88();
          return;
        }
        iVar5 = *unaff_r5;
        if (iVar5 != 0) {
          iVar5 = 0xc9ee375;
        }
        *unaff_r4 = iVar5;
        unaff_r4[1] = 0xc9ee635;
        unaff_r4[2] = 0xc9ee5b9;
        iVar5 = unaff_r5[3];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee2b5;
        }
        unaff_r4[3] = iVar5;
        unaff_r4[4] = 0xc9ee419;
        iVar5 = unaff_r5[5];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee56d;
        }
        unaff_r4[5] = iVar5;
        iVar5 = unaff_r5[6];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee521;
        }
        unaff_r4[0xf] = uVar3 - uVar4;
        lVar1 = (ulonglong)uVar6 * (uVar7 & 0xffffffff);
        unaff_r4[8] = (int)unaff_r5;
        unaff_r4[10] = (int)lVar1;
        unaff_r4[0xb] = uVar6 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
        iVar2 = (int)piRam2012d71c;
        unaff_r4[6] = iVar5;
        unaff_r4[7] = 0x2ccf75b8;
        if (iVar2 == 0) {
          piRam2012d71c = unaff_r4;
          return;
        }
        unaff_r4[0x29] = 0;
        do {
          iVar5 = iVar2;
          iVar2 = *(int *)(iVar5 + 0xa4);
        } while (iVar2 != 0);
        *(int **)(iVar5 + 0xa4) = unaff_r4;
        return;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccf73ac,0x322,0);
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf7574,0x2ce256ec);
    FUN_0ca57f88();
  }
  return;
}


