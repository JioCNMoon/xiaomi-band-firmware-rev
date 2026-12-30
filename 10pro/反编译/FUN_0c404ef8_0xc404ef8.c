// FUN_0c404ef8 @ 0xc404ef8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c404ef8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uStack_85;
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [68];
  
  iVar4 = param_1;
  FUN_0c130d20(6,0x2cb88e68,0x2cc66a8c,0x2cd1a0d0,param_1);
  if (param_2 != 0) {
    func_0x0c4c8980(auStack_84,0,0x20);
    func_0x0c4c8980(auStack_64,0,0x42);
    FUN_0c19f6f0(param_2,param_3,auStack_84,0);
    uVar1 = _FUN_0c404fd4;
    puVar2 = &uStack_85;
    puVar3 = auStack_64;
    do {
      puVar2 = puVar2 + 1;
      FUN_0c12a8bc(puVar3,3,uVar1,*puVar2);
      puVar3 = puVar3 + 2;
    } while (auStack_84 + 0x1f != puVar2);
    FUN_0c130d20(6,0x2cb88d7c,0x2cc66a8c,0x2cd1a0f4,auStack_64,0x20);
    if (param_1 == 0) {
      uVar1 = check_uidata_reflush(0x2cb88e18);
    }
    else {
      uVar1 = FUN_0c31ad64(0x2cb88dd4,auStack_64);
    }
    CURLOPT_SSLKEY();
    return uVar1;
  }
  FUN_0c130d20(6,0x2cb88e98,0x2cc66a8c,0x2cd1a0d0,iVar4);
  return 1;
}


