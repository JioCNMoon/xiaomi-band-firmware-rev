// FUN_0c38dc48 @ 0xc38dc48  (thumb)

undefined4 FUN_0c38dc48(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)*param_2;
  if (4 < (uint)(param_2[1] - (int)puVar3)) {
    uVar4 = FUN_0ca9d35c(*puVar3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = FUN_0ca9d918((int)uVar4,uVar2,0x88e368f1,0xbee4f8b5,param_4);
    if ((iVar1 != 0) && (iVar1 = FUN_0ca9d904((int)uVar4,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 != 0))
    {
      *(undefined4 *)(param_1 + 0x14) = 0x3e99999a;
      puVar3 = (undefined4 *)*param_2;
    }
    *(undefined4 *)(param_1 + 0x18) = puVar3[1];
    return 1;
  }
  return 0;
}


