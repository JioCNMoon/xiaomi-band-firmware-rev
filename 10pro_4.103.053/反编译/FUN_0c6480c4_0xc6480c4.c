// FUN_0c6480c4 @ 0xc6480c4  (thumb)

void FUN_0c6480c4(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint uStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_168;
  int iStack_164;
  
  uRam20106960 = 0;
  uRam20106964 = 0;
  FUN_0ca61a5c(1,&uStack_178);
  uVar4 = iStack_170 / 1000000;
  bVar6 = uStack_178 * 0x20 < uStack_178;
  uVar2 = uStack_178 * 0x1f;
  uVar1 = uStack_178 >> 0x1b;
  bVar7 = CARRY4(uStack_178 * 0x7c,uStack_178);
  uVar3 = uStack_178 * 0x7d;
  uVar5 = uStack_178 * 1000;
  FUN_0ca4ef40(6,0,0x2cc531f0,0x2cc53114,0x2cdc9b8c);
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = 0x191817;
  iStack_170 = CONCAT22(iStack_170._2_2_,0x12);
  iStack_168 = uVar5 + uVar4;
  iStack_164 = ((iStack_174 +
                ((((iStack_174 << 5 | uVar1) - iStack_174) - (uint)bVar6) * 4 | uVar2 >> 0x1e) +
                (uint)bVar7) * 8 | uVar3 >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4)
  ;
  FUN_0c8ee6ac(&uStack_178,0);
  return;
}


