// FUN_0c655b8c @ 0xc655b8c  (thumb)

uint FUN_0c655b8c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  uStack_2c = param_2;
  if (param_1 == 0x15) {
    if (bRam20126f14 < 3) {
LAB_0c655c60:
      cRam20126f11 = '\x01';
      if (cRam20126f0e == '\x01') goto LAB_0c655ca2;
LAB_0c655c66:
      uVar1 = FUN_0c65a2cc();
      uVar2 = uVar1;
      if ((uVar1 == 0) && (pcRam200e0840 != (code *)0x0)) {
        iVar4 = 0;
        pcVar3 = pcRam200e0840;
        do {
          uVar2 = (*pcVar3)(0x2cc17530,0xff,auStack_28);
          iVar4 = (int)(short)((short)iVar4 + 1);
          if (uVar2 != 0) break;
          pcVar3 = *(code **)(iVar4 * 4 + 0x200e0840);
          uVar2 = uVar1;
        } while (pcVar3 != (code *)0x0);
      }
LAB_0c655c06:
      FUN_0c655b8c(uVar2,&uStack_2c);
      return uVar2;
    }
  }
  else if (param_1 == 0x93) {
    if (bRam20126f14 < 3) {
      uRam20126f09._0_3_ = CONCAT12(1,(undefined2)uRam20126f09);
      goto LAB_0c655c60;
    }
  }
  else if (param_1 != 0x3e) {
    if ((param_1 & 0xff) == 0xff) {
      cRam20126f11 = '\0';
      cRam20126f13 = '\0';
      cRam20126f0e = '\0';
      goto LAB_0c655c2c;
    }
    if (cRam20126f0e == '\x01') goto LAB_0c655ca2;
    if (cRam20126f11 != '\x01') {
      if (cRam20126f13 != '\x01') goto LAB_0c655c2c;
      uRam20126f09 = (uRam20126f09 >> 8 & 0xff) << 8;
      cRam20126f11 = '\0';
      uRam20126f12 = 0;
      cRam20126f0e = '\0';
      cRam20126f0f = '\0';
      uVar1 = FUN_0c65a2cc();
      uVar2 = uVar1;
      if ((uVar1 == 0) && (pcRam200e0874 != (code *)0x0)) {
        iVar4 = 0;
        pcVar3 = pcRam200e0874;
        do {
          uVar2 = (*pcVar3)(0x2cc17530,0xff,auStack_28);
          iVar4 = (int)(short)((short)iVar4 + 1);
          if (uVar2 != 0) break;
          pcVar3 = *(code **)(iVar4 * 4 + 0x200e0874);
          uVar2 = uVar1;
        } while (pcVar3 != (code *)0x0);
      }
      goto LAB_0c655c06;
    }
    goto LAB_0c655c66;
  }
  cRam20126f11 = '\0';
  cRam20126f13 = '\0';
  if (cRam20126f0e != '\x01') {
LAB_0c655c2c:
    if (cRam20126f0f == '\0') {
      uVar2 = FUN_0c65a310(0x8003);
      if (uVar2 != 0) {
        param_1 = uVar2;
      }
    }
    else {
      param_1 = 0;
    }
    uRam20126f12 = 0;
    cRam20126f13 = 0;
    uRam20126f09 = 0;
    cRam20126f0e = 0;
    cRam20126f0f = 0;
    uRam20126f10 = 0;
    cRam20126f11 = 0;
    bRam20126f14 = 0;
    if (cRam20126f18 != '\0') {
      uRam20126f1a = 0;
      cRam20126f18 = '\0';
    }
    return param_1;
  }
LAB_0c655ca2:
  uRam20126f1a = (undefined2)param_1;
  cRam20126f18 = 1;
  cRam20126f0e = 0;
  FUN_0c655b8c(param_1,&uStack_2c);
  return param_1;
}


