//  @ 0xc44e5d8  (thumb)

undefined1 FUN_0c44e5d8(short *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  
  if (((*param_2 == ' ') && (param_2[1] == '\x02')) && (param_2[2] == '\x05')) {
    if (((param_2[3] == '\x01') && (param_2[4] == -0x60)) &&
       ((param_2[5] == 'D' && ((param_2[6] == '\x01' && (param_2[7] == '\x01')))))) {
      cRam200bcc0c = '\x01';
      goto LAB_0c44e612;
    }
    if ((((param_2[3] != '\x01') || (param_2[4] != -0x60)) || (param_2[5] != 'D')) ||
       ((param_2[6] != '\x01' || (param_2[7] != '\0')))) goto LAB_0c44e678;
    cRam200bcc0c = '\0';
  }
  else {
LAB_0c44e678:
    if (cRam200bcc0c == '\x01') {
LAB_0c44e612:
      if ((*param_2 == '!') && (param_2[1] == '\x03')) {
        param_2[2] = '\x05';
        param_2[3] = '\x02';
        param_2[4] = '\0';
        param_2[5] = '\x01';
        param_2[6] = '\x01';
        param_2[7] = '\x01';
        *param_1 = 8;
      }
    }
  }
  cVar4 = param_2[3];
  if (((cVar4 == -0x7f) && (param_2[4] == '\x01')) && (param_2[5] == '\x03')) {
    *param_1 = 7;
    param_2[2] = '\x04';
    param_2[6] = -0x40;
    return 0;
  }
  if (*param_2 == '\"') {
    if (param_2[1] != '\0') {
      return 0;
    }
    if (param_2[2] == '\x01') {
      if (cVar4 == '\0') {
        uRam200bcace = 5;
        uRam200bcad0 = 0x20042;
        uRam200bcad4 = 0;
        return 0xff;
      }
      return 0;
    }
    return 0;
  }
  if (*param_2 != ' ') {
    return 0;
  }
  if (param_2[1] != '\x02') {
    return 0;
  }
  cVar1 = param_2[2];
  if (cVar1 == '\t') {
    if (cVar4 == '\x04') {
      *param_1 = *param_1 + 1;
      param_2[2] = param_2[2] + '\x01';
      param_2[9] = '\x01';
      param_2[10] = '@';
      param_2[0xc] = '\0';
      param_2[0xb] = 'P';
      return 0;
    }
  }
  else if (cVar1 == '\a') {
    if (cVar4 == '\x03') {
LAB_0c44e6e4:
      func_0x0c11309c(0x2c64d924,param_2,*param_1);
      uRam200bcad0 = 0x20240;
      uRam200bcace = 5;
      uRam200bcad4 = 0;
LAB_0c44e702:
      func_0x0c11309c(0x2c64d945,0x200bcad0);
      return 0xff;
    }
  }
  else {
    if (((cVar1 == '\x03') && (cVar4 == '\x01')) && (param_2[4] == '2')) goto LAB_0c44e6e4;
    if (((cVar1 == '\x04') && (cVar4 == '\x01')) && ((param_2[4] == '2' && (param_2[5] == '\0')))) {
      func_0x0c11309c(0x2c64d924,param_2,*param_1);
      param_2[6] = '`';
      func_0x0c11309c(0x2c64d945,0x200bcad0,5);
      return 0;
    }
  }
  uVar3 = 4;
  do {
    if (cVar4 == '\0') {
      return 0;
    }
    if (param_2[uVar3] == -0x60) {
      if (param_2[uVar3 + 1] == '\x14') {
        uVar2 = FUN_0c44e5a4(param_2 + uVar3 + 4);
        if ((byte)param_2[uVar3 + 3] == uVar2) {
          return 0;
        }
        uRam200bcace = 4;
        uRam200bcad0 = 0x1010240;
        goto LAB_0c44e702;
      }
      uVar3 = uVar3 + 1 & 0xff;
    }
    uVar3 = uVar3 + 1 & 0xff;
    cVar4 = cVar4 + -1;
    uVar3 = uVar3 + (byte)param_2[uVar3] & 0xff;
  } while( true );
}


