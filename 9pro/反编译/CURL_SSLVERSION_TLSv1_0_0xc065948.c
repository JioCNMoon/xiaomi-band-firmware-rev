// CURL_SSLVERSION_TLSv1_0 @ 0xc065948  (thumb)

char * CURL_SSLVERSION_TLSv1_0(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pcVar1 = (char *)FUN_0c0658c0(param_1,param_2,param_4 + -1,param_4,param_4);
  uVar3 = 0;
  pcVar2 = (char *)0x2c5e550c;
  do {
    if (*pcVar1 == *pcVar2) {
      if ((int)uVar3 < 6) {
        if (pcVar1[1] == *(char *)(uVar3 + 0x2c5e5517)) {
          pcVar1 = pcVar1 + 2;
          goto LAB_0c06597a;
        }
        if ((int)uVar3 < 4) break;
      }
      uVar3 = uVar3 + 2;
      pcVar1 = pcVar1 + 1;
      goto LAB_0c06597a;
    }
    uVar3 = uVar3 + 1;
    pcVar2 = pcVar2 + 1;
  } while (uVar3 != 0xb);
  uVar3 = 0xd;
LAB_0c06597a:
  param_1[2] = uVar3;
  do {
    uVar5 = param_1[2];
    uVar3 = (uint)*(byte *)(uVar5 + 0x2c5e551d);
    if ((int)uVar3 <= param_3) {
      return pcVar1;
    }
    uVar4 = *param_1;
    pcVar1 = (char *)CURL_SSLVERSION_TLSv1_0(param_1,pcVar1,uVar3,param_4 + -1);
    uVar3 = *param_1;
    switch(uVar5) {
    case 0:
      if (uVar3 == 0 && uVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      break;
    case 1:
      uVar5 = uVar4;
      if ((uVar4 != 0) && (uVar5 = uVar3, uVar3 != 0)) {
        uVar5 = 1;
      }
      break;
    case 2:
      uVar5 = (uint)(uVar4 == uVar3);
      break;
    case 3:
      uVar5 = uVar4 - uVar3;
      if (uVar4 - uVar3 != 0) {
        uVar5 = 1;
      }
      break;
    case 4:
      uVar5 = (uint)(uVar3 <= uVar4);
      break;
    case 5:
      uVar5 = (uint)(uVar4 <= uVar3);
      break;
    case 6:
      uVar5 = (uint)(uVar3 < uVar4);
      break;
    case 7:
      uVar5 = (uint)(uVar4 < uVar3);
      break;
    case 8:
      uVar5 = uVar4 + uVar3;
      break;
    case 9:
      uVar5 = uVar4 - uVar3;
      break;
    case 10:
      uVar5 = uVar3 * uVar4;
      break;
    case 0xb:
      if (uVar3 == 0) {
        return (char *)0x2c62996e;
      }
      uVar5 = uVar4 - uVar3 * (uVar4 / uVar3);
      break;
    case 0xc:
      if (uVar3 == 0) {
        return (char *)0x2c62996e;
      }
      uVar5 = uVar4 / uVar3;
      break;
    default:
      return (char *)0x2c62996e;
    }
    *param_1 = uVar5;
  } while( true );
}


