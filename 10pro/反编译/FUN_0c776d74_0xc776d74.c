// FUN_0c776d74 @ 0xc776d74  (thumb)

void FUN_0c776d74(int param_1,undefined4 param_2,int param_3)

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
      FUN_0c766d54(auStack_40,&uStack_30,param_2);
    }
    else {
      FUN_0c766cc4(auStack_40,param_2,0x2cc82d94);
    }
    FUN_0c766cc4((int)&uStack_2c + 2,auStack_40,0x2cc82d9c);
    FUN_0c735fb0(param_1,param_1 + 0x38,2);
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 1) & 2) == 0) {
      cStack_1a = '\a';
    }
    else {
      cStack_1a = '\b';
    }
    if ((*(char *)(param_1 + 0x36) != cStack_1a) ||
       (iVar1 = FUN_0c130b48((int)&uStack_2c + 2,param_1 + 0x26,0x10), iVar1 != 0)) {
      uStack_30 = *(undefined4 *)(param_1 + 0x38);
      uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(param_1 + 0x3c));
      FUN_0c73d738(&uStack_30);
    }
  }
  return;
}


