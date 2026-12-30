// FUN_0c100e9c @ 0xc100e9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c100e9c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar3 = **(int **)(param_1 + 4);
  **(int **)(param_1 + 4) = iVar3 + -1;
  if (iVar3 == 0) {
    uVar1 = FUN_0c10aa68(*(undefined4 *)(param_1 + 4));
    if (uVar1 == 0xffffffff) {
      uVar6 = FUN_0c100e20(param_1,_FUN_0c100ed0);
      uVar1 = 0;
      do {
        uVar2 = FUN_0c100ea0((int)uVar6);
        uVar5 = uVar2;
        if ((uint)((ulonglong)uVar6 >> 0x27) <= uVar1) {
          uVar2 = FUN_0c100e20((int)uVar6,_FUN_0c100f04);
        }
        uVar1 = uVar2 & 0x7f | uVar1 << 7;
      } while (-1 < (int)(uVar5 << 0x18));
      return uVar1;
    }
  }
  else {
    pbVar4 = *(byte **)(*(int *)(param_1 + 4) + 4);
    *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar4 + 1;
    uVar1 = (uint)*pbVar4;
  }
  return uVar1 & 0xff;
}


