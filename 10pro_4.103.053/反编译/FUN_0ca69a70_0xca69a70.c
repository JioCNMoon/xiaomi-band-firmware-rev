// FUN_0ca69a70 @ 0xca69a70  (thumb)

uint FUN_0ca69a70(uint param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = *param_2;
  if (uVar1 != 0) {
    if ((int)(uVar1 << 0x1f) < 0) {
      uStack_2c = param_2[1];
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_20 = param_2[2];
      uStack_1c = *(undefined4 *)(iRam200b8060 + 0x34);
      uStack_24 = 0;
      uVar1 = uVar1 & 4;
      if (uVar1 != 0) {
        param_1 = param_2[3];
        uVar1 = 1;
      }
      uStack_28 = param_3;
      uVar1 = FUN_0ca698bc(param_1,&uStack_2c,uVar1);
    }
    else {
      if ((int)(uVar1 << 0x1e) < 0) {
        *(uint *)(param_4 + 0x18) = param_2[2];
        *(uint *)(param_4 + 0x1c) = param_2[3];
        uVar1 = FUN_0ca6c144(1,param_4,0xca69a55,param_4,0);
        return uVar1;
      }
      uVar1 = 0xffffffda;
    }
  }
  return uVar1;
}


