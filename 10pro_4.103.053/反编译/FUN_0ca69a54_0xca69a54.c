// FUN_0ca69a54 @ 0xca69a54  (thumb)

uint FUN_0ca69a54(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0ca69a5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18));
    return uVar1;
  }
  uVar4 = FUN_0ca3dfe4(0x2ccff578,0x45);
  puVar3 = (uint *)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    if ((int)(uVar2 << 0x1f) < 0) {
      uStack_34 = puVar3[1];
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = puVar3[2];
      uStack_24 = *(undefined4 *)(iRam200b8060 + 0x34);
      uStack_2c = 0;
      uVar2 = uVar2 & 4;
      if (uVar2 != 0) {
        uVar1 = puVar3[3];
        uVar2 = 1;
      }
      iStack_30 = param_1;
      uVar2 = FUN_0ca698bc(uVar1,&uStack_34,uVar2);
    }
    else {
      if ((int)(uVar2 << 0x1e) < 0) {
        *(uint *)(param_4 + 0x18) = puVar3[2];
        *(uint *)(param_4 + 0x1c) = puVar3[3];
        uVar1 = FUN_0ca6c144(1,param_4,0xca69a55);
        return uVar1;
      }
      uVar2 = 0xffffffda;
    }
  }
  return uVar2;
}


