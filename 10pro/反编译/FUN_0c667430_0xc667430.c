// FUN_0c667430 @ 0xc667430  (thumb)

void FUN_0c667430(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  battery_touch_palm(0x20128048);
  bRam20127fea = 3;
  FUN_0c665490(0x20127fea,0x20128304);
  bVar1 = bRam20127fea;
  if (bRam20127fea == 0) {
    if (((param_2 == 0) || (param_3 == 0)) || (*(char *)(param_3 + 3) != '\0')) goto LAB_0c66755c;
    cVar4 = *(char *)(param_3 + 4);
    bVar3 = 0;
    if (cVar4 == '\0') goto LAB_0c66755c;
LAB_0c667492:
    iVar7 = param_3 + 0xd + (uint)(byte)(cVar4 - 1) * 4;
    iVar2 = param_3 + 9;
    do {
      while (iVar5 = iVar2, *(char *)(iVar5 + -4) != -0x60) {
LAB_0c6674a2:
        iVar2 = iVar5 + 4;
        if (iVar5 + 4 == iVar7) goto LAB_0c6674d6;
      }
      cVar4 = *(char *)(iVar5 + -3);
      if (((((cVar4 != -0x14) && (cVar4 != -0x13)) && (cVar4 != -0x2c)) && (cVar4 != -0x6b)) ||
         (*(char *)(iVar5 + -1) == '\0')) goto LAB_0c6674a2;
      bVar3 = bVar3 + 1;
      iVar2 = iVar5 + 4;
    } while (iVar5 + 4 != iVar7);
LAB_0c6674d6:
    if (bRam20127fea < bVar3) {
      FUN_0c66b680(0x20128048,0x517,uRam20128300,iVar5 + 4,param_4);
      return;
    }
    if (bRam20127fea == 0) goto LAB_0c66755c;
LAB_0c6674de:
    if (cRam20128308 == '\x01') {
LAB_0c667594:
      uVar6 = 0;
    }
    else {
LAB_0c6674e6:
      if (bRam20128306 != 0) goto LAB_0c667594;
      if (sRam20128304 != 0x410) goto LAB_0c66750a;
      uVar6 = 0;
    }
LAB_0c667510:
    if (bRam20127fea == 1) goto LAB_0c66755c;
  }
  else {
    if (cRam20128308 == '\x01') {
      if (((param_2 != 0) && (param_3 != 0)) && (bVar3 = 1, *(char *)(param_3 + 3) == '\0')) {
LAB_0c66748e:
        cVar4 = *(char *)(param_3 + 4);
        if (cVar4 != '\0') goto LAB_0c667492;
        goto LAB_0c6674de;
      }
      goto LAB_0c667594;
    }
    if (bRam20127fea == 1) {
      if ((param_2 != 0) && (param_3 != 0)) {
        bVar3 = 0;
LAB_0c66748a:
        if (*(char *)(param_3 + 3) == '\0') goto LAB_0c66748e;
        goto LAB_0c6674e6;
      }
      if ((bRam20128306 != 0) || (sRam20128304 == 0x410)) goto LAB_0c66755c;
LAB_0c66750a:
      uVar6 = 1;
      sRam201282f2 = sRam20128304;
      goto LAB_0c667510;
    }
    bVar3 = bRam20128322;
    if (bRam20128322 != 1) {
      if (bRam20127fea == 2) {
        bVar3 = 0;
      }
      else {
        bVar3 = cRam2012833c == '\x01';
      }
    }
    if (param_2 == 0) {
      if (bRam20128306 == 0) {
LAB_0c667500:
        uVar6 = (uint)bRam20128306;
        if (sRam20128304 != 0x410) goto LAB_0c66750a;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      if (param_3 != 0) goto LAB_0c66748a;
      if (bRam20128306 == 0) goto LAB_0c667500;
      uVar6 = 0;
    }
  }
  if (((bRam20128322 != 1) && (cRam20128320 == '\0')) && (sRam2012831e != 0x410)) {
    *(short *)(uVar6 * 2 + 0x201282f2) = sRam2012831e;
    uVar6 = uVar6 + 1 & 0xff;
  }
  if (((bVar1 != 2) && (cRam2012833c != '\x01')) &&
     ((cRam2012833a == '\0' && (sRam20128338 != 0x410)))) {
    *(short *)(uVar6 * 2 + 0x201282f2) = sRam20128338;
  }
LAB_0c66755c:
  uRam201282ee = 0xf2;
  FUN_0c667250();
  return;
}


