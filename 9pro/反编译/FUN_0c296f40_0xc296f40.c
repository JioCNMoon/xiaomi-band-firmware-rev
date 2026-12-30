// FUN_0c296f40 @ 0xc296f40  (thumb)

void FUN_0c296f40(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  uint *unaff_r7;
  bool bVar9;
  
  *(undefined4 *)(unaff_r4 + 8) = param_1;
  FUN_0c068350(unaff_r7 + 2,0x40,0x2c6c84af);
  FUN_0c0645e0(unaff_r7 + 2);
  uVar3 = FUN_0c065b16();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  sVar2 = FUN_0c065b16(unaff_r5 + 1);
  FUN_0c41d95c(0x2c648cbf);
  FUN_0c06b0e8(6,0x2c6c84c6,0x2c6c66a1,0x2c6ca0d3);
  iVar5 = 0xa1;
  do {
    iVar7 = unaff_r6 + iVar5 >> 1;
    sVar1 = *(short *)(iVar7 * 4 + 0x2c6ca276);
    if (sVar2 == sVar1) {
      FUN_0c06b0e8(6,0x2c6c8575,0x2c6c66a1,0x2c6ca02b);
      sVar2 = *(short *)(iVar7 * 4 + 0x2c6ca278);
      goto LAB_0c296fda;
    }
    if (sVar1 < sVar2) {
      unaff_r6 = iVar7 + 1;
    }
    else if (sVar2 < sVar1) {
      iVar5 = iVar7 + -1;
    }
  } while (unaff_r6 <= iVar5);
  FUN_0c06b0e8(3,0x2c6c858f,0x2c6c66a1,0x2c6ca02b);
  sVar2 = 0;
LAB_0c296fda:
  FUN_0c06b0e8(6,0x2c6c84e4,0x2c6c66a1,0x2c6ca0d3);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (-1 < (short)(sVar2 + -1)) {
    num_connects();
    FUN_0c06b0e8(6,0x2c6c84f7,0x2c6c66a1,0x2c6ca0d3);
    iVar5 = 0x1e0 - *(int *)(unaff_r4 + 0xc);
    FUN_0c06b0e8(6,0x2c6c8510,0x2c6c66a1,0x2c6ca0d3);
    uVar6 = iVar5 * 0x3c;
    uVar4 = *unaff_r7 + iVar5 * -0x3c;
    uVar6 = (unaff_r7[1] - ((int)uVar6 >> 0x1f)) - (uint)(*unaff_r7 < uVar6);
    *unaff_r7 = uVar4;
    unaff_r7[1] = uVar6;
    iVar7 = (short)(sVar2 + -1) * 0xb8 + 0x2c6ca560;
    iVar5 = 1;
    do {
      iVar8 = *(int *)(iVar7 + 0xc);
      bVar9 = uVar4 < *(uint *)(iVar7 + 8);
      if (((int)((uVar6 - iVar8) - (uint)bVar9) < 0 ==
           (SBORROW4(uVar6,iVar8) != SBORROW4(uVar6 - iVar8,(uint)bVar9))) &&
         (iVar8 = *(int *)(iVar7 + 0x14) + -1 + (uint)(0xe0f < *(uint *)(iVar7 + 0x10)),
         bVar9 = uVar4 < *(uint *)(iVar7 + 0x10) - 0xe10,
         (int)((uVar6 - iVar8) - (uint)bVar9) < 0 !=
         (SBORROW4(uVar6,iVar8) != SBORROW4(uVar6 - iVar8,(uint)bVar9)))) {
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x3c;
        *(undefined4 *)(unaff_r4 + 0x10) = 1;
        FUN_0c06b0e8(6,0x2c6c8529,0x2c6c66a1,0x2c6ca0d3);
        break;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 != 0xb);
  }
  FUN_0c06b0e8(6,0x2c6c8543,0x2c6c66a1,0x2c6ca0d3);
  return;
}


