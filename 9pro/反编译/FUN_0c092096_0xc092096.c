// FUN_0c092096 @ 0xc092096  (thumb)

void FUN_0c092096(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  uint *puStack_2c;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  
  puStack_2c = param_4;
  while (pcVar2 = (char *)FUN_0c124df8(param_1,auStack_28), pcVar2 != (char *)0x0) {
    if (*pcVar2 == '\x01') {
      alarm_daily_light_sleep_handler(*(undefined4 *)(pcVar2 + 4),0x100015,&puStack_2c);
      *puStack_2c = (uint)(byte)pcVar2[8];
      uVar6 = puStack_2c[0xe];
      *(int *)(uVar6 + 8) = *(int *)(uVar6 + 8) + -1;
      if (*(uint *)(uVar6 + 4) != uVar6) {
        FUN_0c06b0e8(6,0x2c6245ac,0xda);
        iVar3 = FUN_0c03aae4(uVar6);
        FUN_0c12533c(param_1,*(undefined4 *)(iVar3 + -8));
        *(int *)(uVar6 + 8) = *(int *)(uVar6 + 8) + 1;
      }
      iVar3 = *(int *)(pcVar2 + 4);
      puStack_24 = puStack_2c;
      alarm_daily_light_sleep_handler(iVar3,0x100015,&puStack_24);
      alarm_daily_light_sleep_handler(iVar3,0x200002);
      if (puStack_24[1] != 0) {
        FUN_0c06a1e0();
      }
      if (*puStack_24 == 0) {
        FUN_0c06b0e8(6,0x2c624609,0xaf);
        pcVar5 = (code *)puStack_24[4];
        uVar4 = 0;
      }
      else {
        uVar6 = *puStack_24 & 0xff;
        if (uVar6 < 100) {
          uVar4 = *(undefined4 *)(uVar6 * 4 + 0x2c625bb4);
        }
        else {
          uVar4 = 0x2c5e41c9;
        }
        FUN_0c06b0e8(3,0x2c6245e1,0xaa,puStack_24,uVar4);
        puVar1 = puStack_24;
        puStack_24[0xf] = *puStack_24;
        uVar6 = *puStack_24 & 0xff;
        if (uVar6 < 100) {
          uVar4 = *(undefined4 *)(uVar6 * 4 + 0x2c625bb4);
        }
        else {
          uVar4 = 0x2c5e41c9;
        }
        uVar6 = FUN_0c06756c(uVar4);
        puVar1[0x11] = uVar6;
        uVar4 = 1;
        pcVar5 = (code *)puStack_24[4];
      }
      (*pcVar5)(uVar4,puStack_24 + 0xf);
      if (iVar3 != 0) {
        FUN_0c475c2c(*(undefined4 *)(puStack_24[0xe] + 0x10),iVar3);
        work_cb(iVar3);
      }
      if (puStack_24[7] != 0) {
        FUN_0c1242c4();
      }
      if (puStack_24[0x11] != 0) {
        FUN_0c070790();
      }
      if (puStack_24[0x10] != 0) {
        FUN_0c070790();
      }
      if (puStack_24[0x14] != 0) {
        share_device_current_id_index_set();
        puStack_24[0x14] = 0;
        puStack_24[0x15] = 0;
      }
      FUN_0c070790(puStack_24);
    }
  }
  return;
}


