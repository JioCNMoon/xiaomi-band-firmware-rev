// FUN_0c6d20b4 @ 0xc6d20b4  (thumb)

undefined4 * FUN_0c6d20b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char acStack_20 [12];
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6e0a8,0x2cc6dd74,0x2cdd2774);
  }
  else {
    puVar1[6] = param_1;
    puVar1[7] = param_2;
    FUN_0c9005fc(acStack_20,1);
    *(bool *)(puVar1 + 8) = acStack_20[0] == '\x02';
    FUN_0c9005fc(acStack_20);
    *(bool *)((int)puVar1 + 0x21) = acStack_20[0] == '\x02';
    FUN_0c9005fc(acStack_20,3);
    *(bool *)((int)puVar1 + 0x22) = acStack_20[0] == '\x02';
    FUN_0c9005fc(acStack_20,0xe);
    puVar1[4] = 0xc6d2055;
    *puVar1 = 0xc6d1f25;
    puVar1[1] = 0xc6d1f35;
    puVar1[2] = 0xc6d1f45;
    puVar1[3] = 0xc6d207d;
    puVar1[5] = 0xc6d2039;
    *(bool *)((int)puVar1 + 0x23) = acStack_20[0] == '\x01';
    puVar1[9] = 0xffffffff;
    uVar2 = FUN_0c8f7330(0xb,0xc6d1f55,0,puVar1);
    puVar1[10] = uVar2;
    uVar2 = FUN_0c8f7330(9,0xc6d1f61,0,puVar1);
    puVar1[0xb] = uVar2;
    uVar2 = FUN_0c8f7330(0xc,0xc6d1f55,0,puVar1);
    puVar1[0xc] = uVar2;
    uVar2 = FUN_0c8f7330(0x70,0xc6d20a9,0,puVar1);
    puVar1[0xd] = uVar2;
  }
  return puVar1;
}


