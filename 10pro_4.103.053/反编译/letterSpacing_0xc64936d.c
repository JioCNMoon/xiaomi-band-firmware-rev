// letterSpacing @ 0xc64936d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void letterSpacing(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_168;
  int iStack_164;
  
  puVar5 = _DAT_0c64816c;
  puVar4 = puRam0c6480a4;
  iVar7 = *_DAT_0c6493b4;
  if (iVar7 != 0) {
    switch(param_1) {
    case 0:
      *(undefined1 *)(iVar7 + 0x3d) = 1;
      break;
    case 1:
      *(undefined1 *)(iVar7 + 0x3d) = 0;
      return;
    case 2:
      if (*pcRam0c6492ec == '\0') {
        return;
      }
      *puRam0c6480a4 = 0;
      puVar4[1] = 0;
      func_0x0ca61a5c(1,&uStack_178);
      uVar8 = *puRam0c6480a8;
      uVar9 = puRam0c6480a8[1];
      uVar11 = (int)((longlong)iRam0c6480c0 * (longlong)iStack_170 >> 0x32) - (iStack_170 >> 0x1f);
      bVar13 = uStack_178 * 0x20 < uStack_178;
      uVar2 = uStack_178 * 0x1f;
      uVar1 = uStack_178 >> 0x1b;
      bVar14 = CARRY4(uStack_178 * 0x7c,uStack_178);
      uVar3 = uStack_178 * 0x7d;
      uVar10 = uStack_178 * 1000;
      uVar12 = uVar10 + uVar11;
      func_0x0ca4ef40(6,0,uRam0c6480b4,uRam0c6480b0,uRam0c6480ac);
      func_0x0c596e18(&uStack_178,0,0x160);
      uStack_178 = uRam0c6480b8;
      iStack_170 = CONCAT22(iStack_170._2_2_,0x12);
      iStack_168 = uVar12 + uVar8;
      iStack_164 = ((iStack_174 +
                    ((((iStack_174 << 5 | uVar1) - iStack_174) - (uint)bVar13) * 4 | uVar2 >> 0x1e)
                    + (uint)bVar14) * 8 | uVar3 >> 0x1d) +
                   ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar10,uVar11) +
                   uVar9 + CARRY4(uVar12,uVar8);
      func_0x0c8ee6ac(&uStack_178,0);
      uVar15 = func_0x0c8fad8c();
      *puRam0c6480bc = uVar15;
      return;
    case 3:
      if (*_DAT_0c64930c == '\0') {
        return;
      }
      *_DAT_0c64816c = 0;
      puVar5[1] = 0;
      uVar6 = _DAT_0c648170;
      func_0x0ca61a5c(1,&uStack_178);
      uVar10 = (int)((longlong)_DAT_0c648180 * (longlong)iStack_170 >> 0x32) - (iStack_170 >> 0x1f);
      bVar13 = uStack_178 * 0x20 < uStack_178;
      uVar2 = uStack_178 * 0x1f;
      uVar1 = uStack_178 >> 0x1b;
      bVar14 = CARRY4(uStack_178 * 0x7c,uStack_178);
      uVar3 = uStack_178 * 0x7d;
      uVar12 = uStack_178 * 1000;
      func_0x0ca4ef40(6,0,_DAT_0c648178,_DAT_0c648174,uVar6);
      func_0x0c596e18(&uStack_178,0,0x160);
      uStack_178 = _DAT_0c64817c;
      iStack_170 = CONCAT22(iStack_170._2_2_,0x12);
      iStack_168 = uVar12 + uVar10;
      iStack_164 = ((iStack_174 +
                    ((((iStack_174 << 5 | uVar1) - iStack_174) - (uint)bVar13) * 4 | uVar2 >> 0x1e)
                    + (uint)bVar14) * 8 | uVar3 >> 0x1d) +
                   ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar12,uVar10);
      func_0x0c8ee6ac(&uStack_178,0);
      return;
    }
  }
  return;
}


