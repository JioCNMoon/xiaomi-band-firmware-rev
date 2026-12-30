// FUN_0c386186 @ 0xc386186  (thumb)

undefined4 FUN_0c386186(undefined4 *param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  puStack_18 = &uStack_2c;
  uStack_2c = param_1[2];
  uStack_28 = param_1[3];
  uStack_24 = param_1[4];
  uStack_20 = 0x10000;
  uStack_1c = 0;
  (*(code *)param_1[1])(*param_1,&uStack_20);
  return 0;
}


