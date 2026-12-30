// FUN_0c646e1c @ 0xc646e1c  (thumb)

void FUN_0c646e1c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c64a3cc(param_1,0);
  if (param_2 != 1) {
    if (param_2 != 0) {
      return;
    }
    if (param_3 == 3) {
      if ((cRam201264a4 == '\x01') && (cRam201264a5 == '\0')) {
        FUN_0c130d20(6,0x2cc13284,0x2cb9da58,0x2cd4a19c);
        return;
      }
      FUN_0c2e9048(0x201264b8,param_1);
      FUN_0c646b68(6,param_1);
      iVar2 = FUN_0c31ae94(0x2cb72514,0);
      if (iVar2 != 0) {
        return;
      }
      FUN_0c649390(1,0,0);
      return;
    }
    if (param_3 != 0) {
      return;
    }
    if ((cRam201264a4 == '\x01') && (cRam201264a5 == '\0')) {
      FUN_0c130d20(6,0x2cc132a8,0x2cb9da58,0x2cd4a19c);
      return;
    }
    if (cRam201264ca != '\0') {
      FUN_0c130d20(6,0x2cc132d8,0x2cb9da58,0x2cd4a19c);
      return;
    }
    uVar1 = FUN_0c64aa80(param_1);
    FUN_0c130d20(6,0x2cc13300,0x2cb9da58,0x2cd4a19c,uVar1);
    uVar1 = FUN_0c64ac08();
    FUN_0c130d20(6,0x2cc13324,0x2cb9da58,0x2cd4a19c,uVar1);
    if (((cRam201264a4 == '\x01') && (iVar2 = FUN_0c64aa80(param_1), iVar2 != 0)) ||
       (iVar2 = FUN_0c64ac08(), iVar2 == 0)) {
      iVar2 = FUN_0c6418e0();
      if (iVar2 == 0) {
        if (cRam201264a4 == '\x01') {
          if (cRam201264a5 != '\x01') goto LAB_0c646eb0;
          uVar3 = 0x15;
        }
        else if (cRam201264a4 == '\x02') {
          uVar3 = 0x19;
        }
        else {
          uVar3 = 0x11;
        }
        FUN_0c64ef60();
        FUN_0c64ed94(uVar3);
      }
      else {
        FUN_0c130d20(6,0x2cc13340,0x2cb9da58,0x2cd4a19c,uVar1);
      }
    }
LAB_0c646eb0:
    if (cRam201264cb != '\0') {
      FUN_0c130d20(6,0x2cc13374,0x2cb9da58,0x2cd4a19c,uVar1);
      return;
    }
    iVar2 = FUN_0c64aa80(param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_0c64ac08(), iVar2 != 0)) {
      return;
    }
    FUN_0c646b68(7,param_1);
    return;
  }
  if (param_3 == 1) {
    FUN_0c130d20(6,0x2cc12b10,0x2cb9da58,0x2cd4a1f0);
    FUN_0c64acc0(0);
    return;
  }
  if (param_3 == 3) {
    FUN_0c130d20(6,0x2cc12b10,0x2cb9da58,0x2cd4a1f0);
    FUN_0c64acc0(0);
    FUN_0c2e9048(0x201264b2,param_1);
    FUN_0c646b68(8,param_1);
    return;
  }
  if (param_3 != 0) {
    return;
  }
  iVar2 = FUN_0c64aa80(param_1);
  if (iVar2 != 0) {
    if (cRam201264cb != '\0') {
      FUN_0c71838c(uVar1,0);
    }
    FUN_0c649390(0,0);
    if (iRam201264c4 << 0x15 < 0) {
      FUN_0c65132c(uVar1,0);
    }
  }
  iVar2 = FUN_0c2e8f5c(0x201264b2,param_1);
  if (iVar2 == 0) {
    FUN_0c2e8f40(0x201264b2);
  }
  if (cRam201264ca != '\0') {
    FUN_0c130d20(6,0x2cc13208,0x2cb9da58,0x2cd4a19c);
    return;
  }
  iVar2 = FUN_0c6418e0();
  if (iVar2 == 0) {
    if (cRam201264a4 == '\x01') {
      if (cRam201264a5 == '\x01') goto LAB_0c647078;
      FUN_0c130d20(6,0x2cc12c70,0x2cb9da58,0x2cd4a1f0);
      FUN_0c64acc0(1);
    }
    else {
      FUN_0c130d20(6,0x2cc12c40,0x2cb9da58,0x2cd4a1f0);
      FUN_0c64acc0(2);
    }
  }
  else {
    FUN_0c130d20(6,0x2cc13228,0x2cb9da58,0x2cd4a19c);
  }
  if ((cRam201264a4 != '\x01') || (cRam201264a5 != '\x01')) {
    iVar2 = FUN_0c64aa80(param_1);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c646b68(9,param_1);
    return;
  }
LAB_0c647078:
  FUN_0c130d20(6,0x2cc13264,0x2cb9da58,0x2cd4a19c);
  return;
}


