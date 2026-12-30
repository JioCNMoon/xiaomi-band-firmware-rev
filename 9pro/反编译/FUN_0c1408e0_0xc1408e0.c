// FUN_0c1408e0 @ 0xc1408e0  (thumb)

undefined4 FUN_0c1408e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = alarm_enable_alarm(param_2,&pbStack_2c,0,&uStack_28);
  if (iVar1 != 0) {
    uVar3 = 0x2c658188;
    goto LAB_0c140904;
  }
  if (*pbStack_2c == 0) goto LAB_0c14096e;
  uVar2 = func_0x0c434888(pbStack_2c);
  if (uVar2 < 2) {
    uVar2 = (uint)*pbStack_2c;
    if (uVar2 < 0x4e) {
      if (0x41 < uVar2) {
        uVar2 = uVar2 - 0x42;
LAB_0c140938:
        switch(uVar2) {
        case 0:
          break;
        default:
          goto LAB_0c140954;
        case 5:
          if (1 < (int)uStack_24) {
            return 0x11;
          }
          uStack_24 = uStack_24 << 0x1e | uStack_28 >> 2;
          uStack_28 = uStack_28 << 0x1e;
          break;
        case 9:
          if (0x1fffff < (int)uStack_24) {
            return 0x11;
          }
          uStack_24 = uStack_24 << 10 | uStack_28 >> 0x16;
          uStack_28 = uStack_28 << 10;
          break;
        case 0xb:
          if (0x7ff < (int)uStack_24) {
            return 0x11;
          }
          uStack_24 = uStack_24 << 0x14 | uStack_28 >> 0xc;
          uStack_28 = uStack_28 << 0x14;
        }
LAB_0c14096e:
        *param_4 = uStack_28;
        param_4[1] = uStack_24;
        return 0;
      }
    }
    else {
      uVar2 = uVar2 - 0x62;
      if ((uVar2 & 0xff) < 0xc) goto LAB_0c140938;
    }
  }
LAB_0c140954:
  uVar3 = 0x2c6581a9;
LAB_0c140904:
  battery_aod_mode(param_1,uVar3,param_3);
  return 4;
}


