// reminder_password_close_5 @ 0xc5ba228  (thumb)

undefined4 reminder_password_close_5(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_4 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38c24,0x2cc3898c);
    return 0xffffffff;
  }
  if (param_2 == 0x2ce0a750) {
    FUN_0c5b98f8();
    return 0;
  }
  if (param_2 == 0x2cdbc2ec) {
    if (param_4[0xd] == '\x03') {
      FUN_0c5b9b78(param_1 + 0x4c);
    }
    uVar2 = *(uint *)(param_4 + 8);
    if ((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) < 0x1f) {
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2cc38b84,0x2cc3898c,uVar2);
    if (*(char *)(param_1 + 0x27) == '\0') {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c,uVar2);
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c,uVar2);
    }
    else {
      (**(code **)(param_1 + 0x40))(3,5,0,0,*(undefined4 *)(param_1 + 0x48));
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    return 0;
  }
  if (param_2 != 0x2ce0a778) {
    if (param_2 == 0x2ce0a7e0) {
      FUN_0c5ba094();
      return 0;
    }
    if (param_2 != 0x2cdbc23c) {
      return 0;
    }
    bVar1 = param_4[8];
    *(uint *)(param_1 + 0x14) = (uint)bVar1;
    if (*(int *)(param_1 + 8) < 1) {
      return 0;
    }
    if (cRam20104d54 == '\x01') {
      return 0;
    }
    if (1 < bVar1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == 2) {
      return 0;
    }
    if (2 < *(byte *)(param_1 + 0xc)) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cc38bd0,0x2cc3898c);
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_0c5b9f94(param_1 + 8);
    return 0;
  }
  if (*param_4 == '\x04') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    if (*(char *)(param_1 + 0x27) != '\0') {
      FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
      FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
      if (*(code **)(param_1 + 0x40) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
      }
      else {
        (**(code **)(param_1 + 0x40))(3,5,0,0,*(undefined4 *)(param_1 + 0x48));
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x28) = 0;
      goto LAB_0c5ba2de;
    }
LAB_0c5ba2e4:
    uVar3 = 0x2ccce8e8;
  }
  else {
    if (*param_4 == '\x05') {
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
LAB_0c5ba2de:
      if (*(char *)(param_1 + 0x26) != '\0') goto LAB_0c5ba2e4;
    }
    uVar3 = 0x2cbbd428;
  }
  FUN_0ca4ef40(4,0,0x2cc38b54,0x2cc3898c,uVar3);
  return 0;
}


