// FUN_0ca54c30 @ 0xca54c30  (thumb)

uint FUN_0ca54c30(uint *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffea;
  }
  iVar7 = 0;
  iVar6 = 0;
  uVar4 = param_2;
  puVar1 = param_1;
  while (puVar3 = puVar1, iVar6 = iVar6 + 1, 0 < (int)uVar4) {
    iVar7 = iVar7 + 1;
    uVar4 = uVar4 - (0xc4 - (uint)*(byte *)((int)puVar3 + 5));
    puVar1 = (uint *)(*puVar3 & 0xfffffffc);
    if (*puVar3 < 4) goto LAB_0ca54c8e;
  }
  uVar2 = *puVar3;
  if (uVar2 < 4) goto LAB_0ca54c9e;
  do {
    puVar3 = (uint *)(uVar2 & 0xfffffffc);
    uVar2 = *puVar3;
    iVar6 = iVar6 + 1;
  } while (3 < uVar2);
LAB_0ca54c8e:
  if (0 < (int)uVar4) {
    iVar7 = iVar7 + (uVar4 + 0xc3) / 0xc4;
  }
LAB_0ca54c9e:
  if (iVar7 == 0) {
    puVar1 = param_1;
    iVar8 = 0;
    if (iVar6 == 1) goto LAB_0ca54cd0;
LAB_0ca54cc4:
    do {
      puVar3 = puVar1;
      uVar4 = *puVar3;
      puVar1 = (uint *)(uVar4 & 0xfffffffc);
      if (uVar4 < 4) goto LAB_0ca54cd0;
      bVar9 = iVar8 != 0;
      iVar8 = iVar8 + -1;
    } while (bVar9);
    *puVar3 = 0;
  }
  else {
    if (iVar6 <= iVar7) {
      if (iVar6 < iVar7) {
        do {
          uVar4 = FUN_0ca546e8(0xc4,param_3,0);
          *puVar3 = uVar4;
          iVar6 = iVar6 + 1;
          puVar3 = (uint *)(uVar4 & 0xfffffffc);
          if (uVar4 < 4) break;
        } while (iVar7 != iVar6);
      }
      goto LAB_0ca54cd0;
    }
    puVar1 = param_1;
    iVar8 = iVar7 + -1;
    if (0 < iVar7) goto LAB_0ca54cc4;
  }
  FUN_0ca54a04(puVar1);
LAB_0ca54cd0:
  param_1[2] = param_2;
  puVar1 = param_1;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    while( true ) {
      uVar4 = param_2;
      if (0xc4 < *(byte *)((int)puVar1 + 5) + param_2) {
        uVar4 = 0xc4 - *(byte *)((int)puVar1 + 5);
      }
      uVar4 = uVar4 & 0xffff;
      uVar5 = *puVar1;
      *(char *)(puVar1 + 1) = (char)uVar4;
      uVar2 = param_2 - uVar4;
      puVar1 = (uint *)(uVar5 & 0xfffffffc);
      if (uVar5 < 4) break;
      param_2 = uVar2;
      if (uVar2 == 0) {
        uVar4 = param_1[2];
        param_1[2] = uVar4;
        return uVar4;
      }
    }
    uVar4 = (uVar4 - param_2) + param_1[2];
  }
  param_1[2] = uVar4;
  return uVar4;
}


