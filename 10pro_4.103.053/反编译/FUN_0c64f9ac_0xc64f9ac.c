// FUN_0c64f9ac @ 0xc64f9ac  (thumb)

undefined4
FUN_0c64f9ac(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  auStack_30[0] = 2;
  if ((param_5 != 0) && (*(int *)(param_5 + 0x14) != 0)) {
    uStack_2c = param_2;
    uStack_28 = param_4;
    uStack_24 = param_3;
    FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,2,0x2cc54db4);
    (**(code **)(param_5 + 0x14))(param_5,auStack_30);
  }
  return 0;
}


