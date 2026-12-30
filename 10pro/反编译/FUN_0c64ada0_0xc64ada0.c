// FUN_0c64ada0 @ 0xc64ada0  (thumb)

undefined4 FUN_0c64ada0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_6c [84];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = report_screen_on_count_power_event(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  uVar3 = 0xc64adc1;
  uVar2 = FUN_0c124180(0x2cc13f5c,0x27c,0);
  puStack_18 = auStack_6c;
  uStack_14 = uVar3;
  uVar2 = FUN_0c2efcc8(uRam20126738,uVar2,0);
  return uVar2;
}


