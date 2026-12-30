// FUN_0c290304 @ 0xc290304  (FUN_0c3a2658)

short FUN_0c290304(int param_1,uint *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(iVar4 + 0xc);
  uVar6 = *(uint *)(iVar4 + 0x10);
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = *param_2 + 1;
  if (uVar2 < uVar3) {
    uVar2 = uVar3;
  }
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (uVar2 - uVar3 < uVar6) {
    puVar5 = (undefined1 *)(iVar4 + (uVar2 - uVar3) * 2 + 0x14);
    do {
      sVar1 = CONCAT11(*puVar5,puVar5[1]);
      if (sVar1 != 0) break;
      bVar7 = uVar2 == 0xffffffff;
      uVar2 = uVar2 + 1;
      if (bVar7) {
        return 0;
      }
      puVar5 = puVar5 + 2;
    } while (uVar6 + uVar3 != uVar2);
  }
  else {
    sVar1 = 0;
  }
  *param_2 = uVar2;
  return sVar1;
}


