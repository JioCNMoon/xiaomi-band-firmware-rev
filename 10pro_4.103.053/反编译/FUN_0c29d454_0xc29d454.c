// FUN_0c29d454 @ 0xc29d454  (thumb)

undefined4 FUN_0c29d454(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x648);
  puVar3 = *(undefined4 **)(iVar4 + 0x120);
  iVar2 = puVar3[0x10f] + -1;
  puVar3[0x10f] = iVar2;
  if ((int)((uint)*(byte *)(iVar4 + 0x65e) << 0x1c) < 0) {
    FUN_0c29ce60(iVar4,0x2cbe8fc0,iVar2);
    if ((param_2 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x65e) << 0x1c) < 0)) {
      uVar1 = FUN_0c2be5e8(param_2);
      FUN_0c29ce60(iVar4,0x2cbe8fe8,uVar1);
    }
    iVar2 = puVar3[0x10f];
  }
  if (iVar2 == 0) {
    FUN_0c2bcfd8(*puVar3);
    *puVar3 = 0;
    FUN_0c2b4048(iVar4,8,0,0,8);
    return 0;
  }
  return 0;
}


