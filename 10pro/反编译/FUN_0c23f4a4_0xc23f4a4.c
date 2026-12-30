// FUN_0c23f4a4 @ 0xc23f4a4  (thumb)

int FUN_0c23f4a4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_40 = *param_3;
  uStack_3c = param_3[1];
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  iVar1 = FUN_0c248ce8(0x2ccf5e88,param_1,0x10,&uStack_40,0x10,&uStack_30);
  if (iVar1 == 0) {
    *param_4 = uStack_30;
    param_4[1] = uStack_2c;
    param_4[2] = uStack_28;
    param_4[3] = uStack_24;
    uVar2 = param_2[1];
    param_4[4] = *param_2;
    param_4[5] = uVar2;
  }
  return iVar1;
}


