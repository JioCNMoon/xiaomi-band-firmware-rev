// FUN_0c4bc6e8 @ 0xc4bc6e8  (thumb)

void FUN_0c4bc6e8(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  for (uVar3 = 3; puVar1 = puRam200f0ad8, uVar3 != 0; uVar3 = uVar3 - 1 & 0xff) {
    puRam200f0ad8[uVar3 + 0x562] = puRam200f0ad8[uVar3 + 0x561];
    puVar1[uVar3 + 0x566] = puVar1[uVar3 + 0x565];
    puVar1[uVar3 + 0x56a] = puVar1[uVar3 + 0x569];
  }
  puRam200f0ad8[0x562] = param_1;
  puVar1[0x566] = param_2;
  puVar1[0x56a] = param_3;
  iVar2 = iRam200aed88;
  if (*puVar1 < 8) {
    puVar1[0x55f] = puVar1[0x563];
    puVar1[0x560] = puVar1[0x567];
    puVar1[0x561] = puVar1[0x56b];
    puVar1[0x559] = puVar1[0x563];
    puVar1[0x55a] = puVar1[0x567];
    puVar1[0x55b] = puVar1[0x56b];
  }
  else {
    uVar3 = puVar1[0x563];
    uVar4 = puVar1[0x564];
    iVar7 = uVar3 - uVar4;
    if (((iRam200aed88 < iVar7) && (iRam200aed88 < (int)(uVar3 - param_1))) ||
       ((iVar7 + iRam200aed88 < 0 != SBORROW4(iVar7,-iRam200aed88) &&
        ((int)(uVar3 - param_1) < -iRam200aed88)))) {
      puVar1[0x563] = uVar4;
      uVar3 = uVar4;
    }
    uVar4 = puVar1[0x567];
    uVar5 = puVar1[0x568];
    iVar7 = uVar4 - uVar5;
    if (((iVar2 < iVar7) && (iVar2 < (int)(uVar4 - param_2))) ||
       ((iVar7 + iVar2 < 0 != SBORROW4(iVar7,-iVar2) && ((int)(uVar4 - param_2) < -iVar2)))) {
      puVar1[0x567] = uVar5;
      uVar4 = uVar5;
    }
    uVar5 = puVar1[0x56b];
    uVar6 = puVar1[0x56c];
    iVar7 = uVar5 - uVar6;
    if (((iVar2 < iVar7) && (iVar2 < (int)(uVar5 - param_3))) ||
       ((iVar7 + iVar2 < 0 != SBORROW4(iVar7,-iVar2) &&
        (-(uVar5 - param_3) != iVar2 && (int)(uVar5 - param_3) <= -iVar2)))) {
      puVar1[0x56b] = uVar6;
      uVar5 = uVar6;
    }
    iVar7 = iRam200aed8c;
    iVar2 = (uVar3 - puVar1[0x55c]) - puVar1[0x559];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iRam200aed8c < iVar2) {
      puVar1[0x55c] = uVar3 - puVar1[0x559];
    }
    puVar1[0x55f] = uVar3 - puVar1[0x55c];
    puVar1[0x559] = uVar3 - puVar1[0x55c];
    iVar2 = (uVar4 - puVar1[0x55d]) - puVar1[0x55a];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar7 < iVar2) {
      puVar1[0x55d] = uVar4 - puVar1[0x55a];
    }
    puVar1[0x560] = uVar4 - puVar1[0x55d];
    puVar1[0x55a] = uVar4 - puVar1[0x55d];
    iVar2 = (uVar5 - puVar1[0x55e]) - puVar1[0x55b];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar7 < iVar2) {
      puVar1[0x55e] = uVar5 - puVar1[0x55b];
    }
    puVar1[0x561] = uVar5 - puVar1[0x55e];
    puVar1[0x55b] = uVar5 - puVar1[0x55e];
  }
  return;
}


