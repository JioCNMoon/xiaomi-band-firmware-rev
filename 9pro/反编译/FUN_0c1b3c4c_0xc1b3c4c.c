// FUN_0c1b3c4c @ 0xc1b3c4c  (thumb)

int FUN_0c1b3c4c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_58 [2];
  undefined2 auStack_50 [9];
  undefined1 auStack_3e [38];
  
  puVar5 = (undefined4 *)0x2c672526;
  puVar3 = auStack_58;
  do {
    uVar1 = *puVar5;
    uVar4 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar4;
    puVar3 = puVar3 + 2;
  } while (puVar5 != (undefined4 *)0x2c67253e);
  *(undefined2 *)puVar3 = uRam2c67253e;
  func_0x0c4349c0(auStack_3e,0,0x26);
  detail_get_time(auStack_58);
  iVar2 = func_0x0c434888(auStack_58);
  FUN_0c068350(iVar2 + (int)auStack_58,iVar2 + -1,0x2c64bb12,param_1);
  iVar2 = clearExcept(auStack_58,param_2,0x1b6);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671841,0x2c678615,*puVar3);
  }
  FUN_0c06b0e8(6,0x2c67b461,0x2c678615,auStack_58,iVar2);
  return iVar2;
}


