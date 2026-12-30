// FUN_0c344494 @ 0xc344494  (thumb)

undefined4 * FUN_0c344494(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  char cStack_25;
  undefined1 auStack_24 [12];
  
  FUN_0c130d20(6,0x2cb6b8d4);
  puVar2 = (undefined4 *)screen_init(0x2c);
  puRam2010703c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6b9ac);
  }
  else {
    puVar2[8] = param_1;
    *(undefined1 *)(puVar2 + 9) = param_2;
    puVar2[10] = param_3;
    *puVar2 = 0x2cd08dc0;
    FUN_0c130d20(6,0x2cb6b8fc);
    cStack_25 = '\0';
    FUN_0c343d0c(0x60,&cStack_25);
    cVar1 = cStack_25;
    FUN_0c12bd34(cStack_25,auStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x60,cVar1,auStack_24);
    if (cVar1 == -0x3a) {
      puVar4 = (undefined1 *)0x2cd08dec;
      FUN_0c130d20(6,0x2cb6b928);
      while( true ) {
        iVar3 = FUN_0c343e44(*puVar4,puVar4[1],puVar4[2]);
        puVar4 = puVar4 + 3;
        if (iVar3 < 0) break;
        if (puVar4 == (undefined1 *)0x2cd08e3a) {
          return puRam2010703c;
        }
      }
      FUN_0c130d20(3,0x2cb6b97c);
      aod_alarm_cb(puRam2010703c);
      puRam2010703c = (undefined4 *)0x0;
    }
    else {
      FUN_0c130d20(3,0x2cb6b954);
      FUN_0c130d20(3,0x2cb6b97c);
      aod_alarm_cb(puRam2010703c);
      puRam2010703c = (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}


