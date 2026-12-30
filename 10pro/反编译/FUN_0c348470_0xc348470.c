// FUN_0c348470 @ 0xc348470  (thumb)

undefined4 FUN_0c348470(int param_1,int param_2)

{
  undefined4 uVar1;
  byte abStack_54 [4];
  byte abStack_50 [16];
  byte bStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bStack_40 = 1;
  FUN_0c34694c(param_1,0x2f,&bStack_40);
  FUN_0c346ad8(param_1,0x30,&uStack_30,0x10);
  uStack_2c = CONCAT22(uStack_2c._2_2_,CONCAT11(uStack_2c._1_1_,0xa1)) & 0xfffffeff;
  FUN_0c346a3c(param_1,0x30,&uStack_30,0x10);
  uStack_30._0_1_ = 7;
  FUN_0c34694c(param_1,0x2f,&uStack_30);
  FUN_0c346ad8(param_1,0x30,abStack_50,0x10);
  if (param_2 == 0) {
    abStack_50[0] = abStack_50[0] & 0xef;
    FUN_0c346a3c(param_1,0x30,abStack_50,0x10);
    FUN_0c346c9c(param_1,0x56,&bStack_40);
    FUN_0c346c9c(param_1,0x57,&uStack_30);
    bStack_40 = bStack_40 & 0xf7;
    uStack_30._0_1_ = (byte)uStack_30 & 0xf7;
    FUN_0c34694c(param_1,0x56,&bStack_40);
    FUN_0c34694c(param_1,0x57,&uStack_30);
    if ((*(char *)(param_1 + 0x60) == '\0') && (*(char *)(param_1 + 0xd0) == '\0')) {
      FUN_0c346c9c(param_1,0x53,&bStack_40);
      uStack_30 = CONCAT31(uStack_30._1_3_,1);
      FUN_0c34694c(param_1,0x55,&uStack_30);
      bStack_40 = bStack_40 & 0xe1 | 2;
      FUN_0c34694c(param_1,0x53,&bStack_40);
    }
    uVar1 = 0;
  }
  else {
    abStack_50[0] = abStack_50[0] | 0x10;
    FUN_0c346a3c(param_1,0x30,abStack_50,0x10);
    FUN_0c346c9c(param_1,0x53,&bStack_40);
    uStack_30 = CONCAT31(uStack_30._1_3_,1);
    FUN_0c34694c(param_1,0x55,&uStack_30);
    bStack_40 = bStack_40 & 0xe1 | 10;
    FUN_0c34694c(param_1,0x53,&bStack_40);
    bStack_40 = 7;
    FUN_0c34694c(param_1,0x2f,&bStack_40);
    FUN_0c346ad8(param_1,0x30,&uStack_30,0x10);
    bStack_40 = (byte)uStack_30;
    uStack_3f = (undefined1)(uStack_30 >> 8);
    uStack_3e = (undefined2)(uStack_30 >> 0x10);
    uStack_3c = (undefined2)uStack_2c;
    uStack_3a = (undefined2)(uStack_2c >> 0x10);
    uStack_38 = (undefined2)uStack_28;
    uStack_36 = (undefined2)((uint)uStack_28 >> 0x10);
    uStack_34 = uStack_24;
    abStack_54[0] = 7;
    FUN_0c34694c(param_1,0x2f,abStack_54);
    FUN_0c346ad8(param_1,0x30,&uStack_30,0x10);
    uStack_3e = 0x6ee;
    uStack_3c = 0x740;
    uStack_3a = 0x8080;
    uStack_38 = 0xf116;
    uStack_30 = CONCAT22(0x6ee,CONCAT11(uStack_3f,bStack_40));
    uStack_2c = 0x80800740;
    uStack_28 = CONCAT22(uStack_36,0xf116);
    uStack_24 = uStack_34;
    FUN_0c346a3c(param_1,0x30,&uStack_30,0x10);
    FUN_0c346c9c(param_1,0x56,abStack_54);
    FUN_0c346c9c(param_1,0x57,&uStack_30);
    abStack_54[0] = abStack_54[0] | 8;
    uStack_30 = uStack_30 & 0xfffffff7;
    FUN_0c34694c(param_1,0x56,abStack_54);
    FUN_0c34694c(param_1,0x57,&uStack_30);
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar1;
  return 0;
}


