// FUN_0c2f8ad0 @ 0xc2f8ad0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2f8ad0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c3042a4(7);
  if (iVar2 != 0) {
    uVar4 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(7,0x2cb54c6c,0x2ccfee58,uVar4,param_2,param_3);
  }
  iVar3 = *(int *)(iRam20103c9c + 4);
  iVar2 = iRam20103c9c;
  while( true ) {
    iVar1 = iVar3;
    if (iVar2 == 0x20103c98) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        uVar4 = FUN_0c2e8f98(param_1);
        FUN_0c130d20(3,0x2cb54ca4,0x2ccfee58,uVar4);
      }
      return;
    }
    iVar3 = FUN_0c2e8f5c(iVar2 + 8,param_1);
    if (iVar3 == 0) break;
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  *(short *)(iVar2 + 0x10) = (short)param_3;
  *(char *)(iVar2 + 0xe) = (char)param_2;
  *(undefined1 *)(iVar2 + 0xf) = 0;
  if (param_2 == 0) {
    if ((cRam20103cae != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103ca8,param_1), iVar3 == 0)) {
      cRam20103cae = (char)param_2;
      FUN_0c2f2954(uRam20103ca4);
      uRam20103ca4 = 0;
    }
    if ((cRam20103cbe != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103cb8,param_1), iVar3 == 0)) {
      cRam20103cbe = '\0';
      FUN_0c2f2954(uRam20103cb4);
      uRam20103cb4 = 0;
    }
    if ((cRam20103cce != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103cc8,param_1), iVar3 == 0)) {
      cRam20103cce = '\0';
      FUN_0c2f2954(uRam20103cc4);
      uRam20103cc4 = 0;
    }
    if ((cRam20103cde != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103cd8,param_1), iVar3 == 0)) {
      cRam20103cde = '\0';
      FUN_0c2f2954(uRam20103cd4);
      uRam20103cd4 = 0;
    }
    if ((cRam20103cee != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103ce8,param_1), iVar3 == 0)) {
      cRam20103cee = '\0';
      FUN_0c2f2954(uRam20103ce4);
      uRam20103ce4 = 0;
    }
    if ((cRam20103cfe != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103cf8,param_1), iVar3 == 0)) {
      cRam20103cfe = '\0';
      FUN_0c2f2954(uRam20103cf4);
      uRam20103cf4 = 0;
    }
    if ((cRam20103d0e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d08,param_1), iVar3 == 0)) {
      cRam20103d0e = '\0';
      FUN_0c2f2954(uRam20103d04);
      uRam20103d04 = 0;
    }
    if ((cRam20103d1e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d18,param_1), iVar3 == 0)) {
      cRam20103d1e = '\0';
      FUN_0c2f2954(uRam20103d14);
      uRam20103d14 = 0;
    }
    if ((cRam20103d2e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d28,param_1), iVar3 == 0)) {
      cRam20103d2e = '\0';
      FUN_0c2f2954(uRam20103d24);
      uRam20103d24 = 0;
    }
    if ((cRam20103d3e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d38,param_1), iVar3 == 0)) {
      cRam20103d3e = '\0';
      FUN_0c2f2954(uRam20103d34);
      uRam20103d34 = 0;
    }
    if ((cRam20103d4e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d48,param_1), iVar3 == 0)) {
      cRam20103d4e = '\0';
      FUN_0c2f2954(uRam20103d44);
      uRam20103d44 = 0;
    }
    if ((cRam20103d5e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d58,param_1), iVar3 == 0)) {
      cRam20103d5e = '\0';
      FUN_0c2f2954(uRam20103d54);
      uRam20103d54 = 0;
    }
    if ((cRam20103d6e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d68,param_1), iVar3 == 0)) {
      cRam20103d6e = '\0';
      FUN_0c2f2954(uRam20103d64);
      uRam20103d64 = 0;
    }
    if ((cRam20103d7e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d78,param_1), iVar3 == 0)) {
      cRam20103d7e = '\0';
      FUN_0c2f2954(uRam20103d74);
      uRam20103d74 = 0;
    }
    if ((cRam20103d8e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d88,param_1), iVar3 == 0)) {
      cRam20103d8e = '\0';
      FUN_0c2f2954(uRam20103d84);
      uRam20103d84 = 0;
    }
    if ((cRam20103d9e != '\0') && (iVar3 = FUN_0c2e8f5c(0x20103d98,param_1), iVar3 == 0)) {
      cRam20103d9e = '\0';
      FUN_0c2f2954(uRam20103d94);
      uRam20103d94 = 0;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0c2f2954();
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    if (*(char *)(iVar2 + 0x22) == '\0') {
      FUN_0c2f7f94(param_1,0,uRam20103ca2);
      return;
    }
    *(undefined1 *)(iVar2 + 0x22) = 0;
    FUN_0c2f7d7c(param_1,0,6);
    return;
  }
  if (param_2 != 1) {
    return;
  }
  if ((cRam20103cae != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103ca8,param_1), iVar2 == 0)) {
    cRam20103cae = '\0';
    FUN_0c2f2954(uRam20103ca4);
    uRam20103ca4 = 0;
  }
  if ((cRam20103cbe != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103cb8,param_1), iVar2 == 0)) {
    cRam20103cbe = '\0';
    FUN_0c2f2954(uRam20103cb4);
    uRam20103cb4 = 0;
  }
  if ((cRam20103cce != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103cc8,param_1), iVar2 == 0)) {
    cRam20103cce = '\0';
    FUN_0c2f2954(uRam20103cc4);
    uRam20103cc4 = 0;
  }
  if ((cRam20103cde != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103cd8,param_1), iVar2 == 0)) {
    cRam20103cde = '\0';
    FUN_0c2f2954(uRam20103cd4);
    uRam20103cd4 = 0;
  }
  if ((cRam20103cee != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103ce8,param_1), iVar2 == 0)) {
    cRam20103cee = '\0';
    FUN_0c2f2954(uRam20103ce4);
    uRam20103ce4 = 0;
  }
  if ((cRam20103cfe != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103cf8,param_1), iVar2 == 0)) {
    cRam20103cfe = '\0';
    FUN_0c2f2954(uRam20103cf4);
    uRam20103cf4 = 0;
  }
  if ((cRam20103d0e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d08,param_1), iVar2 == 0)) {
    cRam20103d0e = '\0';
    FUN_0c2f2954(uRam20103d04);
    uRam20103d04 = 0;
  }
  if ((cRam20103d1e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d18,param_1), iVar2 == 0)) {
    cRam20103d1e = '\0';
    FUN_0c2f2954(uRam20103d14);
    uRam20103d14 = 0;
  }
  if ((cRam20103d2e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d28,param_1), iVar2 == 0)) {
    cRam20103d2e = '\0';
    FUN_0c2f2954(uRam20103d24);
    uRam20103d24 = 0;
  }
  if ((cRam20103d3e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d38,param_1), iVar2 == 0)) {
    cRam20103d3e = '\0';
    FUN_0c2f2954(uRam20103d34);
    uRam20103d34 = 0;
  }
  if ((cRam20103d4e != '\0') && (iVar2 = FUN_0c2e8f5c(_FUN_0c2f9188,param_1), iVar2 == 0)) {
    cRam20103d4e = '\0';
    FUN_0c2f2954(uRam20103d44);
    uRam20103d44 = 0;
  }
  if ((cRam20103d5e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d58,param_1), iVar2 == 0)) {
    cRam20103d5e = '\0';
    FUN_0c2f2954(uRam20103d54);
    uRam20103d54 = 0;
  }
  if ((cRam20103d6e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d68,param_1), iVar2 == 0)) {
    cRam20103d6e = '\0';
    FUN_0c2f2954(uRam20103d64);
    uRam20103d64 = 0;
  }
  if ((cRam20103d7e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d78,param_1), iVar2 == 0)) {
    cRam20103d7e = '\0';
    FUN_0c2f2954(uRam20103d74);
    uRam20103d74 = 0;
  }
  if ((cRam20103d8e != '\0') && (iVar2 = FUN_0c2e8f5c(0x20103d88,param_1), iVar2 == 0)) {
    cRam20103d8e = '\0';
    FUN_0c2f2954(uRam20103d84);
    uRam20103d84 = 0;
  }
  if (cRam20103d9e == '\0') {
    return;
  }
  iVar2 = FUN_0c2e8f5c(0x20103d98,param_1);
  if (iVar2 != 0) {
    return;
  }
  cRam20103d9e = 0;
  FUN_0c2f2954(uRam20103d94);
  uRam20103d94 = 0;
  return;
}


