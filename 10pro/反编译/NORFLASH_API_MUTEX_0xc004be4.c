// NORFLASH_API_MUTEX @ 0xc004be4  (thumb)

void NORFLASH_API_MUTEX(int param_1)

{
  FUN_0c004368();
  Gxf(param_1,0xab,0);
  FUN_0c0291f0(0x28);
  FUN_0c004450(param_1,0);
  FUN_0c004570(param_1,0xeb);
  FUN_0c004694(param_1,0);
  app_launcher_update(param_1,0);
  FUN_0c004408(param_1,0);
  FUN_0c004284(param_1);
  FUN_0c004250(param_1);
  FUN_0c004368(param_1);
  aid_to_del(param_1,0x200a2a3a,4);
  FUN_0c0042e0(param_1,0xff,4);
  WelchPsd(param_1);
  FwIuH(param_1);
  FUN_0c0042e0(param_1,0x66,0);
  FUN_0c0042e0(param_1,0x99,0);
  FUN_0c0291f0(200);
  FUN_0c0042e0(param_1,0xe9,0);
  WelchPsd(param_1);
  *(undefined1 *)(param_1 + 0x200b1076) = 0;
  *(undefined1 *)(param_1 + 0x200b1074) = 0;
  *(undefined1 *)(param_1 + 0x200b1072) = 0;
  *(undefined1 *)(param_1 + 0x200b1070) = 0;
  *(undefined4 *)(param_1 * 4 + 0x200b1068) = 0;
  *(undefined1 *)(param_1 + 0x200b1066) = 0;
  return;
}


