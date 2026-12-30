// FUN_0c63d2cc @ 0xc63d2cc  (thumb)

void FUN_0c63d2cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  FUN_0c130d20(6,0x2cbfaa88,0x2cbfc1cc,0x2cd492a4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    uStack_28 = 0x65;
    FUN_0c129854(auStack_24);
    FUN_0c1298c8(auStack_24,&uStack_28);
    FUN_0c1298a4(auStack_24,0x4000);
    iVar2 = FUN_0c129a10(&uStack_2c,auStack_24,&UNK_0c6fcf5d,puVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc0ec40,0x2cbfc1cc);
      return;
    }
    FUN_0c129880(auStack_24);
    FUN_0c129a54(uStack_2c,0x2cc0ec64);
  }
  FUN_0c130d20(6,0x2cbfaa98,0x2cbfc1cc,0x2cd492a4);
  return;
}


