// sport_play_notice @ 0xc2fb02c  (thumb)

undefined4 sport_play_notice(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  
  FUN_0c757218();
  Allocating(0x2ccff6a8);
  FUN_0c21ce98(auStack_1c,0);
  FUN_0c129854(auStack_28);
  FUN_0c1298ec(auStack_28,&uStack_2c);
  uStack_2c = 0x67;
  FUN_0c1298c8(auStack_28,&uStack_2c);
  FUN_0c1298a4(auStack_28,0x2000);
  iVar1 = FUN_0c129a10(&uStack_30,auStack_28,&UNK_0c3bb169,auStack_1c);
  if (iVar1 == 0) {
    FUN_0c129a54(uStack_30,0x2cb551f8);
    cHdI(auStack_1c);
    FUN_0c2f29bc(&UNK_0c3bb105);
    uVar3 = 0;
  }
  else {
    Scanning();
    FUN_0c2faa28();
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      FUN_0c130d20(3,0x2cb551d0,0x2ccff694,uVar3);
      uVar3 = 1;
    }
  }
  FUN_0c129880(auStack_28);
  FUN_0c21ceb4(auStack_1c);
  uRam20104630 = 1;
  return uVar3;
}


