// FUN_0c4a4704 @ 0xc4a4704  (thumb)

void FUN_0c4a4704(char *param_1,uint param_2,undefined4 param_3)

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
      func_0x0c434630(0x40,0x2c7a4970,param_3,0x10,param_1,param_2);
      func_0x0c434840(0x2c7a497d,1,6,param_1 + 7);
      uVar2 = extraout_r1_04;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c4a471a;
    }
LAB_0c4a4742:
    if (param_1[4] != '\x1b') goto LAB_0c4a4764;
    if (param_1[5] == '\f') {
      func_0x0c434630(0x42,0x2c7a499b,*(undefined2 *)(param_1 + 7),*(undefined2 *)(param_1 + 9),
                      pcVar5,uVar6);
      uVar2 = extraout_r1_00;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c4a4764;
    }
LAB_0c4a4786:
    if (param_1[4] == '\x1f') {
      if (param_1[5] != ' ') goto LAB_0c4a47cc;
      func_0x0c434630(0x42,0x2c7a4a05,*(undefined2 *)(param_1 + 7),
                      (byte)param_1[7] + 1000 + (ushort)(byte)param_1[8] * -0x100,pcVar5,uVar6);
      uVar2 = extraout_r1_02;
      if (*param_1 != '\x04') {
        return;
      }
    }
  }
  else {
LAB_0c4a471a:
    if (param_1[4] != '\x03') goto LAB_0c4a4742;
    if (param_1[5] == '\x10') {
      func_0x0c434630(0x40,0x2c7a4985);
      func_0x0c434840(0x2c7a497d,1,8,param_1 + 7);
      uVar2 = extraout_r1;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c4a4742;
    }
LAB_0c4a4764:
    if (param_1[4] != '\x1d') goto LAB_0c4a4786;
    if (param_1[5] == '\f') {
      func_0x0c434630(0x42,0x2c7a49d0,*(undefined2 *)(param_1 + 7),*(undefined2 *)(param_1 + 9),
                      pcVar5,uVar6);
      uVar2 = extraout_r1_01;
      if (*param_1 != '\x04') {
        return;
      }
      goto LAB_0c4a4786;
    }
  }
  if (param_1[4] == -0x79) {
    if (param_1[5] != -4) {
      return;
    }
    FUN_0c4a4658(param_1,param_2);
    uVar2 = extraout_r1_03;
    if (*param_1 != '\x04') {
      return;
    }
  }
LAB_0c4a47cc:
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
    uRam200e9c70 = (uVar3 & 0x1f) + ((uVar3 & 0x1f) / 10) * 6 | (uVar2 + (uVar2 / 10) * 6) * 0x100 |
                   uVar1 << 0x10;
    func_0x0c434630(0x43,0x2c7a4a2d,0x2c7a4a3d,uVar3,uRam200e9c70,uVar6);
  }
  return;
}


