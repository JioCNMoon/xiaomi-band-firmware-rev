// system_internal_messagecenter_onDestroy @ 0xc3a4800  (FUN_0c3a2658)

int system_internal_messagecenter_onDestroy(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xb) == '\x02') {
    func_0x0c130d20(6,0x2cb78e94,0x2cb78308);
    iVar2 = func_0x0c689664(0x640);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x0c3ac4d4(iVar2,param_1);
    return iVar2;
  }
  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 < 0x10) {
    switch(uVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      goto LAB_0c3a4886;
    default:
      goto LAB_0c3a48ac;
    case 9:
    case 10:
      func_0x0c130d20(6,0x2cb78ebc,0x2cb78308);
      iVar2 = func_0x0c689664(0x650);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c3aebf8(iVar2,param_1);
      return iVar2;
    }
  }
  if (uVar1 < 0x2c6) {
    if (0x2c3 < uVar1) {
      func_0x0c130d20(6,0x2cb78ed0,0x2cb78308);
      iVar2 = func_0x0c689664(0x640);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c3afc00(iVar2,param_1);
      return iVar2;
    }
    if (uVar1 != 0xd0) {
LAB_0c3a48ac:
      func_0x0c130d20(6,0x2cb78ee8,0x2cb78308);
      iVar2 = func_0x0c689664(0x640);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c3b09c8(iVar2,param_1);
      return iVar2;
    }
  }
  else if (uVar1 != 0x2c6) goto LAB_0c3a48ac;
LAB_0c3a4886:
  func_0x0c130d20(6,0x2cb78ea4,0x2cb78308);
  iVar2 = func_0x0c689664(0x640);
  if (iVar2 == 0) {
    return 0;
  }
  func_0x0c3ad560(iVar2,param_1);
  return iVar2;
}


