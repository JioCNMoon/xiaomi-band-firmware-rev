// FUN_0c343b1c @ 0xc343b1c  (thumb)

undefined4 * FUN_0c343b1c(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cStack_25;
  undefined1 auStack_24 [12];
  
  FUN_0c130d20(6,0x2cb6b004);
  puVar2 = (undefined4 *)screen_init(0x2c);
  puRam20107034 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6b10c);
    return (undefined4 *)0x0;
  }
  puVar2[8] = param_1;
  *(undefined1 *)(puVar2 + 9) = param_2;
  puVar2[10] = param_3;
  *puVar2 = 0x2cd08d48;
  FUN_0c130d20(6,0x2cb6b02c);
  cStack_25 = '\0';
  FUN_0c343018(0x60,&cStack_25);
  cVar1 = cStack_25;
  FUN_0c12bd34(cStack_25,auStack_24,2);
  FUN_0c130d20(6,0x2cb6ac3c,0x60,cVar1,auStack_24);
  if (cVar1 == -0x3a) {
LAB_0c343c68:
    FUN_0c130d20(1,0x2cb6b058);
    aod_alarm_cb(puRam20107034);
  }
  else {
    cStack_25 = '\0';
    FUN_0c343018(1,&cStack_25);
    cVar1 = cStack_25;
    FUN_0c12bd34(cStack_25,auStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,1,cVar1,auStack_24);
    if (cVar1 != '\a') {
      if (cVar1 != '\x04') {
        FUN_0c130d20(6,0x2cb6b088);
        goto LAB_0c343c68;
      }
      FUN_0c130d20(6,0x2cb6acd0);
      FUN_0c343110(0x1c,0xfe,1);
      iVar3 = FUN_0c343110(0x1c,0xf9,6);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb6ad28);
      }
      FUN_0c135d0c(2000);
      FUN_0c130d20(6,0x2cb6acfc);
      FUN_0c343110(0x1c,0xfe,0);
      iVar3 = FUN_0c343110(0x1c,0xf9,0);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb6ad28);
      }
    }
    iVar3 = FUN_0c343110(0x1d,0xfe,1);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb6a928);
      uVar4 = 0x2cb6b058;
    }
    else {
      puVar5 = (undefined1 *)0x2cd08d74;
      FUN_0c130d20(6,0x2cb6b0b0);
      while( true ) {
        iVar3 = FUN_0c343110(*puVar5,puVar5[1],puVar5[2]);
        puVar5 = puVar5 + 3;
        if (iVar3 < 0) break;
        if (puVar5 == (undefined1 *)0x2cd08dbf) {
          FUN_0c130d20(6,0x2cb6b004);
          return puRam20107034;
        }
      }
      uVar4 = 0x2cb6b0dc;
    }
    FUN_0c130d20(1,uVar4);
    aod_alarm_cb(puRam20107034);
  }
  puRam20107034 = (undefined4 *)0x0;
  return (undefined4 *)0x0;
}


