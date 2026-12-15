// FUN_0c9d3098 @ 0xc9d3098  (thumb)

void FUN_0c9d3098(char *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint uVar2;
  uint extraout_r1_04;
  uint uVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  
  if (*param_1 != '\x04') {
    return;
  }
  uVar2 = param_2;
  pcVar5 = param_1;
  uVar6 = param_2;
  if (param_1[4] == '\t') {
    if (param_1[5] == '\x10') {
      func_0x0cbbadf0(0x40,0x2ce16a1e,param_3,0x10,param_1,param_2);
      func_0x0cbbae38(0x2ce16a2b,1,6,param_1 + 7);
      uVar2 = extraout_r1_04;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c9d30ae;
    }
LAB_0c9d30d6:
    if (param_1[4] != '\x1b') goto LAB_0c9d30f8;
    if (param_1[5] == '\f') {
      func_0x0cbbadf0(0x42,0x2ce16a49,*(undefined2 *)(param_1 + 7),*(undefined2 *)(param_1 + 9),
                      pcVar5,uVar6);
      uVar2 = extraout_r1_00;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c9d30f8;
    }
LAB_0c9d311a:
    if (param_1[4] == '\x1f') {
      if (param_1[5] != ' ') goto LAB_0c9d3160;
      func_0x0cbbadf0(0x42,0x2ce16ab3,*(undefined2 *)(param_1 + 7),
                      (byte)param_1[7] + 1000 + (ushort)(byte)param_1[8] * -0x100,pcVar5,uVar6);
      uVar2 = extraout_r1_02;
      if (*param_1 != '\x04') {
        return;
      }
    }
  }
  else {
LAB_0c9d30ae:
    if (param_1[4] != '\x03') goto LAB_0c9d30d6;
    if (param_1[5] == '\x10') {
      func_0x0cbbadf0(0x40,0x2ce16a33);
      func_0x0cbbae38(0x2ce16a2b,1,8,param_1 + 7);
      uVar2 = extraout_r1;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c9d30d6;
    }
LAB_0c9d30f8:
    if (param_1[4] != '\x1d') goto LAB_0c9d311a;
    if (param_1[5] == '\f') {
      func_0x0cbbadf0(0x42,0x2ce16a7e,*(undefined2 *)(param_1 + 7),*(undefined2 *)(param_1 + 9),
                      pcVar5,uVar6);
      uVar2 = extraout_r1_01;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c9d311a;
    }
  }
  if (param_1[4] == -0x79) {
    if (param_1[5] != -4) {
      return;
    }
    FUN_0c9d2fec(param_1,param_2);
    uVar2 = extraout_r1_03;
    if (*param_1 != '\x04') {
      return;
    }
  }
LAB_0c9d3160:
  if (((param_1[4] == '\x01') && (param_1[5] == '\x10')) && (param_2 == 0xf)) {
    uVar3 = (uint)*(ushort *)(param_1 + 8);
    bVar4 = 0xc7ff < uVar3;
    if (!bVar4) {
      uVar2 = 10;
    }
    uVar1 = (uint)(*(ushort *)(param_1 + 8) >> 9);
    if (!bVar4) {
      uVar1 = (uVar1 - uVar2 * (uVar1 / uVar2)) + (uVar1 / uVar2) * 0x10;
    }
    uVar2 = (uVar3 << 0x17) >> 0x1c;
    if (bVar4) {
      uVar1 = 0;
    }
    if (!bVar4) {
      uVar1 = uVar1 & 0xff;
    }
    uRam20127200 = (uVar3 & 0x1f) + ((uVar3 & 0x1f) / 10) * 6 | (uVar2 + (uVar2 / 10) * 6) * 0x100 |
                   uVar1 << 0x10;
    func_0x0cbbadf0(0x43,0x2ce16adb,0x2ce1de0d,uVar3,uRam20127200,uVar6);
  }
  return;
}


