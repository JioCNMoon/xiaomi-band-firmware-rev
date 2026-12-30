// FUN_0c7e0900 @ 0xc7e0900  (thumb)

undefined4 FUN_0c7e0900(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  on_action_v2(0x2013ceac);
  FUN_0c850394(0x200ea960,10);
  FUN_0c7d6c38(param_1,uRam2013ceac,0x200eaa00,0x200ea960,10);
  uVar5 = arm_usagefault(param_1,uRam2013ceac);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  uVar5 = async_complete_screen_state_change(1,0x50);
  puVar1 = (undefined4 *)uVar5;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar4,uVar2);
    FUN_0c85475c(3,0x2cc976c4,0x2cc97cd0,0x60,0x60);
    uVar4 = 0;
  }
  else {
    puVar1[7] = param_2;
    *puVar1 = param_1;
    puVar1[5] = puVar1;
    *(undefined8 *)(puVar1 + 10) = 0x300000000;
    *(undefined8 *)(puVar1 + 0xc) = 0x300000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x300000000;
    *(undefined8 *)(puVar1 + 0xe) = 0x300000000;
    puVar1[6] = 6;
    puVar1[0x12] = 0;
    objs_clean(uVar4,uVar2,puVar1);
    FUN_0c85475c(1,0x2cc97ce0,0x2cc97cd0,0x70);
    if (puVar1[0x12] != 0) {
      FUN_0c85475c(3,0x2cc97d1c,0x2cc97d08,0xd8,puVar1[7]);
      return uVar4;
    }
    FUN_0c85475c(1,0x2cc97d58,0x2cc97d08,0xdc);
    uVar2 = FUN_0c858040(param_1);
    iVar3 = FUN_0c2285f4(uVar2,puVar1 + 1,puVar1[7],&UNK_0c89ff41);
    if (iVar3 != 0) {
      FUN_0c85475c(3,0x2cc97d88,0x2cc97d08,0xdf,puVar1[7],iVar3);
      return uVar4;
    }
    puVar1[0x12] = 1;
  }
  return uVar4;
}


