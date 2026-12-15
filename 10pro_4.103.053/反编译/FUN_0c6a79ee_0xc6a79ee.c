// FUN_0c6a79ee @ 0xc6a79ee  (thumb)

undefined4 FUN_0c6a79ee(undefined4 param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (((param_2 == (byte *)0x0) || (*(int *)(param_3 + 4) == 0)) ||
     ((uint)*(byte *)(param_3 + 1) <= (uint)*(byte *)(param_3 + 8))) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar6 = *(int *)(param_3 + 4) + (uint)*(byte *)(param_3 + 8) * 0x14;
    bVar5 = *(byte *)(iVar6 + 0xc);
    *param_2 = bVar5;
    if (bVar5 != 0) {
      iVar4 = 0;
      bVar5 = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(param_2 + 4) + iVar4);
        puVar8 = (undefined4 *)(*(int *)(iVar6 + 0x10) + iVar4);
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar3 = puVar8[3];
        *puVar7 = *puVar8;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        uVar1 = puVar8[5];
        puVar7[4] = puVar8[4];
        puVar7[5] = uVar1;
        bVar5 = bVar5 + 1;
        iVar4 = iVar4 + 0x18;
      } while (bVar5 < *param_2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


