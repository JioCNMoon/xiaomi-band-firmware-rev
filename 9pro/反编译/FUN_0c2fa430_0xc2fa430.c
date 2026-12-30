// FUN_0c2fa430 @ 0xc2fa430  (thumb)

int FUN_0c2fa430(uint *param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  code *apcStack_30 [2];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (((param_1 == (uint *)0x0) || (uVar3 = param_1[4], uVar3 == 0)) || (param_2 == (uint *)0x0)) {
    iVar1 = -9;
  }
  else if (param_1 == param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c2f9d14(uVar3);
    if (-1 < iVar1) {
      func_0x0c4349c0(apcStack_30,0,0x18);
      uStack_28 = param_1[2];
      uStack_24 = param_1[3];
      apcStack_30[0] = (code *)*param_1;
      pcVar2 = apcStack_30[0];
      uStack_20 = uVar3;
      if (*(int *)(uVar3 + 0x10) == 0) goto LAB_0c2fa490;
      if ((*(ushort *)(uVar3 + 0xe) & 0xf) != 3) goto LAB_0c2fa4a4;
      pcVar2 = *(code **)(*(int *)(uVar3 + 0x10) + 0x24);
      if (pcVar2 == (code *)0x0) goto LAB_0c2fa490;
      iVar1 = (*pcVar2)(param_1,apcStack_30);
      while (-1 < iVar1) {
LAB_0c2fa490:
        do {
          iVar1 = FUN_0c2fa16c(param_2);
          if (iVar1 == 0) {
            func_0x0c4349f0(param_2,apcStack_30,0x18);
            return 0;
          }
          FUN_0c064b8a(0x2c6f04e5,0x94,0);
LAB_0c2fa4a4:
          uStack_1c = param_1[5];
          apcStack_30[0] = (code *)((uint)pcVar2 | 0x40);
          pcVar2 = (code *)**(undefined4 **)(uVar3 + 0x10);
          if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(apcStack_30), iVar1 < 0))
          goto LAB_0c2fa4e2;
        } while (((*param_1 & 0x40) != 0) || (iVar1 = FUN_0c2fa398(apcStack_30,0x30a), -1 < iVar1));
        pcVar2 = *(code **)(*(int *)(uVar3 + 0x10) + 4);
        if (pcVar2 == (code *)0x0) break;
        iVar1 = (*pcVar2)(apcStack_30);
      }
LAB_0c2fa4e2:
      FUN_0c2f9d84(uVar3);
    }
  }
  return iVar1;
}


