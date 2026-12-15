// FUN_0c99ed74 @ 0xc99ed74  (thumb)

void FUN_0c99ed74(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_3c [9];
  
  switch(param_1) {
  case 0x4000:
    iVar1 = 1;
    break;
  default:
    return;
  case 0x4002:
    iVar1 = 2;
    break;
  case 0x4003:
    iVar1 = 4;
    break;
  case 0x4004:
    iVar1 = 5;
    break;
  case 0x4005:
    if (*(char *)(param_2 + 2) == '\0') {
      iVar1 = 7;
    }
    else {
      if ((*(char *)(param_2 + 1) == '\0') || (*(char *)(param_2 + 1) == '\x03')) {
        FUN_0c9a9604(1);
        uRam2011e778 = uRam2011e778 & 0xfffff7ff;
      }
      iVar1 = 8;
    }
  }
  auStack_3c[0] = uRam2ce121b4;
  auStack_3c[1] = uRam2ce121b8;
  auStack_3c[2] = uRam2ce121bc;
  auStack_3c[3] = uRam2ce121c0;
  auStack_3c[4] = uRam2ce121c4;
  auStack_3c[5] = uRam2ce121c8;
  auStack_3c[6] = uRam2ce121cc;
  auStack_3c[7] = uRam2ce121d0;
  auStack_3c[8] = uRam2ce121d4;
  if (bRam2011e7c4 < 9) {
    (*(code *)auStack_3c[bRam2011e7c4])(iVar1,param_2);
  }
  if (iVar1 - 7U < 2) {
    if (((cRam2011f080 != '\0') && (*(char *)(param_2 + 1) == '\0')) &&
       ((bRam2011e7c4 != 4 || (iVar1 != 7)))) {
      auStack_3c[8] = uRam2ce12310;
      FUN_0c9a90c4(4,auStack_3c + 8,&UNK_0c9a77dd);
      if (iRam2011f07c != 2) {
        iRam2011f07c = 0;
      }
      cRam2011f080 = '\0';
    }
    return;
  }
  return;
}


