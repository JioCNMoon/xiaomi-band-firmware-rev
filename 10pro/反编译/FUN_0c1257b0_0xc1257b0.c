// FUN_0c1257b0 @ 0xc1257b0  (thumb)

char * FUN_0c1257b0(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pcVar2 = (char *)FUN_0c12569c(param_1,param_2,param_4 + -1);
  cVar1 = *pcVar2;
  if (cVar1 == '|') {
    if (pcVar2[1] != '|') goto LAB_0c1257f6;
    uVar4 = 0;
LAB_0c125806:
    pcVar2 = pcVar2 + 2;
LAB_0c125808:
    param_1[2] = uVar4;
    uVar3 = (uint)*(byte *)(uVar4 + 0x2ccc0188);
    if (param_3 < (int)uVar3) {
      uVar5 = *param_1;
      do {
        pcVar2 = (char *)FUN_0c1257b0(param_1,pcVar2,uVar3,param_4 + -1);
        uVar3 = *param_1;
        switch(uVar4) {
        case 0:
          uVar5 = (uint)(uVar3 != 0 || uVar5 != 0);
          break;
        case 1:
          if ((uVar5 != 0) && (uVar5 = uVar3, uVar3 != 0)) {
            uVar5 = 1;
          }
          break;
        case 2:
          uVar5 = (uint)(uVar3 == uVar5);
          break;
        case 3:
          uVar5 = uVar3 - uVar5;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          break;
        case 4:
          uVar5 = (uint)(uVar3 <= uVar5);
          break;
        case 5:
          uVar5 = (uint)(uVar5 <= uVar3);
          break;
        case 6:
          uVar5 = (uint)(uVar3 < uVar5);
          break;
        case 7:
          uVar5 = (uint)(uVar5 < uVar3);
          break;
        case 8:
          uVar5 = uVar5 + uVar3;
          break;
        case 9:
          uVar5 = uVar5 - uVar3;
          break;
        case 10:
          uVar5 = uVar3 * uVar5;
          break;
        case 0xb:
          if (uVar3 == 0) {
            return (char *)0x2cb31d9c;
          }
          uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          break;
        case 0xc:
          if (uVar3 == 0) {
            return (char *)0x2cb31d9c;
          }
          uVar5 = uVar5 / uVar3;
          break;
        default:
          return (char *)0x2cb31d9c;
        }
        uVar4 = param_1[2];
        *param_1 = uVar5;
        uVar3 = (uint)*(byte *)(uVar4 + 0x2ccc0188);
      } while (param_3 < (int)uVar3);
      return pcVar2;
    }
  }
  else {
    if (cVar1 == '&') {
      if (pcVar2[1] == '&') {
        uVar4 = 1;
        goto LAB_0c125806;
      }
    }
    else if (cVar1 == '=') {
      if (pcVar2[1] == '=') {
        uVar4 = 2;
        goto LAB_0c125806;
      }
    }
    else {
      if (cVar1 != '!') {
        if (cVar1 == '>') {
          cVar1 = pcVar2[1];
          uVar4 = 4;
joined_r0x0c1258d4:
          if (cVar1 == '=') goto LAB_0c125806;
        }
        else {
          if (cVar1 == '<') {
            cVar1 = pcVar2[1];
            uVar4 = 5;
            goto joined_r0x0c1258d4;
          }
          if (cVar1 == '+') {
            uVar4 = 6;
          }
          else if (cVar1 == '-') {
            uVar4 = 7;
          }
          else if (cVar1 == '*') {
            uVar4 = 8;
          }
          else if (cVar1 == '%') {
            uVar4 = 9;
          }
          else {
            if (cVar1 != '/') goto LAB_0c1257f6;
            uVar4 = 10;
          }
        }
        uVar4 = uVar4 + 2;
        pcVar2 = pcVar2 + 1;
        goto LAB_0c125808;
      }
      if (pcVar2[1] == '=') {
        uVar4 = 3;
        goto LAB_0c125806;
      }
    }
LAB_0c1257f6:
    param_1[2] = 0xd;
  }
  return pcVar2;
}


