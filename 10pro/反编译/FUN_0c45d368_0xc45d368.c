// FUN_0c45d368 @ 0xc45d368  (thumb)

void FUN_0c45d368(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r8;
  undefined2 unaff_r9;
  uint unaff_r11;
  uint uVar3;
  undefined4 uVar4;
  
  do {
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = param_2 & 0xff;
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 1) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 3) = uVar4;
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 5) = uVar2;
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 7) = uVar1;
    if (*(uint *)(param_3 + 0x10) <= uVar3) break;
    param_1 = FUN_0c459e1c();
    param_3 = unaff_r8 + unaff_r5;
    param_2 = uVar3 + 1;
    unaff_r11 = uVar3;
  } while (param_1 != 0);
  *unaff_r6 = unaff_r9;
  FUN_0c45c238(*(undefined1 *)(unaff_r4 + 1),0);
  aod_alarm_cb();
  return;
}


