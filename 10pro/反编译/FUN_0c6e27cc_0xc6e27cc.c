// FUN_0c6e27cc @ 0xc6e27cc  (thumb)

void FUN_0c6e27cc(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  for (uVar3 = 3; puVar1 = puRam201411b4, uVar3 != 0; uVar3 = uVar3 - 1 & 0xff) {
    puRam201411b4[uVar3 + 0x566] = puRam201411b4[uVar3 + 0x565];
    puVar1[uVar3 + 0x56a] = puVar1[uVar3 + 0x569];
    puVar1[uVar3 + 0x56e] = puVar1[uVar3 + 0x56d];
  }
  puRam201411b4[0x566] = param_1;
  puVar1[0x56a] = param_2;
  puVar1[0x56e] = param_3;
  iVar2 = iRam200e0f10;
  if (*puVar1 < 8) {
    puVar1[0x563] = puVar1[0x567];
    puVar1[0x564] = puVar1[0x56b];
    puVar1[0x565] = puVar1[0x56f];
    puVar1[0x55d] = puVar1[0x567];
    puVar1[0x55e] = puVar1[0x56b];
    puVar1[0x55f] = puVar1[0x56f];
  }
  else {
    uVar3 = puVar1[0x567];
    uVar4 = puVar1[0x568];
    iVar7 = uVar3 - uVar4;
    if (((iRam200e0f10 < iVar7) && (iRam200e0f10 < (int)(uVar3 - param_1))) ||
       ((iVar7 + iRam200e0f10 < 0 != SBORROW4(iVar7,-iRam200e0f10) &&
        ((int)(uVar3 - param_1) < -iRam200e0f10)))) {
      puVar1[0x567] = uVar4;
      uVar3 = uVar4;
    }
    uVar4 = puVar1[0x56b];
    uVar5 = puVar1[0x56c];
    iVar7 = uVar4 - uVar5;
    if (((iVar2 < iVar7) && (iVar2 < (int)(uVar4 - param_2))) ||
       ((iVar7 + iVar2 < 0 != SBORROW4(iVar7,-iVar2) && ((int)(uVar4 - param_2) < -iVar2)))) {
      puVar1[0x56b] = uVar5;
      uVar4 = uVar5;
    }
    uVar5 = puVar1[0x56f];
    uVar6 = puVar1[0x570];
    iVar7 = uVar5 - uVar6;
    if (((iVar2 < iVar7) && (iVar2 < (int)(uVar5 - param_3))) ||
       ((iVar7 + iVar2 < 0 != SBORROW4(iVar7,-iVar2) &&
        (-(uVar5 - param_3) != iVar2 && (int)(uVar5 - param_3) <= -iVar2)))) {
      puVar1[0x56f] = uVar6;
      uVar5 = uVar6;
    }
    iVar7 = iRam200e0f14;
    iVar2 = (uVar3 - puVar1[0x560]) - puVar1[0x55d];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iRam200e0f14 < iVar2) {
      puVar1[0x560] = uVar3 - puVar1[0x55d];
    }
    puVar1[0x563] = uVar3 - puVar1[0x560];
    puVar1[0x55d] = uVar3 - puVar1[0x560];
    iVar2 = (uVar4 - puVar1[0x561]) - puVar1[0x55e];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar7 < iVar2) {
      puVar1[0x561] = uVar4 - puVar1[0x55e];
    }
    puVar1[0x564] = uVar4 - puVar1[0x561];
    puVar1[0x55e] = uVar4 - puVar1[0x561];
    iVar2 = (uVar5 - puVar1[0x562]) - puVar1[0x55f];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar7 < iVar2) {
      puVar1[0x562] = uVar5 - puVar1[0x55f];
    }
    puVar1[0x565] = uVar5 - puVar1[0x562];
    puVar1[0x55f] = uVar5 - puVar1[0x562];
  }
  return;
}


