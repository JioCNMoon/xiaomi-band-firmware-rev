// emoji_arr @ 0xc45ba14  (thumb)

void emoji_arr(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar4 = param_1;
  uVar5 = param_2;
  FUN_0c130d20(6,0x2cb9b060,0x2cb9886c,0x2cd20958,param_1,param_2);
  if (((cRam200d0ff5 != '\0') && (param_1 < 7)) && ((int)((0x6aU >> (param_1 & 0xff)) << 0x1f) < 0))
  {
    iVar2 = FUN_0c459bb0(0);
    if (iVar2 != 0) {
      cRam200d0ff5 = 0;
      if ((param_1 == 5) || (param_1 == 6)) {
        FUN_0c45a998(param_1);
      }
      FUN_0c45b6b0(0);
      return;
    }
    FUN_0c130d20(6,0x2cb9b080,0x2cb9886c,0x2cd20958,uVar4,uVar5);
    return;
  }
  uVar6 = FUN_0c459990(2);
  pcVar3 = (char *)uVar6;
  switch(param_1) {
  case 2:
    if (*pcVar3 == '\x02') {
      FUN_0c45b6b0(4);
    }
    break;
  case 3:
    cVar1 = *pcVar3;
    if (cVar1 == '\x03') goto code_r0x0c45ba8a;
    if (cVar1 == '\x02') {
      return;
    }
  case 1:
    cVar1 = '\x14';
code_r0x0c45ba8a:
    FUN_0c45b6b0(cVar1);
    return;
  case 4:
    pcVar3[0x82] = '\0';
    pcVar3[0x83] = '\0';
    pcVar3[0x84] = '\0';
    pcVar3[0x85] = '\0';
    *pcVar3 = '\x04';
    FUN_0c45b6b0(6);
    FUN_0c45d76c(0);
    break;
  case 5:
    FUN_0c45a998(5);
    FUN_0c45b6b0(0x14);
    break;
  case 6:
    FUN_0c45a998(6);
    FUN_0c45b6b0(0x14);
    break;
  case 7:
    uVar4 = param_2 - 1;
    if (uVar4 < 10) {
      uVar5 = 1;
    }
    else if (param_2 < 0xb) {
      uVar5 = 0;
    }
    else {
      uVar4 = param_2 * -0x33333333;
      uVar5 = param_2 / 10;
    }
    FUN_0c459a10(param_2,(int)((ulonglong)uVar6 >> 0x20),pcVar3,uVar4);
    FUN_0c9a8f74(0x2cb9b01c,uVar5);
    break;
  case 8:
    if (param_2 == 0) {
      FUN_0c4599d4(0);
      FUN_0c9a8fa4(0);
    }
    else {
      FUN_0c4599d4(1);
      FUN_0c9a8fa4(1);
    }
    break;
  case 9:
    if (param_2 < 3) {
      FUN_0c4599e8(param_2);
    }
    break;
  default:
    FUN_0c130d20(3,0x2cb9b0a8,0x2cb9886c,0x2cd20958,param_1,uVar5);
  }
  return;
}


