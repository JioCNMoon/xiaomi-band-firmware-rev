// FUN_0cbabbf8 @ 0xcbabbf8  (thumb)

void FUN_0cbabbf8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_1a;
  
  if ((int)((uint)*(byte *)(param_1 + 0x4e) << 0x1d) < 0) {
    if (param_3 << 0x1a < 0) {
      uStack_30 = 0x746d7031;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0cb9bbb4(auStack_40,&uStack_30,param_2);
    }
    else {
      FUN_0cb9bb24(auStack_40,param_2,0x2cd74cc8);
    }
    FUN_0cb9bb24((int)&uStack_2c + 2,auStack_40,0x2cd74cd0);
    FUN_0cb69fd8(param_1,param_1 + 0x38,2);
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 1) & 2) == 0) {
      cStack_1a = '\a';
    }
    else {
      cStack_1a = '\b';
    }
    if ((*(char *)(param_1 + 0x36) != cStack_1a) ||
       (iVar1 = FUN_0ca4ed90((int)&uStack_2c + 2,param_1 + 0x26,0x10), iVar1 != 0)) {
      uStack_30 = *(undefined4 *)(param_1 + 0x38);
      uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(param_1 + 0x3c));
      FUN_0cb7174c(&uStack_30);
    }
  }
  return;
}


