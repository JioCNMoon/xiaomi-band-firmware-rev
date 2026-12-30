// FUN_0c9f13d4 @ 0xc9f13d4  (thumb)

undefined4 FUN_0c9f13d4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccbafcc);
  if (*(char *)(puVar1 + 2) != '\0') {
    uVar2 = FUN_0c60b864(param_1,0x2ccbb008);
    return uVar2;
  }
  uVar2 = FUN_0c609a48(param_1,2);
  FUN_0c609f5c(param_1,0x2ccbaf58);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 == 0) {
    uVar5 = on_ota_force_reminder_destroy(param_1);
  }
  else {
    uVar4 = FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    uVar5 = CONCAT44(extraout_r1,uVar4);
  }
  iVar3 = heartrate_topic_screen_status_unsubscribe
                    (*(undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),*puVar1,puVar1[1],uVar2);
  if (iVar3 == 0) {
    return 1;
  }
  uVar2 = FUN_0c60b864(param_1,0x2ccbb01c);
  return uVar2;
}


