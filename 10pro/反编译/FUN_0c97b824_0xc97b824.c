// FUN_0c97b824 @ 0xc97b824  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c97b824(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  FUN_0c130d20(7,0x2cca8e94,0x2cdb9020,param_2);
  uVar5 = *(undefined4 *)(param_3 + 0xc);
  uVar3 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  uStack_24 = 0;
  iVar1 = (**(code **)(param_1 + 0x5c))(param_1,uVar5,uVar3,uVar4);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cca8eec,0x2cdb9020,uVar5,uVar3,uVar4);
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
    iVar1 = (**(code **)(param_1 + 0x88))(param_1,uVar5,uVar3,uVar4,psVar2,&uStack_24);
    if (iVar1 == 0) {
      FUN_0c130d20(6,_FUN_0c97b8e8,0x2cdb9020,uVar5,uVar3,uVar4);
      uVar3 = 0;
    }
    else {
      FUN_0c130d20(4,0x2cca8ecc,0x2cdb9020,uVar5,uVar3,uVar4);
      uVar3 = 0xffffffff;
    }
  }
  (**(code **)(param_1 + 0x40))(psVar2,1);
  (**(code **)(param_1 + 0x40))(uStack_24,1);
  return uVar3;
}


