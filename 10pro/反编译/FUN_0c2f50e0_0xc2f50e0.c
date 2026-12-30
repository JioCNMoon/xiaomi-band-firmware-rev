// FUN_0c2f50e0 @ 0xc2f50e0  (thumb)

void FUN_0c2f50e0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb54000,0x2ccfeaec);
  }
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x2c);
  *puVar2 = 0x14;
  uVar3 = report_screen_on_count_power_event(param_2 * 0x58);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(short *)(puVar2 + 8) = (short)param_2;
  func_0x0c4c8db0(uVar3,param_1,param_2 * 0x58);
  FUN_0c2f2a00(&UNK_0c3b43d9,puVar2);
  return;
}


