//  @ 0xc296758  (thumb)

void FUN_0c296758(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  short sVar6;
  int unaff_r6;
  uint *unaff_r7;
  short unaff_r8;
  int in_r12;
  bool bVar7;
  undefined4 in_cr2;
  
  *(short *)(unaff_r7 + 3) = (short)unaff_r5;
  *(short *)(unaff_r4 + 10) = (short)param_4;
  *(short *)(param_3 + 0xe) = (short)unaff_r7;
  coprocessor_load(0,in_cr2,in_r12);
  iRam7d63f5b9 = CONCAT22(0xf5ad,(undefined2)iRam7d63f5b9);
  *(short *)(param_4 + 0x10) = (short)unaff_r5;
  *(short *)(param_3 + 0x12) = (short)unaff_r7;
  param_1 = param_1 | in_r12 << 8;
  *(short *)(unaff_r5 + 8) = (short)param_1;
  *(undefined2 *)(param_1 + 0x14) = 0xf5ad;
  func_0x0c41d95c();
  func_0x0c06b0e8(6,0x2c6c84c6,0x2c6c66a1,0x2c6ca0d3);
  iVar2 = 0xa1;
  do {
    iVar4 = unaff_r6 + iVar2 >> 1;
    sVar6 = *(short *)(iVar4 * 4 + 0x2c6ca276);
    if (unaff_r8 == sVar6) {
      func_0x0c06b0e8(6,0x2c6c8575,0x2c6c66a1,0x2c6ca02b);
      sVar6 = *(short *)(iVar4 * 4 + 0x2c6ca278);
      goto LAB_0c296fda;
    }
    if (sVar6 < unaff_r8) {
      unaff_r6 = iVar4 + 1;
    }
    else if (unaff_r8 < sVar6) {
      iVar2 = iVar4 + -1;
    }
  } while (unaff_r6 <= iVar2);
  func_0x0c06b0e8(3,0x2c6c858f,0x2c6c66a1,0x2c6ca02b);
  sVar6 = 0;
LAB_0c296fda:
  func_0x0c06b0e8(6,0x2c6c84e4,0x2c6c66a1,0x2c6ca0d3);
  uRam7d63f5bd = 0;
  if (-1 < (short)(sVar6 + -1)) {
    func_0x0c06b470();
    func_0x0c06b0e8(6,0x2c6c84f7,0x2c6c66a1,0x2c6ca0d3);
    iVar2 = 0x1e0 - iRam7d63f5b9;
    func_0x0c06b0e8(6,0x2c6c8510,0x2c6c66a1,0x2c6ca0d3);
    uVar3 = iVar2 * 0x3c;
    uVar1 = *unaff_r7 + iVar2 * -0x3c;
    uVar3 = (unaff_r7[1] - ((int)uVar3 >> 0x1f)) - (uint)(*unaff_r7 < uVar3);
    *unaff_r7 = uVar1;
    unaff_r7[1] = uVar3;
    iVar4 = (short)(sVar6 + -1) * 0xb8 + 0x2c6ca560;
    iVar2 = 1;
    do {
      iVar5 = *(int *)(iVar4 + 0xc);
      bVar7 = uVar1 < *(uint *)(iVar4 + 8);
      if (((int)((uVar3 - iVar5) - (uint)bVar7) < 0 ==
           (SBORROW4(uVar3,iVar5) != SBORROW4(uVar3 - iVar5,(uint)bVar7))) &&
         (iVar5 = *(int *)(iVar4 + 0x14) + -1 + (uint)(0xe0f < *(uint *)(iVar4 + 0x10)),
         bVar7 = uVar1 < *(uint *)(iVar4 + 0x10) - 0xe10,
         (int)((uVar3 - iVar5) - (uint)bVar7) < 0 !=
         (SBORROW4(uVar3,iVar5) != SBORROW4(uVar3 - iVar5,(uint)bVar7)))) {
        iRam7d63f5b9 = iRam7d63f5b9 + 0x3c;
        uRam7d63f5bd = 1;
        func_0x0c06b0e8(6,0x2c6c8529,0x2c6c66a1,0x2c6ca0d3);
        break;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar2 != 0xb);
  }
  func_0x0c06b0e8(6,0x2c6c8543,0x2c6c66a1,0x2c6ca0d3);
  return;
}


