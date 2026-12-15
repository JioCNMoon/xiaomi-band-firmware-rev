// FUN_0c60a6f8 @ 0xc60a6f8  (thumb)

undefined4 FUN_0c60a6f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_50 = 1;
  uStack_1c = 0xc60a5d1;
  puStack_54 = &uStack_4c;
  uStack_4c = 0;
  if (*(char *)(param_3 + 0x10) == '\x02') {
    uStack_4f = 4;
  }
  else if (*(char *)(param_3 + 0x10) == '\x01') {
    uStack_4f = 3;
  }
  else {
    uStack_4f = 1;
  }
  uStack_48 = param_2;
  uStack_44 = param_1;
  iStack_20 = param_3;
  uVar1 = FUN_0c8ed800(&puStack_54);
  FUN_0ca4ef40(6,0,0x2cc483cc,0x2cc49d08,0x2cdc5f38);
  return uVar1;
}


