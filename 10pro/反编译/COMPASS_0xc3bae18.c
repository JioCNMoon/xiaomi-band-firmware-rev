// COMPASS @ 0xc3bae18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 COMPASS(int param_1,int param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0x2cd46404) {
    if (1 < param_3) {
      return 0;
    }
    FUN_0c3ba974(param_1,param_4,(param_3 ^ 1) & 1);
    return 0;
  }
  if (param_2 == 0x2cd11344) {
LAB_0c3bae94:
    FUN_0c3ba174(param_1,0x2cb7a730);
    get_sensor_magic(param_1);
    return 0;
  }
  if (param_2 != 0x2cd4643c) {
    if (param_2 != 0x2cd464bc) {
      if (param_2 != 0x2cd112ec) {
        return 0;
      }
      *(uint *)(param_1 + 0x40) = (uint)(byte)param_4[8];
      FUN_0c130d20(7,_FUN_0c3baf3c,0x2cb7a3e0);
      if (*(int *)(param_1 + 0x10) == -1) {
        return 0;
      }
      if ((((cRam2010b2e8 != '\x01') && (*(int *)(param_1 + 0x40) < 2)) &&
          (*(char *)(param_1 + 0x48) == '\0')) && (*(int *)(param_1 + 0x44) < 3)) {
        if (*(char *)(param_1 + 0x14) != '\0') {
          return 0;
        }
        system_cipher_wrap_digest(param_1);
        return 0;
      }
      FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0,cRam2010b2e8,*(int *)(param_1 + 0x40),
                   *(char *)(param_1 + 0x48),*(int *)(param_1 + 0x44));
      return 0;
    }
    if (param_4[8] != '\x04') {
      FUN_0c3bace8(param_1,param_4);
      return 0;
    }
    goto LAB_0c3bae94;
  }
  if (param_4 == (char *)0x0) {
    return 0;
  }
  if (*param_4 == '\x03') {
    *(undefined1 *)(param_1 + 0x2d) = 1;
LAB_0c3baf02:
    uVar1 = 0x2ccbbbdc;
  }
  else {
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
    else if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_0c3baf02;
    uVar1 = 0x2cb7a5f8;
  }
  FUN_0c130d20(4,0x2cb7a5fc,0x2cb7a3e0,uVar1);
  if ((*(char *)(param_1 + 0x21) != '\0') && (*(char *)(param_1 + 0x2d) != '\0')) {
    FUN_0c3ba570(param_1);
  }
  return 0;
}


