// FUN_0c80b3c8 @ 0xc80b3c8  (thumb)

undefined4 FUN_0c80b3c8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_0c7d6a4c();
  uVar1 = app_mijia_create_empty_page();
  iVar2 = update_today_weather(uVar1,uRam2013cfa4);
  if (iVar2 == 0) {
    FUN_0c820a54();
  }
  uVar1 = FUN_0c689664(1);
  uVar3 = arm_usagefault();
  objs_clean((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
  FUN_0c7d6a4c();
  return 1;
}


