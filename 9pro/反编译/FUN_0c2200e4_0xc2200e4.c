//  @ 0xc2200e4  (thumb)

void FUN_0c2200e4(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = 0;
  iVar5 = func_0x0c1c075e();
  uRam200a1cc5 = 0;
LAB_0c2200fe:
  if (iVar12 == iVar5) {
    uRam200a1cc5 = 1;
    return;
  }
  iVar6 = func_0x0c1c073c(param_1,iVar12);
  if ((*(uint *)(iVar6 + 0x1c) & 0x60000) == 0) {
    sVar1 = func_0x0c1bae24(iVar6,0);
    sVar2 = func_0x0c1bae32(iVar6,0);
    sVar3 = func_0x0c1ba64c(iVar6,0);
    sVar4 = func_0x0c1ba65a(iVar6,0);
    *(short *)(iVar6 + 0x14) = sVar1;
    *(byte *)(iVar6 + 0x23) = *(byte *)(iVar6 + 0x23) & 0xf9;
    *(short *)(iVar6 + 0x16) = sVar2;
    *(short *)(iVar6 + 0x18) = sVar1 + sVar3 + -1;
    *(short *)(iVar6 + 0x1a) = sVar4 + sVar2 + -1;
    if (*(int *)(param_1 + 0x874) != iVar6) {
      func_0x0c1c2fca(iVar6,0xff,0);
    }
    iVar13 = 0;
    do {
      iVar7 = func_0x0c1c073c(iVar6,iVar13);
      if (iVar7 == 0) {
LAB_0c220216:
        if (iVar13 != 0) goto code_r0x0c22021c;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x880) & 0xffff;
        if (iVar13 != 0) {
          if (uVar11 == 2) goto LAB_0c2201ae;
          goto LAB_0c220216;
        }
        if (uVar11 == 3) {
LAB_0c2201ae:
          sVar1 = func_0x0c1bae24(iVar7,0);
          sVar2 = func_0x0c1bae32(iVar7,0);
          iVar8 = func_0x0c1ba64c(iVar7,0);
          iVar9 = func_0x0c1ba65a(iVar7,0);
          iVar10 = func_0x0c44f210(iVar7);
          if (iVar10 == 2) {
            *(short *)(iVar7 + 0x14) =
                 *(short *)(iVar6 + 0x14) + sVar1 +
                 (short)((short)((*(short *)(iVar6 + 0x18) + 1) - *(short *)(iVar6 + 0x14)) - iVar8
                        >> 1);
            *(short *)(iVar7 + 0x16) = sVar2 + *(short *)(iVar6 + 0x16);
          }
          else if (iVar10 == 8) {
            *(short *)(iVar7 + 0x14) = sVar1 + *(short *)(iVar6 + 0x18);
            *(short *)(iVar7 + 0x16) =
                 *(short *)(iVar6 + 0x16) + sVar2 +
                 (short)((short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16)) - iVar9
                        >> 1);
          }
          *(short *)(iVar7 + 0x18) = (short)iVar8 + *(short *)(iVar7 + 0x14) + -1;
          *(short *)(iVar7 + 0x1a) = *(short *)(iVar7 + 0x16) + -1 + (short)iVar9;
          goto LAB_0c220216;
        }
      }
      iVar13 = 1;
    } while( true );
  }
  goto LAB_0c220260;
code_r0x0c22021c:
  if ((*(char *)(param_1 + 0x87c) != '\0') && (iVar13 = func_0x0c1c073c(iVar6,2), iVar13 != 0)) {
    sVar2 = func_0x0c1bae24(iVar13,0);
    sVar3 = func_0x0c1bae32(iVar13,0);
    sVar2 = (*(short *)(iVar6 + 0x18) - *(short *)(iVar13 + 0x2c)) + sVar2;
    *(short *)(iVar13 + 0x14) = sVar2;
    sVar1 = *(short *)(iVar6 + 0x16);
    *(short *)(iVar13 + 0x18) = sVar2 + *(short *)(iVar13 + 0x2c) + -1;
    sVar3 = sVar3 + sVar1;
    *(short *)(iVar13 + 0x16) = sVar3;
    *(short *)(iVar13 + 0x1a) = sVar3 + *(short *)(iVar13 + 0x2e) + -1;
  }
LAB_0c220260:
  iVar12 = iVar12 + 1;
  goto LAB_0c2200fe;
}


