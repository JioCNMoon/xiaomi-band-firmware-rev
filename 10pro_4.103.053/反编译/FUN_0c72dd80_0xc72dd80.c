// FUN_0c72dd80 @ 0xc72dd80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int * FUN_0c72dd80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined4 uStack_20;
  
  if (*param_1 != 0xb) {
    return param_1;
  }
  uStack_20 = param_4;
  if (*(char *)param_1[2] == '\0') {
    iVar1 = FUN_0c54c764(0x2cc83758);
    uRam2010c91a = iVar1 != 0;
    if (((bool)uRam2010c91a) && (iVar1 = FUN_0c20010c(), iVar1 != 0)) {
      FUN_0c1ffa50(iVar1,0x2cc534f8,1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc83770,iVar1);
      FUN_0c1feff0(iVar1);
    }
    FUN_0c8f7474(0x160013,0,1);
    FUN_0c8ffdf0();
    iVar1 = FUN_0c54c764(0x2cc83784,1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    cRam2010c919 = (char)iVar1;
    FUN_0c8d93bc();
    FUN_0c8f7474(0x16000a,0,1);
    bRam2010c918 = FUN_0c54c948(0x2cc533b8,1);
    if (((bRam2010c918 == '\0') || (bRam2010c918 == '\x02')) || (bRam2010c918 == '\x01')) {
      FUN_0c8d8c24();
    }
    FUN_0c8f7474(0x16000c,0,1);
    FUN_0c8f7474(0x16000a,0,1);
    iRam2010c914 = FUN_0c54c948(0x2cc83798,1);
    if (((iRam2010c914 == 0) || (iRam2010c914 == 2)) || (iRam2010c914 == 1)) {
      FUN_0c8d8e68();
    }
    FUN_0c8f7474(0x16000a,0,1);
    iVar1 = FUN_0c54c764(0x2cc837b0,1);
    cRam2010c908 = iVar1 != 0;
    if ((bool)cRam2010c908) {
      FUN_0c8d9454(1);
    }
    else {
      uRam2010c90c = FUN_0c54c948(0x2cc837cc,1);
      FUN_0c8d94d0();
    }
    FUN_0c8f7474(0x16000a,0,1);
    uRam2010c910 = FUN_0c54c948(0x2cc837e8,1);
    FUN_0c8d8bb0();
    FUN_0c8f7474(0x16000d,0,1);
    puVar5 = (undefined4 *)FUN_0ca57fd4(0xc,0,1,uStack_20);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
    }
    else {
      *puVar5 = 0x16000a;
      puVar5[1] = 0;
      puVar5[2] = 0;
      piVar6 = (int *)FUN_0c8f71f0();
      FUN_0ca57f88(puVar5);
    }
    return piVar6;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc44474,0);
  if (iVar1 == 0) {
    uRam2010c91a = false;
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc534f8);
    if (iVar2 == 0) {
      FUN_0c1feff0(iVar1);
      uRam2010c91a = false;
    }
    else {
      iVar3 = FUN_0c200264();
      if (iVar3 == 0) {
        FUN_0c1feff0(iVar1);
        uRam2010c91a = false;
      }
      else {
        iVar2 = FUN_0c200248(iVar2);
        FUN_0c1feff0(iVar1);
        uRam2010c91a = iVar2 != 0;
        if ((bool)uRam2010c91a) {
          FUN_0c54c618(0x2cc83758,1);
          iVar1 = FUN_0c20010c();
          if (iVar1 != 0) {
            FUN_0c1ffa50(iVar1,0x2cc534f8,0);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc83770,iVar1);
            FUN_0c1feff0(iVar1);
          }
          goto LAB_0c72ded4;
        }
      }
    }
  }
  FUN_0c54c618(0x2cc83758,0);
LAB_0c72ded4:
  FUN_0c8f7474(0x160013,0,1);
  FUN_0c8ffdf0();
  cRam2010c919 = FUN_0c8d9410();
  FUN_0c54c618(0x2cc83784,(int)cRam2010c919);
  FUN_0c8d93bc(0);
  FUN_0c8f7474(0x16000a,0,1);
  uVar4 = FUN_0c8d8cd0();
  if (((uVar4 == 0) || (uVar4 = FUN_0c8d8cd0(), uVar4 == 2)) || (uVar4 = FUN_0c8d8cd0(), uVar4 == 1)
     ) {
    bRam2010c918 = (byte)uVar4;
  }
  else {
    uVar4 = (uint)bRam2010c918;
  }
  FUN_0c54c84c(0x2cc533b8,uVar4);
  FUN_0c8d8c24(0);
  FUN_0c8f7474(0x16000c,0,1);
  FUN_0c8f7474(0x16000a,0,1);
  iVar1 = FUN_0c8d8f18();
  if (((iVar1 != 0) && (iVar1 = FUN_0c8d8f18(), iVar1 != 1)) && (iVar1 = FUN_0c8d8f18(), iVar1 != 2)
     ) {
    iVar1 = iRam2010c914;
  }
  iRam2010c914 = iVar1;
  FUN_0c54c84c(0x2cc83798,iRam2010c914);
  FUN_0c8d8e68(0);
  FUN_0c8f7474(0x16000a,0,1);
  cRam2010c908 = FUN_0c8d94a8();
  FUN_0c54c618(0x2cc837b0,(int)cRam2010c908);
  if (cRam2010c908 == '\0') {
    uRam2010c90c = FUN_0c8d9530();
    FUN_0c54c84c(0x2cc837cc);
    FUN_0c8d94d0(0x3c);
  }
  else {
    FUN_0c8d9454(0);
    FUN_0c8d94d0(0x3c);
  }
  FUN_0c8f7474(0x16000a,0,1);
  uRam2010c910 = FUN_0c8d8c0c();
  FUN_0c54c84c(0x2cc837e8);
  FUN_0c8d8bb0(3000);
  FUN_0c8f7474(0x16000d,0,1);
  FUN_0c8f7474(0x16000a,0,1);
  uVar4 = (uint)bRam2010c984;
  if ((int)(uVar4 << 0x1f) < 0) {
    bRam2010c984 = bRam2010c984 & 0xfe;
    FUN_0ca4ef40(6,0,0x2cc83f08,0x2cc87ddc,0x2cdd86b0);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 3;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd86b0,3);
    FUN_0c8ee76c(&uStack_e4,0);
    FUN_0ca4ef40(6,0,0x2cc83f28,0x2cc87ddc,0x2cdd869c);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 2;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd869c,2);
    FUN_0c8ee76c(&uStack_e4,0);
    FUN_0ca4ef40(6,0,0x2cc83e54,0x2cc87ddc,0x2cdd86cc);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 7;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd86cc,7);
    FUN_0c8ee76c(&uStack_e4,0);
    bRam2010c984 = bRam2010c984 & 0xf7;
    uVar4 = (uint)bRam2010c984;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    bRam2010c984 = bRam2010c984 & 0xfb;
    FUN_0c90efc4(0x160055);
  }
  piVar6 = piRam2010c978;
  if (piRam2010c978 != (int *)0x0) {
    piVar6 = (int *)FUN_0c8ee718();
    piRam2010c978 = (int *)0x0;
  }
  if (iRam2010c980 != 0) {
    FUN_0ca4ef40(6,0,0x2cc83ebc,0x2cc87ddc,0x2cdd872c);
    piVar6 = (int *)FUN_0c8f7404(iRam2010c980);
    iRam2010c980 = 0;
  }
  return piVar6;
}


