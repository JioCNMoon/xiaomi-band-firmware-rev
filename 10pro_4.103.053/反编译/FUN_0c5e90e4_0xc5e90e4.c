// FUN_0c5e90e4 @ 0xc5e90e4  (thumb)

void FUN_0c5e90e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort auStack_2a [3];
  
  iVar1 = FUN_0ca284b8(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  auStack_2a[0] = 0;
  iVar2 = FUN_0ca28e80(iVar1,auStack_2a,2);
  uVar5 = (uint)auStack_2a[0];
  if ((iVar2 != 2) || (0x59 < uVar5 - 1)) {
    FUN_0ca4ef40(3,0,0x2cc3eeb4,0x2cc3eeac,param_1,uVar5);
    FUN_0ca2661c(iVar1);
    return;
  }
  iVar2 = uVar5 * 0x14;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar2);
  puVar7 = puVar3 + uVar5 * 5;
  puVar6 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    if (puVar7 == (undefined4 *)0x14) goto LAB_0c5e9146;
    puVar6 = (undefined4 *)0x14;
  }
  do {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6 = puVar6 + 5;
  } while (puVar7 != puVar6);
LAB_0c5e9146:
  uVar5 = (uint)auStack_2a[0];
  iVar4 = FUN_0ca28e80(iVar1,puVar3,uVar5 * 0x14);
  if (iVar4 == uVar5 * 0x14) {
    FUN_0ca2661c(iVar1);
    iVar1 = *param_2;
    iVar4 = param_2[2];
    *param_2 = (int)puVar3;
    param_2[1] = (int)(puVar3 + (((iVar2 - 0x14U >> 2) * 0xccccccd & 0x3fffffff) + 1) * 5);
    param_2[2] = (int)puVar7;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,iVar4 - iVar1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3eed8,0x2cc3eeac,param_1);
    FUN_0ca2661c(iVar1);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar3,iVar2);
    }
  }
  return;
}


