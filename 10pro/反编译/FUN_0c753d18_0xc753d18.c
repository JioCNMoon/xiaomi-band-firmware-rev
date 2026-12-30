// FUN_0c753d18 @ 0xc753d18  (thumb)

void FUN_0c753d18(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  puVar4 = (uint *)*param_3;
  iVar1 = FUN_0c72abf0(0x2013c124,puVar4);
  if (iVar1 != 0) {
    uStack_28 = uStack_28 & 0xffffff00;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,&uStack_28);
    if (iVar1 != 0) {
      pbVar5 = *(byte **)(iVar1 + 8);
      uVar3 = *pbVar5 - 1 & 0xff;
      if (uVar3 < 3) {
        FUN_0c750f6c(0,*(undefined4 *)(uVar3 * 4 + 0x2cda02b8),puVar4,6,0);
      }
      else {
        FUN_0c75b738(puVar4,1);
        uStack_28 = *puVar4;
        uStack_24 = (undefined2)puVar4[1];
        uStack_22 = 0x200;
        FUN_0c7514dc(&uStack_28,2,1);
        FUN_0c752028();
      }
      if (*(int *)(iVar1 + 4) == 0) {
        uVar2 = FUN_0c7520e4(1000,&UNK_0c81414d,param_3,0x2cc81760);
        *(undefined4 *)(pbVar5 + 4) = uVar2;
        return;
      }
      pbVar5[4] = 0;
      pbVar5[5] = 0;
      pbVar5[6] = 0;
      pbVar5[7] = 0;
    }
  }
  status_init(param_3);
  return;
}


