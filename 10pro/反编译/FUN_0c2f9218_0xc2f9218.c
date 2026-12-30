// FUN_0c2f9218 @ 0xc2f9218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2f9218(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar3 = piRam20103c9c;
  piVar4 = (int *)piRam20103c9c[1];
  if (piRam20103c9c != (int *)0x20103c98) {
    do {
      iVar1 = FUN_0c2e8f5c(piVar3 + 2,param_1);
      if (iVar1 == 0) {
        if ((cRam20103cae != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103ca8,param_1), iVar1 == 0)) {
          cRam20103cae = '\0';
          FUN_0c2f2954(uRam20103ca4);
          uRam20103ca4 = 0;
        }
        if ((cRam20103cbe != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103cb8,param_1), iVar1 == 0)) {
          cRam20103cbe = '\0';
          FUN_0c2f2954(uRam20103cb4);
          uRam20103cb4 = 0;
        }
        if ((cRam20103cce != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103cc8,param_1), iVar1 == 0)) {
          cRam20103cce = '\0';
          FUN_0c2f2954(uRam20103cc4);
          uRam20103cc4 = 0;
        }
        if ((cRam20103cde != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103cd8,param_1), iVar1 == 0)) {
          cRam20103cde = '\0';
          FUN_0c2f2954(uRam20103cd4);
          uRam20103cd4 = 0;
        }
        if ((cRam20103cee != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103ce8,param_1), iVar1 == 0)) {
          cRam20103cee = '\0';
          FUN_0c2f2954(uRam20103ce4);
          uRam20103ce4 = 0;
        }
        if ((cRam20103cfe != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103cf8,param_1), iVar1 == 0)) {
          cRam20103cfe = '\0';
          FUN_0c2f2954(uRam20103cf4);
          uRam20103cf4 = 0;
        }
        if ((cRam20103d0e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d08,param_1), iVar1 == 0)) {
          cRam20103d0e = '\0';
          FUN_0c2f2954(uRam20103d04);
          uRam20103d04 = 0;
        }
        if ((cRam20103d1e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d18,param_1), iVar1 == 0)) {
          cRam20103d1e = '\0';
          FUN_0c2f2954(uRam20103d14);
          uRam20103d14 = 0;
        }
        if ((cRam20103d2e != '\0') && (iVar1 = FUN_0c2e8f5c(_FUN_0c2f9528,param_1), iVar1 == 0)) {
          cRam20103d2e = '\0';
          FUN_0c2f2954(uRam20103d24);
          uRam20103d24 = 0;
        }
        if ((cRam20103d3e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d38,param_1), iVar1 == 0)) {
          cRam20103d3e = '\0';
          FUN_0c2f2954(uRam20103d34);
          uRam20103d34 = 0;
        }
        if ((cRam20103d4e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d48,param_1), iVar1 == 0)) {
          cRam20103d4e = '\0';
          FUN_0c2f2954(uRam20103d44);
          uRam20103d44 = 0;
        }
        if ((cRam20103d5e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d58,param_1), iVar1 == 0)) {
          cRam20103d5e = '\0';
          FUN_0c2f2954(uRam20103d54);
          uRam20103d54 = 0;
        }
        if ((cRam20103d6e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d68,param_1), iVar1 == 0)) {
          cRam20103d6e = '\0';
          FUN_0c2f2954(uRam20103d64);
          uRam20103d64 = 0;
        }
        if ((cRam20103d7e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d78,param_1), iVar1 == 0)) {
          cRam20103d7e = '\0';
          FUN_0c2f2954(uRam20103d74);
          uRam20103d74 = 0;
        }
        if ((cRam20103d8e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d88,param_1), iVar1 == 0)) {
          cRam20103d8e = '\0';
          FUN_0c2f2954(uRam20103d84);
          uRam20103d84 = 0;
        }
        if ((cRam20103d9e != '\0') && (iVar1 = FUN_0c2e8f5c(0x20103d98,param_1), iVar1 == 0)) {
          cRam20103d9e = '\0';
          FUN_0c2f2954(uRam20103d94);
          uRam20103d94 = 0;
        }
        if (piVar3[5] != 0) {
          FUN_0c2f2954();
        }
        iVar1 = *piVar3;
        *(int *)piVar3[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar3[1];
        aod_alarm_cb(piVar3);
        return;
      }
      bVar5 = piVar4 != (int *)0x20103c98;
      piVar3 = piVar4;
      piVar4 = (int *)piVar4[1];
    } while (bVar5);
  }
  iVar1 = FUN_0c3042a4(3);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(3,0x2cb54cfc,0x2ccfee14,uVar2,param_4);
  }
  return;
}


