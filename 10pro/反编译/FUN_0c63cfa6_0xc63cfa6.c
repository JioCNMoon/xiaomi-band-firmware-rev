// FUN_0c63cfa6 @ 0xc63cfa6  (thumb)

void FUN_0c63cfa6(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 in_r3;
  undefined1 *puVar5;
  undefined2 auStack_244 [2];
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  auStack_244[0] = in_r3;
  FUN_0c130d20(6,0x2cc0ead8,0x2cbfc1cc);
  uStack_238 = 0x28;
  uStack_234 = 8;
  iVar1 = FUN_0c107084(0x2cc0eaf4,7,0,&uStack_238);
  if (iVar1 < 0) {
    FUN_0c130d20(4,0x2cc0eb00,0x2cbfc1cc);
    return;
  }
  do {
    while( true ) {
      iStack_240 = 0;
      uStack_23c = 0;
      iVar2 = FUN_0c1445d0(iVar1,&iStack_240,8,0);
      if (-1 < iVar2) break;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(4,0x2cc0eb18,0x2cbfc1cc,*puVar3);
    }
    FUN_0c130d20(7,0x2cc0eb34,0x2cbfc1cc,iStack_240,uStack_23c & 0xffff,uStack_23c >> 0x10 & 0xff);
    FUN_0c5ed284(uStack_23c._2_1_);
    func_0x0c4c8980(auStack_228,0,0x200);
    puVar4 = (undefined1 *)FUN_0c13097c(iStack_240,auStack_244);
    if (puVar4 != (undefined1 *)0x0) {
      iVar2 = 1;
      puVar5 = auStack_228;
      while( true ) {
        FUN_0c12a8bc(puVar5,0x100,0x2cb417c4,puVar4);
        FUN_0c130d20(7,0x2cc0eb58,0x2cbfc1cc,*puVar4,iVar2);
        puVar4 = (undefined1 *)FUN_0c13097c(0,auStack_244);
        puVar5 = puVar5 + 0x100;
        if ((puVar4 == (undefined1 *)0x0) || (iVar2 != 1)) break;
        iVar2 = 2;
      }
    }
    FUN_0c130d20(6,0x2cc0eb70,0x2cbfc1cc,auStack_228,auStack_128);
    FUN_0c5ed38c(auStack_228,auStack_128);
    if (iStack_240 != 0) {
      aod_alarm_cb();
    }
  } while( true );
}


