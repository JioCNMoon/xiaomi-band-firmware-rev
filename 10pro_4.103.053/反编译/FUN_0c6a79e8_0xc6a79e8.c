// FUN_0c6a79e8 @ 0xc6a79e8  (thumb)

undefined4 FUN_0c6a79e8(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    if (((param_2 == (byte *)0x0) || (*(int *)(iVar2 + 4) == 0)) ||
       ((uint)*(byte *)(iVar2 + 1) <= (uint)*(byte *)(iVar2 + 8))) {
      uVar1 = 0xffffffea;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4) + (uint)*(byte *)(iVar2 + 8) * 0x14;
      bVar6 = *(byte *)(iVar2 + 0xc);
      *param_2 = bVar6;
      if (bVar6 != 0) {
        iVar5 = 0;
        bVar6 = 0;
        do {
          puVar7 = (undefined4 *)(*(int *)(param_2 + 4) + iVar5);
          puVar8 = (undefined4 *)(*(int *)(iVar2 + 0x10) + iVar5);
          uVar1 = puVar8[1];
          uVar3 = puVar8[2];
          uVar4 = puVar8[3];
          *puVar7 = *puVar8;
          puVar7[1] = uVar1;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          uVar1 = puVar8[5];
          puVar7[4] = puVar8[4];
          puVar7[5] = uVar1;
          bVar6 = bVar6 + 1;
          iVar5 = iVar5 + 0x18;
        } while (bVar6 < *param_2);
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffffea;
}


