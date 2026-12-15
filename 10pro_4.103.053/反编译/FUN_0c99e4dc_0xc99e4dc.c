// FUN_0c99e4dc @ 0xc99e4dc  (thumb)

void FUN_0c99e4dc(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined1 auStack_c4 [2];
  char cStack_c2;
  char cStack_bf;
  undefined4 auStack_be [2];
  char acStack_b4 [7];
  char acStack_ad [133];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam2011e7ac == 0) {
    return;
  }
  if ((param_1 != 0) || (bRam2011e7c4 < 2)) {
    if (cRam2011e7c8 != '\x05') {
      FUN_0c99fb14(3);
    }
    goto LAB_0c99e4fc;
  }
  func_0x0cbbb388(auStack_c4,iRam2011e7ac,0x9b);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (param_2 != (undefined4 *)0x0) {
    uStack_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
  }
  cRam2011e7b4 = cStack_c2;
  switch(cStack_c2) {
  case '\0':
    if (cStack_bf == '\0') {
      if (param_2 == (undefined4 *)0x0) {
        cRam2011e7b4 = '\0';
        cRam2011e7bd = cRam2011e7b4;
        goto code_r0x0c99e554;
      }
      cRam2011e7bd = '\x04';
      auStack_be[0] = *(undefined4 *)((int)param_2 + 2);
      pcVar1 = (char *)((int)param_2 + 2);
      cStack_bf = '\x04';
      cRam2011e7b4 = '\0';
    }
    else {
      pcVar1 = (char *)auStack_be;
      cRam2011e7bd = cStack_bf;
    }
    break;
  case '\x01':
    cRam2011e7bd = '\x04';
    pcVar1 = acStack_b4;
    break;
  case '\x02':
    cRam2011e7bd = '\b';
    pcVar1 = acStack_ad;
    break;
  default:
    cRam2011e7bd = '\0';
    goto code_r0x0c99e554;
  case '\x06':
    cRam2011e7bd = '\b';
    pcVar1 = &cStack_bf;
  }
  func_0x0cbbb388(0x2011e7b5,pcVar1,cRam2011e7bd);
code_r0x0c99e554:
  uRam2011e778 = uRam2011e778 | 0x40;
  if (-1 < (int)((uint)uRam2011e7c2 << 0x1c)) {
    (*pcRam2011e79c)(5,auStack_c4);
  }
LAB_0c99e4fc:
  FUN_0c99cc54(iRam2011e7ac);
  iRam2011e7ac = 0;
  return;
}


