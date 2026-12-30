// get_scr_act @ 0xc4051e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_scr_act(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uStack_9d;
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [72];
  
  FUN_0c130d20(6,0x2cb88fec,0x2cc66a8c,0x2cd1a080,param_1);
  func_0x0c4c8980(auStack_9c,0,0x20);
  func_0x0c4c8980(auStack_7c,0,0x42);
  iVar1 = FUN_0c40509c(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  FUN_0c19f6f0(param_4,param_3,auStack_9c,0);
  uVar2 = _get_scr_prev;
  puVar4 = auStack_7c;
  puVar3 = &uStack_9d;
  do {
    puVar3 = puVar3 + 1;
    FUN_0c12a8bc(puVar4,3,uVar2,*puVar3);
    puVar4 = puVar4 + 2;
  } while (auStack_9c + 0x1f != puVar3);
  FUN_0c130d20(6,0x2cb88d7c,0x2cc66a8c,0x2cd1a0f4,auStack_7c,0x20);
  FUN_0c130d20(6,0x2cb89020,0x2cc66a8c,0x2cd1a080,param_1,auStack_7c);
  if (param_1 == 0) {
    uVar2 = check_uidata_reflush(0x2cb88e18,auStack_7c);
  }
  else {
    uVar2 = FUN_0c31ad64(0x2cb88dd4,auStack_7c);
  }
  CURLOPT_SSLKEY();
  return uVar2;
}


