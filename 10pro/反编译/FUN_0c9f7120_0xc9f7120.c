// FUN_0c9f7120 @ 0xc9f7120  (thumb)

undefined4 FUN_0c9f7120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uRam20141194 = param_1;
  puVar6 = (undefined4 *)async_complete_screen_state_change(1,0x14,param_1,0x20141194,param_4);
  *puVar6 = &UNK_0cab6fcd;
  puVar6[1] = &UNK_0cab6f35;
  puRam20141190 = puVar6;
  puVar7 = (undefined4 *)async_complete_screen_state_change(1,0x70);
  uVar3 = uRam2cbf7b10;
  uVar2 = uRam2cbf7b0c;
  uVar1 = uRam2cbf7b08;
  *puVar7 = uRam2cbf7b04;
  puVar7[1] = uVar1;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  uVar5 = uRam2ccbcd68;
  uVar4 = uRam2ccbcd64;
  uVar3 = uRam2ccbcd60;
  uVar2 = uRam2ccbcd5c;
  uVar1 = uRam2cbf7b14;
  *(short *)(puVar7 + 4) = (short)uRam2cbf7b14;
  *(char *)((int)puVar7 + 0x12) = (char)((uint)uVar1 >> 0x10);
  puVar7[0x10] = uVar2;
  puVar7[0x11] = uVar3;
  puVar7[0x12] = uVar4;
  *(char *)(puVar7 + 0x13) = (char)uVar5;
  *(undefined8 *)(puVar7 + 0x1a) = 0x200000001;
  puVar7[0x19] = 2;
  FUN_0c78ba3c(puVar7,puVar6);
  aod_alarm_cb(puVar7);
  return 0;
}


