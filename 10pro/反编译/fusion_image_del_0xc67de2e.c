// fusion_image_del @ 0xc67de2e  (FUN_0c3a2658)

ulonglong fusion_image_del(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  uVar3 = param_2 & 0x7fffffff;
  uVar1 = param_1;
  uVar2 = uVar3;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  iVar4 = LZCOUNT(uVar2);
  if (uVar3 == 0) {
    iVar4 = iVar4 + 0x20;
  }
  uVar5 = iVar4 - 0xb;
  bVar8 = SBORROW4(uVar5,0x20);
  uVar3 = iVar4 - 0x2b;
  bVar6 = (int)uVar3 < 0;
  bVar7 = uVar3 == 0;
  if ((int)uVar5 < 0x20) {
    bVar8 = SCARRY4(uVar3,0xc);
    iVar4 = iVar4 + -0x1f;
    bVar6 = iVar4 < 0;
    bVar7 = iVar4 == 0;
    uVar3 = uVar5;
    if (!bVar7 && bVar6 == bVar8) {
      uVar1 = uVar2 << (uVar5 & 0xff);
      uVar2 = uVar2 >> (0xcU - iVar4 & 0xff);
      goto LAB_0c67dcc4;
    }
  }
  if (bVar7 || bVar6 != bVar8) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar7 || bVar6 != bVar8) {
    uVar2 = uVar2 | uVar1 >> (in_r12 & 0xff);
    uVar1 = uVar1 << (uVar3 & 0xff);
  }
LAB_0c67dcc4:
  if ((int)uVar5 < 0x381) {
    return CONCAT44(uVar2 + (0x380 - uVar5) * 0x100000 | param_2 & 0x80000000,uVar1);
  }
  uVar3 = ~(0x380 - uVar5);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_2,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar4 = uVar3 - 0x13;
  if (iVar4 == 0 || iVar4 < 0 != SCARRY4(uVar3 - 0x1f,0xc)) {
    uVar3 = uVar3 + 1;
    return CONCAT44(param_2 & 0x80000000 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  return CONCAT44(param_2,uVar1 >> (0x20 - (0xcU - iVar4) & 0xff) | uVar2 << (0xcU - iVar4 & 0xff))
         & 0x80000000ffffffff;
}


