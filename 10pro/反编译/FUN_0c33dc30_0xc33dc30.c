// FUN_0c33dc30 @ 0xc33dc30  (thumb)

void FUN_0c33dc30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  ushort auStack_20 [2];
  undefined4 *apuStack_1c [2];
  
  apuStack_1c[0] = (undefined4 *)0x0;
  iVar2 = FUN_0c33daf8(apuStack_1c,0x2cd06d40);
  puVar1 = apuStack_1c[0];
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb67a4c,0x2cd06704);
    aod_alarm_cb(apuStack_1c[0]);
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x574) + 8))(param_1,apuStack_1c[0]);
  aod_alarm_cb(*puVar1);
  aod_alarm_cb(puVar1);
  auStack_20[0] = 0;
  if (*(char *)(param_1 + 0x450) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x574) + 0x18))(param_1,1);
    (**(code **)(*(int *)(param_1 + 0x574) + 0x48))(param_1);
    (**(code **)(*(int *)(param_1 + 0x574) + 0x60))(param_1,auStack_20);
    uVar3 = (((auStack_20[0] & 0xff) << 8 | (uint)(auStack_20[0] >> 8)) - 1) -
            (uint)*(ushort *)(param_1 + 0x480) >> 2;
    *(char *)(param_1 + 0x482) = (char)uVar3;
    FUN_0c130d20(6,0x2cb67aa4,0x2cd066f8,uVar3 & 0xff);
    (**(code **)(*(int *)(param_1 + 0x574) + 0x18))(param_1,0);
    return;
  }
  FUN_0c130d20(3,0x2cb67a74,0x2cd066f8);
  return;
}


