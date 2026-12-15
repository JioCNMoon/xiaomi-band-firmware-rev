// FUN_0c991ea4 @ 0xc991ea4  (thumb)

void FUN_0c991ea4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0ca48634(*(undefined4 *)(param_2 + 4),0,0x10);
  if (iVar1 == 0) {
    return;
  }
  cVar5 = '\x01';
  uStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  *(undefined1 *)(iVar1 + 8) = 1;
FUN_0c991edc:
  do {
    while (cVar5 == '\x01') {
      iVar2 = FUN_0c99177c(*(undefined4 *)(iVar1 + 0x14),&uStack_2c,0);
      puVar4 = puStack_28;
      cVar5 = *(char *)(iVar1 + 8);
      if (iVar2 == -1) goto FUN_0c991edc;
      if (cVar5 == '\0') break;
      if (uStack_2c < 0x416) {
        if (uStack_2c < 0x411) {
          if (uStack_2c == 0x311) {
            puVar3 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar3);
            (*(code *)*puVar4)(puVar4[1]);
            puVar4 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a9c(*puVar4);
            cVar5 = *(char *)(iVar1 + 8);
          }
          goto FUN_0c991edc;
        }
        switch(uStack_2c) {
        case 0x411:
          puVar4 = (undefined4 *)FUN_0c9957e8();
          FUN_0c991a44(*puVar4);
          if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
            (**(code **)(iVar1 + 0x20))(0);
          }
          break;
        case 0x412:
          puVar4 = (undefined4 *)FUN_0c9957e8();
          FUN_0c991a44(*puVar4);
          if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
            (**(code **)(iVar1 + 0x20))(1,0);
            FUN_0c991860(*(undefined4 *)(iVar1 + 0x2a0));
          }
          break;
        case 0x413:
          puVar4 = (undefined4 *)FUN_0c9957e8();
          FUN_0c991a44(*puVar4);
          if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
            (**(code **)(iVar1 + 0x20))(2,0);
          }
          break;
        default:
          goto FUN_0c991edc;
        case 0x415:
          puVar4 = (undefined4 *)FUN_0c9957e8();
          FUN_0c991a44(*puVar4);
          if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
            (**(code **)(iVar1 + 0x20))(6,1);
          }
        }
      }
      else {
        if (uStack_2c != 0xf01) goto FUN_0c991edc;
        puVar4 = (undefined4 *)FUN_0c9957e8();
        FUN_0c991a44(*puVar4);
        if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
          (**(code **)(iVar1 + 0x24))(*(undefined2 *)(iVar1 + 0x16a),iVar1 + 0x16c);
        }
      }
      puVar4 = (undefined4 *)FUN_0c9957e8();
      FUN_0c991a9c(*puVar4);
      cVar5 = *(char *)(iVar1 + 8);
    }
    FUN_0c991c08(*(undefined4 *)(iVar1 + 4));
    cVar5 = *(char *)(iVar1 + 8);
  } while( true );
}


