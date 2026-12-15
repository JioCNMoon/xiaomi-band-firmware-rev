// FUN_0c871504 @ 0xc871504  (thumb)

void FUN_0c871504(int param_1,undefined4 *param_2)

{
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      func_0x0c595e00(&uStack_38,0,0x20);
      if (*(char *)(param_1 + 0x58) == '\0') {
        uStack_2c = 0;
        uStack_54 = *(undefined4 *)(param_1 + 0x2c);
        uStack_28 = 0x3f000000;
        uStack_38 = CONCAT31(uStack_38._1_3_,1);
        uStack_1c = *(undefined4 *)(param_1 + 0x30);
        uStack_24 = 0x3f19999a;
        uStack_20 = 0x3f800000;
      }
      else {
        uStack_2c = *(undefined4 *)(param_1 + 0x5c);
        uStack_38 = CONCAT31(uStack_38._1_3_,2);
        uStack_1c = *(undefined4 *)(param_1 + 0x30);
        uStack_54 = *(undefined4 *)(param_1 + 0x2c);
        uStack_20 = *(undefined4 *)(param_1 + 0x68);
        uStack_28 = *(undefined4 *)(param_1 + 0x60);
        uStack_24 = *(undefined4 *)(param_1 + 100);
      }
      uStack_30 = uStack_30 & 0xffffff00;
      uStack_58 = uStack_38;
      uStack_50 = uStack_30;
      uStack_4c = uStack_2c;
      uStack_48 = uStack_28;
      uStack_44 = uStack_24;
      uStack_40 = uStack_20;
      uStack_3c = uStack_1c;
      uStack_34 = uStack_54;
      if (*(char *)(param_1 + 0x78) == '\0') {
        *param_2 = uStack_38;
        param_2[1] = uStack_54;
        param_2[2] = uStack_30;
        param_2[3] = uStack_2c;
        param_2[4] = uStack_28;
        param_2[5] = uStack_24;
        param_2[6] = uStack_20;
        param_2[7] = uStack_1c;
      }
      else {
        FUN_0c8713c0(&uStack_78,param_1 + 0x78,uStack_54,&uStack_58);
        *param_2 = uStack_78;
        param_2[1] = uStack_74;
        param_2[2] = uStack_70;
        param_2[3] = uStack_6c;
        param_2[4] = uStack_68;
        param_2[5] = uStack_64;
        param_2[6] = uStack_60;
        param_2[7] = uStack_5c;
      }
      if (*(char *)(param_1 + 0x98) == '\0') {
        param_2[8] = *param_2;
        param_2[9] = param_2[1];
        param_2[10] = param_2[2];
        param_2[0xb] = param_2[3];
        param_2[0xc] = param_2[4];
        param_2[0xd] = param_2[5];
        param_2[0xe] = param_2[6];
        param_2[0xf] = param_2[7];
      }
      else {
        FUN_0c8713c0(&uStack_78,param_1 + 0x98,param_2[1],&uStack_58);
        param_2[8] = uStack_78;
        param_2[9] = uStack_74;
        param_2[10] = uStack_70;
        param_2[0xb] = uStack_6c;
        param_2[0xc] = uStack_68;
        param_2[0xd] = uStack_64;
        param_2[0xe] = uStack_60;
        param_2[0xf] = uStack_5c;
      }
      if (*(char *)(param_1 + 0xf8) == '\0') {
        param_2[0x20] = *param_2;
        param_2[0x21] = param_2[1];
        param_2[0x22] = param_2[2];
        param_2[0x23] = param_2[3];
        param_2[0x24] = param_2[4];
        param_2[0x25] = param_2[5];
        param_2[0x26] = param_2[6];
        param_2[0x27] = param_2[7];
      }
      else {
        FUN_0c8713c0(&uStack_78,param_1 + 0xf8,param_2[1],&uStack_58);
        param_2[0x20] = uStack_78;
        param_2[0x21] = uStack_74;
        param_2[0x22] = uStack_70;
        param_2[0x23] = uStack_6c;
        param_2[0x24] = uStack_68;
        param_2[0x25] = uStack_64;
        param_2[0x26] = uStack_60;
        param_2[0x27] = uStack_5c;
      }
      param_2[0x10] = *param_2;
      param_2[0x11] = param_2[1];
      param_2[0x12] = param_2[2];
      param_2[0x13] = param_2[3];
      param_2[0x14] = param_2[4];
      param_2[0x15] = param_2[5];
      param_2[0x16] = param_2[6];
      param_2[0x17] = param_2[7];
      param_2[0x18] = *param_2;
      param_2[0x19] = param_2[1];
      param_2[0x1a] = param_2[2];
      param_2[0x1b] = param_2[3];
      param_2[0x1c] = param_2[4];
      param_2[0x1d] = param_2[5];
      param_2[0x1e] = param_2[6];
      param_2[0x1f] = param_2[7];
    }
    return;
  }
  return;
}


