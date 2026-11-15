//  @ 0xc296f5c  (thumb)

void FUN_0c296f5c(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r6;
  uint *unaff_r7;
  bool bVar8;
  
  sVar2 = func_0x0c065b16(unaff_r5 + 1);
  func_0x0c41d95c(0x2c648cbf);
  func_0x0c06b0e8(6,0x2c6c84c6,0x2c6c66a1,0x2c6ca0d3);
  iVar4 = 0xa1;
  do {
    iVar6 = unaff_r6 + iVar4 >> 1;
    sVar1 = *(short *)(iVar6 * 4 + 0x2c6ca276);
    if (sVar2 == sVar1) {
      func_0x0c06b0e8(6,0x2c6c8575,0x2c6c66a1,0x2c6ca02b);
      sVar2 = *(short *)(iVar6 * 4 + 0x2c6ca278);
      goto LAB_0c296fda;
    }
    if (sVar1 < sVar2) {
      unaff_r6 = iVar6 + 1;
    }
    else if (sVar2 < sVar1) {
      iVar4 = iVar6 + -1;
    }
  } while (unaff_r6 <= iVar4);
  func_0x0c06b0e8(3,0x2c6c858f,0x2c6c66a1,0x2c6ca02b);
  sVar2 = 0;
LAB_0c296fda:
  func_0x0c06b0e8(6,0x2c6c84e4,0x2c6c66a1,0x2c6ca0d3);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (-1 < (short)(sVar2 + -1)) {
    func_0x0c06b470();
    func_0x0c06b0e8(6,0x2c6c84f7,0x2c6c66a1,0x2c6ca0d3);
    iVar4 = 0x1e0 - *(int *)(unaff_r4 + 0xc);
    func_0x0c06b0e8(6,0x2c6c8510,0x2c6c66a1,0x2c6ca0d3);
    uVar5 = iVar4 * 0x3c;
    uVar3 = *unaff_r7 + iVar4 * -0x3c;
    uVar5 = (unaff_r7[1] - ((int)uVar5 >> 0x1f)) - (uint)(*unaff_r7 < uVar5);
    *unaff_r7 = uVar3;
    unaff_r7[1] = uVar5;
    iVar6 = (short)(sVar2 + -1) * 0xb8 + 0x2c6ca560;
    iVar4 = 1;
    do {
      iVar7 = *(int *)(iVar6 + 0xc);
      bVar8 = uVar3 < *(uint *)(iVar6 + 8);
      if (((int)((uVar5 - iVar7) - (uint)bVar8) < 0 ==
           (SBORROW4(uVar5,iVar7) != SBORROW4(uVar5 - iVar7,(uint)bVar8))) &&
         (iVar7 = *(int *)(iVar6 + 0x14) + -1 + (uint)(0xe0f < *(uint *)(iVar6 + 0x10)),
         bVar8 = uVar3 < *(uint *)(iVar6 + 0x10) - 0xe10,
         (int)((uVar5 - iVar7) - (uint)bVar8) < 0 !=
         (SBORROW4(uVar5,iVar7) != SBORROW4(uVar5 - iVar7,(uint)bVar8)))) {
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x3c;
        *(undefined4 *)(unaff_r4 + 0x10) = 1;
        func_0x0c06b0e8(6,0x2c6c8529,0x2c6c66a1,0x2c6ca0d3);
        break;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar4 != 0xb);
  }
  func_0x0c06b0e8(6,0x2c6c8543,0x2c6c66a1,0x2c6ca0d3);
  return;
}


