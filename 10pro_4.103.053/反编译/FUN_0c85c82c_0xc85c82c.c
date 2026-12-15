// FUN_0c85c82c @ 0xc85c82c  (thumb)

undefined4 FUN_0c85c82c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  uVar3 = *(undefined4 *)(param_3 + 0xc);
  uVar4 = *(undefined4 *)(param_3 + 0x10);
  uVar5 = *(undefined4 *)(param_3 + 0x14);
  uStack_24 = 0;
  iVar1 = (**(code **)(param_1 + 0x5c))(param_1,uVar3,uVar4,uVar5);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf82b8,0x2cdf829c,uVar3,uVar4,uVar5);
    uVar3 = 0xffffffff;
    psVar2 = (short *)0x0;
  }
  else {
    psVar2 = *(short **)(param_3 + 0x18);
    if (psVar2 != (short *)0x0) {
      if (*psVar2 == 0) {
        psVar2 = (short *)0x0;
      }
      else {
        psVar2 = (short *)(**(code **)(param_1 + 0x3c))(param_1,psVar2);
      }
    }
    iVar1 = (**(code **)(param_1 + 0x88))(param_1,uVar3,uVar4,uVar5,psVar2,&uStack_24);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccbed20,0x2ccbe684,0x2cdf82b8,0x2cdf829c,uVar3,uVar4,uVar5);
      uVar3 = 0;
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccbed4c,0x2ccbe684,0x2cdf82b8,0x2cdf829c,uVar3,uVar4,uVar5);
      uVar3 = 0xffffffff;
    }
  }
  (**(code **)(param_1 + 0x40))(psVar2,1);
  (**(code **)(param_1 + 0x40))(uStack_24,1);
  return uVar3;
}


