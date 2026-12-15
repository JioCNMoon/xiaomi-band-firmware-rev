// FUN_0ca69a5c @ 0xca69a5c  (thumb)

uint FUN_0ca69a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = FUN_0ca3dfe4(0x2ccff578,0x45);
  puVar2 = (uint *)((ulonglong)uVar4 >> 0x20);
  uVar3 = (uint)uVar4;
  uVar1 = *puVar2;
  if (uVar1 != 0) {
    if ((int)(uVar1 << 0x1f) < 0) {
      uStack_34 = puVar2[1];
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = puVar2[2];
      uStack_24 = *(undefined4 *)(iRam200b8060 + 0x34);
      uStack_2c = 0;
      uVar1 = uVar1 & 4;
      if (uVar1 != 0) {
        uVar3 = puVar2[3];
        uVar1 = 1;
      }
      uStack_30 = param_1;
      uVar1 = FUN_0ca698bc(uVar3,&uStack_34,uVar1);
    }
    else {
      if ((int)(uVar1 << 0x1e) < 0) {
        *(uint *)(param_4 + 0x18) = puVar2[2];
        *(uint *)(param_4 + 0x1c) = puVar2[3];
        uVar3 = FUN_0ca6c144(1,param_4,0xca69a55);
        return uVar3;
      }
      uVar1 = 0xffffffda;
    }
  }
  return uVar1;
}


