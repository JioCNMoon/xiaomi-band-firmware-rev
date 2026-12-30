// FUN_0c27ca74 @ 0xc27ca74  (thumb)

undefined4 FUN_0c27ca74(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = (uint)*(byte *)(param_3 + 0xa2);
  puVar3 = *(undefined4 **)(param_3 + 0x48);
  if (uVar2 - 1 < 10) {
    pbVar1 = (byte *)FUN_0c27aaf0(uVar2);
    if ((pbVar1 == (byte *)0x0) || (3 < *pbVar1)) {
      FUN_0c06b0e8(3,0x2c6bdbfe,0x2c6bf31a,0x2c6bfe34,uVar2);
    }
    else if (*(int *)((uint)*pbVar1 * 4 + 0x2c6c06b4) != 0) {
      return 0;
    }
  }
  FUN_0c27aa68(*puVar3,0x50);
  return 0;
}


