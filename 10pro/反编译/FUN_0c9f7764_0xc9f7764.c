// FUN_0c9f7764 @ 0xc9f7764  (thumb)

undefined4 FUN_0c9f7764(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uRam201411a0 = param_2;
  uRam201411a4 = param_1;
  puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x14,param_2,0x201411a0,param_4);
  *puVar4 = &UNK_0cab75e9;
  puVar4[1] = &UNK_0cab74fd;
  puVar4[2] = &UNK_0cab7491;
  puRam2014119c = puVar4;
  puRam20141198 = (undefined4 *)async_complete_screen_state_change(1,0x14);
  *puRam20141198 = &UNK_0cab75e9;
  puRam20141198[1] = &UNK_0cab74fd;
  puRam20141198[2] = &UNK_0cab7491;
  puVar5 = (undefined4 *)async_complete_screen_state_change(1,0x6c);
  uVar2 = uRam2ccbced8;
  uVar1 = uRam2ccbced4;
  puVar5[0x10] = uRam2ccbced0;
  puVar5[0x11] = uVar1;
  *(short *)(puVar5 + 0x12) = (short)uVar2;
  uVar3 = uRam2cbf7b10;
  uVar2 = uRam2cbf7b0c;
  uVar1 = uRam2cbf7b08;
  *puVar5 = uRam2cbf7b04;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  uVar1 = uRam2cbf7b14;
  *(short *)(puVar5 + 4) = (short)uRam2cbf7b14;
  *(char *)((int)puVar5 + 0x12) = (char)((uint)uVar1 >> 0x10);
  puVar5[0x19] = 1;
  puVar5[0x1a] = 2;
  FUN_0c78ba3c(puVar5,puVar4);
  uVar2 = uRam2ccbcf00;
  uVar1 = uRam2ccbcefc;
  *puVar5 = uRam2ccbcef8;
  puVar5[1] = uVar1;
  puVar4 = puRam20141198;
  *(short *)(puVar5 + 2) = (short)uVar2;
  puVar5[0x19] = 1;
  puVar5[0x1a] = 4;
  FUN_0c78ba3c(puVar5,puVar4);
  aod_alarm_cb(puVar5);
  return 0;
}


