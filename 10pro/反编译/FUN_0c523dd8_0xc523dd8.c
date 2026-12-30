// FUN_0c523dd8 @ 0xc523dd8  (thumb)

void FUN_0c523dd8(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 uStack_120;
  undefined4 uStack_11f;
  undefined2 uStack_11b;
  byte abStack_118 [256];
  
  uVar1 = FUN_0c2e8f98(param_2);
  FUN_0c130d20(6,0x2cbc7cb0,0x2cbae980,0x2cd2de64,uVar1,param_3,param_5);
  func_0x0c4c8980(abStack_118,0,0xff);
  if (param_3 != 1) {
    FUN_0c31adb0(0x2cbc7b18,abStack_118,0x2cb31d9c);
    uVar1 = FUN_0c980f68();
    FUN_0c2f008c(uVar1,param_2,param_3,1);
    return;
  }
  uVar1 = FUN_0c980f68();
  FUN_0c2efad0(uVar1,param_2,abStack_118,0x41);
  uVar1 = FUN_0c980f68();
  uVar2 = FUN_0c2efb50(uVar1,param_2);
  if ((param_5 == -1) && ((uVar2 & 0x201f00) == 0x200400)) {
    uVar1 = FUN_0c980f68();
    FUN_0c2f008c(uVar1,param_2,1,1);
  }
  else {
    if (cRam20118dac == '\0') {
      FUN_0c130d20(4,0x2cbc7ce0,0x2cbae980,0x2cd2de64);
      return;
    }
    puVar3 = (undefined1 *)report_screen_on_count_power_event(0x18);
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0c130d20(3,0x2cbc7af0,0x2cbae980,0x2cd2de64);
    }
    else {
      *(int *)(puVar3 + 4) = param_5;
      *(uint *)(puVar3 + 8) = uVar2;
      *puVar3 = 1;
      puVar3[0x12] = 0;
      FUN_0c2e9048(puVar3 + 0xc,param_2);
      uVar2 = (uint)abStack_118[0];
      if (uVar2 != 0) {
        uVar2 = FUN_0c1306b4(abStack_118);
      }
      *(uint *)(puVar3 + 0x14) = uVar2;
      uVar1 = FUN_0c2e8f98(puVar3 + 0xc);
      FUN_0c130d20(6,0x2cbc7b40,0x2cbae980,0x2cd2de64,uVar1,abStack_118);
      uStack_120 = 0;
      uStack_11f = *param_2;
      uStack_11b = *(undefined2 *)(param_2 + 1);
      FUN_0c981584(0x28,&uStack_120,1);
      FUN_0c5238ec(puVar3);
    }
  }
  return;
}


