// FUN_0ca45ae0 @ 0xca45ae0  (thumb)

undefined4 FUN_0ca45ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 8) & 0x7fffffff;
    if (uVar1 != 0x7fffffff) {
      if (uVar1 == 0) goto LAB_0ca45b26;
      iVar2 = FUN_0ca454d4(uVar1,0);
      if (iVar2 == 0) {
        return 0x16;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_0ca6818c(param_1 + 8,1);
    }
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 1;
    return 0;
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfceec,0x54,0,param_4,param_4);
LAB_0ca45b26:
  iVar2 = FUN_0ca3dfe4(0x2ccfceec,0x5a,uVar1);
  puVar3 = *(undefined4 **)(iVar2 + 0x48);
  while (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x48) = *puVar3;
    *puVar3 = 0;
    *(byte *)(puVar3 + 1) = *(byte *)(puVar3 + 1) | 2;
    puVar3[6] = 0;
    FUN_0ca6818c(puVar3 + 2,1);
    puVar3 = *(undefined4 **)(iVar2 + 0x48);
  }
  return 0;
}


