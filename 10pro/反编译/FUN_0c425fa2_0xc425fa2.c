// FUN_0c425fa2 @ 0xc425fa2  (thumb)

void FUN_0c425fa2(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c9fe910(0x2cb934e0,0x2cb93594,auStack_38 + in_r3);
  if ((iVar1 == 4) && (iStack_34 != 0)) {
    do {
      FUN_0c12a8bc(&uStack_30,0x18,0x2cb935a8,iVar2);
      iVar2 = iVar2 + 1;
      FUN_0c9fe9b4(0x2cb934e0,&uStack_30);
    } while (iVar2 != iStack_34);
  }
  FUN_0c9fe9b4(0x2cb934e0,0x2cb93594);
  FUN_0c9fe9b4(0x2cb934e0,0x2cb934d8);
  return;
}


