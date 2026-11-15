// __create_dir @ 0xc3be998  (FUN_0c3a2658)

void __create_dir(int param_1,int param_2,int param_3)

{
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  int iStack_68;
  undefined1 auStack_64 [4];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  
  func_0x0c4c8980(auStack_70,0,0x58);
  auStack_70[0] = 3;
  func_0x0c4c8980(auStack_64,0,0x2c);
  iStack_68 = param_2;
  if (param_2 == 0x15) {
    if (*(char *)(param_1 + 0xf4) == '\0') {
      return;
    }
    iStack_60 = *(int *)(param_1 + 0xd8);
    iStack_5c = *(int *)(param_1 + 0xdc);
    if (iStack_60 == 0 && iStack_5c == 0) {
      return;
    }
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_3c = 4;
    iStack_80 = 0;
    uStack_74 = 0;
    func_0x0c141fe0(0,&iStack_80);
    iStack_58 = iStack_80 - *(int *)(param_1 + 0xd8);
    if (0 < iStack_58) {
      iStack_54 = *(int *)(param_1 + 0xe0);
      iStack_50 = (*(int *)(param_1 + 0xe8) * 100) / iStack_58;
      iStack_4c = (*(int *)(param_1 + 0xe4) * 100) / iStack_58;
      iStack_48 = (100 - iStack_4c) - iStack_48;
    }
  }
  else {
    iStack_60 = *(int *)(param_1 + 0xf8);
    iStack_5c = *(int *)(param_1 + 0xfc);
    if (iStack_60 == 0 && iStack_5c == 0) {
      return;
    }
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_3c = 6;
    iStack_80 = 0;
    uStack_74 = 0;
    func_0x0c141fe0(0,&iStack_80);
    iStack_58 = iStack_80 - *(int *)(param_1 + 0xf8);
    if (*(char *)(param_1 + 0x114) == '\0') {
      *(int *)(param_1 + 0x110) = iStack_58;
      iStack_40 = iStack_58;
    }
    else {
      iStack_40 = *(int *)(param_1 + 0x110);
    }
    iStack_50 = *(int *)(param_1 + 0x100);
    iStack_4c = *(int *)(param_1 + 0x104);
    iStack_48 = *(int *)(param_1 + 0x108);
    uStack_44 = *(undefined4 *)(param_1 + 0x10c);
    iStack_54 = param_3;
  }
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0xd0),auStack_70,uRam2cdc30bc);
  func_0x0c130d20(6,0x2cb7b0f8,0x2cb7aefc,iStack_68,iStack_60,iStack_58,iStack_54,iStack_50,
                  iStack_4c,iStack_48,uStack_44,iStack_40);
  if ((*(char *)(param_1 + 0x114) != '\0') && (param_3 == 1)) {
    iStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    func_0x0c141fe0(0,&iStack_80);
    *(ulonglong *)(param_1 + 0xf8) = CONCAT44(uStack_7c,iStack_80);
    func_0x0c130d20(6,0x2cb7b120,0x2cb7aefc);
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(int *)(param_1 + 0x104) = iStack_4c + 1;
    *(undefined1 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return;
}


