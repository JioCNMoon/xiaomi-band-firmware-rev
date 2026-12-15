// FUN_0c625a42 @ 0xc625a42  (thumb)

void FUN_0c625a42(void)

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
  iVar1 = FUN_0c914678(0x2cc4d900,0x2cc4da14,auStack_38 + in_r3);
  if ((iVar1 == 4) && (iStack_34 != 0)) {
    do {
      FUN_0ca46938(&uStack_30,0x18,0x2cc4da28,iVar2);
      iVar2 = iVar2 + 1;
      FUN_0c9147ec(0x2cc4d900,&uStack_30);
    } while (iVar2 != iStack_34);
  }
  FUN_0c9147ec(0x2cc4d900,0x2cc4da14);
  FUN_0c9147ec(0x2cc4d900,0x2cc4d978);
  return;
}


