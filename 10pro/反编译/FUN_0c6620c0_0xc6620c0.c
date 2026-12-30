// FUN_0c6620c0 @ 0xc6620c0  (thumb)

void FUN_0c6620c0(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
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
  
  iVar2 = iRam20127c40;
  if (iRam20127c40 == 0) {
    return;
  }
  if ((param_1 != 0) || (bRam20127c58 < 2)) {
    if (cRam20127c5c != '\x05') {
      FUN_0c6636ac(3);
      iVar2 = iRam20127c40;
    }
    goto LAB_0c6620e8;
  }
  func_0x0c4c8db0(auStack_c4,iRam20127c40,0x9b);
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
  cRam20127c48 = cStack_c2;
  switch(cStack_c2) {
  case '\0':
    if (cStack_bf == '\0') {
      if (param_2 == (undefined4 *)0x0) {
        cRam20127c48 = '\0';
        cRam20127c51 = cRam20127c48;
        goto code_r0x0c662146;
      }
      auStack_be[0] = *(undefined4 *)((int)param_2 + 2);
      pcVar1 = (char *)((int)param_2 + 2);
      cStack_bf = '\x04';
      cRam20127c51 = '\x04';
      cRam20127c48 = '\0';
    }
    else {
      pcVar1 = (char *)auStack_be;
      cRam20127c51 = cStack_bf;
    }
    break;
  case '\x01':
    cRam20127c51 = '\x04';
    pcVar1 = acStack_b4;
    break;
  case '\x02':
    pcVar1 = acStack_ad;
    cRam20127c51 = '\b';
    break;
  default:
    cRam20127c51 = '\0';
    goto code_r0x0c662146;
  case '\x06':
    cRam20127c51 = '\b';
    pcVar1 = &cStack_bf;
  }
  func_0x0c4c8db0(0x20127c49,pcVar1,cRam20127c51);
code_r0x0c662146:
  uRam20127c0c = uRam20127c0c | 0x40;
  if (-1 < (int)((uint)uRam20127c56 << 0x1c)) {
    (*pcRam20127c30)(5,auStack_c4);
    iVar2 = iRam20127c40;
  }
LAB_0c6620e8:
  FUN_0c6608d8(iVar2);
  iRam20127c40 = 0;
  return;
}


