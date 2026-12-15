// FUN_0c6a7a78 @ 0xc6a7a78  (thumb)

undefined4 FUN_0c6a7a78(int *param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((((param_1 != (int *)0x0) && (param_2 != (byte *)0x0)) && (param_3 != (undefined4 *)0x0)) &&
     ((iVar1 = *param_1, iVar1 != 0 && ((uint)param_2[1] < (uint)*(byte *)(iVar1 + 1))))) {
    iVar1 = *(int *)(iVar1 + 4) + (uint)param_2[1] * 0x14;
    if ((uint)*param_2 < (uint)*(byte *)(iVar1 + 0xc)) {
      puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x10) + (uint)*param_2 * 0x18);
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *param_3 = *puVar5;
      param_3[1] = uVar2;
      param_3[2] = uVar3;
      param_3[3] = uVar4;
      uVar2 = puVar5[5];
      param_3[4] = puVar5[4];
      param_3[5] = uVar2;
      return 0;
    }
  }
  return 0xffffffea;
}


