// reminder_password_close @ 0xc5ba229  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = _DAT_0c5ba3c4;
  if (param_4 == (char *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5ba3fc,_DAT_0c5ba3d8);
    return 0xffffffff;
  }
  if (param_2 == _DAT_0c5ba3c4) {
    func_0x0c5b98f8();
    return 0;
  }
  if (param_2 == _DAT_0c5ba3c8) {
    if (param_4[0xd] == '\x03') {
      func_0x0c5b9b78(param_1 + 0x4c);
    }
    uVar3 = *(uint *)(param_4 + 8);
    if ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) < 0x1f) {
      return 0;
    }
    func_0x0ca4ef40(4,0,_DAT_0c5ba3dc,_DAT_0c5ba3d8,uVar3);
    if (*(char *)(param_1 + 0x27) == '\0') {
      return 0;
    }
    func_0x0ca4ef40(6,0,_DAT_0c5ba3e0,_DAT_0c5ba3d8,uVar3);
    func_0x0c5b4824(*(undefined4 *)(param_1 + 0x3c),_DAT_0c5ba3c4,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c5ba3f8,_DAT_0c5ba3d8,uVar3);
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
  if (param_2 != _DAT_0c5ba3cc) {
    if (param_2 == _DAT_0c5ba3d0) {
      func_0x0c5ba094();
      return 0;
    }
    if (param_2 != _DAT_0c5ba3d4) {
      return 0;
    }
    bVar1 = param_4[8];
    *(uint *)(param_1 + 0x14) = (uint)bVar1;
    if (*(int *)(param_1 + 8) < 1) {
      return 0;
    }
    if (*_DAT_0c5ba3ec == '\x01') {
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
    if (*(byte *)(param_1 + 0xc) < 3) {
      func_0x0ca4ef40(6,0,_DAT_0c5ba3f0,_DAT_0c5ba3d8);
      *(undefined4 *)(param_1 + 0x10) = 1;
      func_0x0c5b9f94(param_1 + 8);
      return 0;
    }
    return 0;
  }
  if (*param_4 == '\x04') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    if (*(char *)(param_1 + 0x27) != '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c5ba3e0,_DAT_0c5ba3d8);
      func_0x0c5b4824(*(undefined4 *)(param_1 + 0x3c),iVar2,2);
      if (*(code **)(param_1 + 0x40) == (code *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c5ba3f8,_DAT_0c5ba3d8);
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
    uVar4 = _DAT_0c5ba3e4;
  }
  else {
    if (*param_4 == '\x05') {
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
LAB_0c5ba2de:
      if (*(char *)(param_1 + 0x26) != '\0') goto LAB_0c5ba2e4;
    }
    uVar4 = _DAT_0c5ba3f4;
  }
  func_0x0ca4ef40(4,0,_DAT_0c5ba3e8,_DAT_0c5ba3d8,uVar4);
  return 0;
}


