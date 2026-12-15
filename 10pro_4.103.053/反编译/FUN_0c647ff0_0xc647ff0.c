// FUN_0c647ff0 @ 0xc647ff0  (thumb)

void FUN_0c647ff0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint uStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_168;
  int iStack_164;
  
  uRam20106960 = 0;
  uRam20106964 = 0;
  FUN_0ca61a5c(1,&uStack_178);
  uVar5 = iStack_170 / 1000000;
  bVar9 = uStack_178 * 0x20 < uStack_178;
  uVar3 = uStack_178 * 0x1f;
  uVar1 = uStack_178 >> 0x1b;
  bVar10 = CARRY4(uStack_178 * 0x7c,uStack_178);
  uVar4 = uStack_178 * 0x7d;
  uVar6 = uStack_178 * 1000;
  uVar7 = uVar6 + uVar5;
  iVar8 = uVar7 + uRam200da088;
  iVar2 = iRam200da08c + (uint)CARRY4(uVar7,uRam200da088);
  FUN_0ca4ef40(6,0,0x2cc531c0,0x2cc53114,0x2cdc9ba0);
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = 0x191717;
  iStack_170 = CONCAT22(iStack_170._2_2_,0x12);
  iStack_168 = iVar8;
  iStack_164 = ((iStack_174 +
                ((((iStack_174 << 5 | uVar1) - iStack_174) - (uint)bVar9) * 4 | uVar3 >> 0x1e) +
                (uint)bVar10) * 8 | uVar4 >> 0x1d) +
               ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5) + iVar2;
  FUN_0c8ee6ac(&uStack_178,0);
  uRam20106950 = FUN_0c8fad8c();
  return;
}


