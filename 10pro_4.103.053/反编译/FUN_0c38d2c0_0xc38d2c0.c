// FUN_0c38d2c0 @ 0xc38d2c0  (thumb)

undefined4 FUN_0c38d2c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((undefined4 *)*param_2 != (undefined4 *)param_2[1]) {
    uVar3 = FUN_0ca9d35c(*(undefined4 *)*param_2);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = FUN_0ca9d918((int)uVar3,uVar2,0x88e368f1,0xbee4f8b5,param_4);
    if ((iVar1 != 0) && (iVar1 = FUN_0ca9d904((int)uVar3,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 != 0))
    {
      *(undefined4 *)(param_1 + 0x14) = 0x3fd9cd60;
    }
    return 1;
  }
  return 0;
}


