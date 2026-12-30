// FUN_0c414a54 @ 0xc414a54  (thumb)

void FUN_0c414a54(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cStack_e1;
  undefined1 auStack_e0 [188];
  
  uVar5 = param_2;
  FUN_0c130d20(6,0x2cb8e464,0x2cb8dd08,0x2cd1c10c,param_1,param_2);
  if (cRam200ceedd == '\0') {
    if ((cRam200cee75 != '\0') && (param_2 == 0xb)) {
      return;
    }
  }
  else if (param_2 == 7) {
    return;
  }
  if (uRam2010de28 != 0) {
    uRam2010de2c = param_1 | uRam2010de2c;
    uRam2010de30 = param_2;
    FUN_0c130d20(6,0x2cb8e4a8,0x2cb8dd08,0x2cd1c10c,uRam2010de28,uVar5);
    return;
  }
  func_0x0c4c8980(auStack_e0,0,0xb8);
  uRam2010de2c = param_1;
  uRam2010de30 = param_2;
  FUN_0c9d989c(auStack_e0,0x130001);
  FUN_0c9d98ac(auStack_e0,0x14);
  FUN_0c9d987c(auStack_e0,4);
  iVar1 = FUN_0c52af84();
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb8e4cc,0x2cb891ac,0x2cd1c10c);
    FUN_0c52b1e0();
    FUN_0c52af70(0);
  }
  cStack_e1 = '\r';
  iVar1 = FUN_0c52b0a8(0x2cb8e504,&cStack_e1);
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cb8e520,0x2cb8dbc4,0x2cd1c10c,(int)cStack_e1);
    FUN_0c52b020(0);
    FUN_0c9d988c(auStack_e0,0xd,0);
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    FUN_0c130d20(3,0x2cb8e548,0x2cb8dbc4,0x2cd1c10c);
    FUN_0c52b020(1);
    FUN_0c52af98(0);
    FUN_0c9d988c(auStack_e0,(int)cStack_e1,0);
  }
  FUN_0c9d9994(auStack_e0,0x2cb8e574,0x2cb8df98,0);
  FUN_0c9d8d44(auStack_e0,&UNK_0c4d4f35);
  FUN_0c9d8d54(auStack_e0,&UNK_0c4d403d);
  FUN_0c9d8dcc(auStack_e0,10);
  iVar1 = MAX_VALUE();
  iVar2 = MIN_VALUE();
  iVar3 = EPSILON();
  iVar4 = POSITIVE_INFINITY();
  if (cRam200ceedd == '\0') {
    if (cRam200cee75 != '\0') {
      if (((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) goto LAB_0c414c4a;
      uVar5 = uRam2010de2c | uRam2010de30;
      uRam2010de30 = uRam2010de30 & 0xfffffffb;
      uRam2010de2c = uRam2010de2c & 0xfffffffb;
      if ((uVar5 & 0xfffffffb) == 0xb) {
        uRam2010de2c = 0;
        uRam2010de30 = 0;
        uVar5 = 0xb;
        uRam2010de28 = 0xb;
        goto LAB_0c414c92;
      }
    }
  }
  else {
    if (((iVar1 == 0) || (iVar2 == 0)) || (iVar4 == 0)) {
LAB_0c414c4a:
      FUN_0c130d20(3,0x2cb8e594,0x2cb8dd08,0x2cd1c10c);
      return;
    }
    uVar5 = uRam2010de2c | uRam2010de30;
    uRam2010de30 = uRam2010de30 & 0xfffffff7;
    uRam2010de2c = uRam2010de2c & 0xfffffff7;
    if ((uVar5 & 0xfffffff7) == 7) {
      uRam2010de2c = 0;
      uRam2010de30 = 0;
      uVar5 = 7;
      uRam2010de28 = 7;
      goto LAB_0c414c92;
    }
  }
  if ((uRam2010de2c & 1) == 0) {
    if ((int)(uRam2010de2c << 0x1e) < 0) {
      uVar5 = 2;
      uRam2010de28 = uVar5;
    }
    else if ((int)(uRam2010de2c << 0x1d) < 0) {
      uVar5 = 4;
      uRam2010de28 = uVar5;
    }
    else {
      if (-1 < (int)(uRam2010de2c << 0x1c)) {
        return;
      }
      uVar5 = 8;
      uRam2010de28 = uVar5;
    }
  }
  else {
    uVar5 = 1;
    uRam2010de28 = uRam2010de2c & 1;
  }
  uRam2010de2c = ~uVar5 & uRam2010de2c;
LAB_0c414c92:
  FUN_0c9d986c(auStack_e0,uVar5);
  FUN_0c9d8e34(auStack_e0,1);
  iVar1 = FUN_0c9d8e7c(auStack_e0);
  if (iVar1 == 0) {
    FUN_0c413ec8();
  }
  return;
}


