// FUN_0c45d338 @ 0xc45d338  (thumb)

void FUN_0c45d338(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r8;
  undefined2 unaff_r9;
  uint unaff_r11;
  uint uVar5;
  undefined4 uVar6;
  
  puVar4 = &stack0x00000114;
  uVar1 = (uint)unaff_r6 >> 10;
  do {
    uVar6 = *(undefined4 *)(uVar1 + 0x34);
    uVar5 = param_2 & 0xff;
    uVar3 = *(undefined4 *)(uVar1 + 0x38);
    uVar2 = *(undefined4 *)(uVar1 + 0x3c);
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 1) = *(undefined4 *)(uVar1 + 0x30);
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 3) = uVar6;
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 5) = uVar3;
    *(undefined4 *)(unaff_r6 + unaff_r11 * 8 + 7) = uVar2;
    if (*(uint *)(puVar4 + 0x10) <= uVar5) break;
    uVar1 = FUN_0c459e1c();
    puVar4 = (undefined1 *)(unaff_r8 + unaff_r5);
    param_2 = uVar5 + 1;
    unaff_r11 = uVar5;
  } while (uVar1 != 0);
  *unaff_r6 = unaff_r9;
  FUN_0c45c238(*(undefined1 *)((param_4 >> 0xc) + 1),0);
  aod_alarm_cb();
  return;
}


