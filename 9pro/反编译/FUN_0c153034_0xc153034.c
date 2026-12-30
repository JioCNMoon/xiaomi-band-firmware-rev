// FUN_0c153034 @ 0xc153034  (thumb)

void FUN_0c153034(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r7;
  char in_ZR;
  undefined8 uVar3;
  int iStack00000000;
  undefined4 *puStack00000004;
  undefined4 *puStack00000008;
  undefined4 *puStack0000000c;
  
  puStack00000008 = (undefined4 *)unaff_r7[0xc];
  puStack0000000c = (undefined4 *)unaff_r7[0xd];
  puVar2 = (undefined4 *)unaff_r7[0xe];
  if (((in_ZR == '\0') || (*(short *)(param_2 + 6) != 0xc)) || (*(char *)(param_2 + 0x31) != '\f'))
  {
    iStack00000000 = param_3;
    puStack00000004 = (undefined4 *)param_4;
    uVar3 = sport_set_algo_stop_args(param_1,param_2,param_2);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if (iVar1 != 6) {
      if (iVar1 == -1) {
        *puVar2 = 2;
        return;
      }
      FUN_0c14c0d0(param_1,iVar1,(int)uVar3,iVar1);
      FUN_0c14d222(param_1,0x2c66158f);
    }
    *puVar2 = 0;
  }
  else {
    puStack00000004 = puStack0000000c;
    if (puStack00000008 == (undefined4 *)0x0) {
      *unaff_r7 = 0;
      unaff_r7[1] = 3;
      puStack00000004 = unaff_r7;
    }
    puStack0000000c = (undefined4 *)(int)*(short *)(param_2 + 0x32);
    iStack00000000 = (int)puStack00000008;
    puStack00000008 = puVar2;
    (**(code **)(param_2 + 0x2c))(param_1);
  }
  return;
}


