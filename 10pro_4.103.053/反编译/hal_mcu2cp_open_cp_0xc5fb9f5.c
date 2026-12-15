// hal_mcu2cp_open_cp @ 0xc5fb9f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_mcu2cp_open_cp(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  cVar1 = *_DAT_0c5fba74;
  if ((cVar1 == '\0') || (*_DAT_0c5fba74 = cVar1 + -1, cVar1 != '\x01')) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5fba80,_DAT_0c5fba7c,_DAT_0c5fba78);
  puVar5 = (undefined4 *)func_0x0c597308(_DAT_0c5fba84);
  uVar4 = _DAT_0c5fba8c;
  uVar3 = _DAT_0c5fba84;
  uVar2 = _DAT_0c5fba7c;
  while (puVar5 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)func_0x0c597628(uVar3,puVar5);
    iVar7 = func_0x0c8ee588(*puVar5);
    if (iVar7 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c5fba88,uVar2,uVar4,puVar5);
      puVar5 = puVar6;
    }
    else {
      func_0x0c597188(uVar3,puVar5);
      func_0x0c596b38(puVar5);
      puVar5 = puVar6;
    }
  }
  return;
}


