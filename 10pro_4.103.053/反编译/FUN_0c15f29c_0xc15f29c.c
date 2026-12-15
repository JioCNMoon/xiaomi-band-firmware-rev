// FUN_0c15f29c @ 0xc15f29c  (thumb)

undefined4 FUN_0c15f29c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2[4] == 0) {
    return 0;
  }
  uStack_2c = *param_2;
  uStack_28 = param_2[1];
  uStack_24 = param_2[2];
  uStack_20 = param_2[3];
  uStack_14 = 0;
  uStack_1c = param_2[4];
  uStack_18 = param_2[5];
  iStack_30 = FUN_0c171b4c(*(undefined4 *)(param_1 + 0x30),&uStack_2c,0);
  if (iStack_30 == 0) {
    iVar1 = FUN_0c171d54(*(undefined4 *)(param_1 + 0x30),0);
    if (iVar1 == 0) {
      FUN_0c165af0(param_1);
    }
    iStack_30 = FUN_0c171bc0(*(undefined4 *)(param_1 + 0x30),&uStack_2c,0);
    if (iStack_30 == 0) {
      FUN_0c175ce8(3,0x2cbdbac8,0x76,0x2cd81948,0x2cbdbbe4);
      return 0;
    }
  }
  FUN_0c1635cc(*(undefined4 *)(param_1 + 0x34),&iStack_30);
  iVar1 = FUN_0c171ddc(iStack_30);
  return *(undefined4 *)(iVar1 + 0x18);
}


