// FUN_0c3d836c @ 0xc3d836c  (thumb)

void FUN_0c3d836c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  undefined1 auStack_28 [16];
  
  if (param_1 == 0) {
    uVar3 = 0x2c69a446;
  }
  else {
    pcVar5 = *(char **)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    if ((iVar7 == 0) || (pcVar5 == (char *)0x0)) {
      uVar3 = 0x2c752183;
    }
    else {
      if (*(short *)(iVar7 + 0x18) != 0x1320) {
        return;
      }
      if ((*pcVar5 == '\0') ||
         (((pcVar5[0x82] == 0 && pcVar5[0x83] == 0) && pcVar5[0x84] == 0) && pcVar5[0x85] == 0)) {
        uRam200adc1c = 0;
      }
      else {
        iVar2 = (short)(ushort)(byte)pcVar5[0x82] * 0x3c + (uint)(byte)pcVar5[0x83];
        iVar6 = (short)(ushort)(byte)pcVar5[0x84] * 0x3c + (uint)(byte)pcVar5[0x85];
        uRam200adc1c = 0x3f800000;
        sVar1 = (short)iVar2;
        sRam200adc20 = sVar1 + -0x3c;
        sVar1 = sVar1 + 0x3c;
        uVar4 = (iVar6 + -0x78) - iVar2;
        iVar2 = 2;
        psVar8 = (short *)0x200adc22;
        uVar9 = uVar4;
        sRam200adc22 = sVar1;
        do {
          iVar2 = iVar2 + 1;
          psVar8 = psVar8 + 1;
          *psVar8 = (short)(uVar9 / 5) + sVar1;
          uVar9 = uVar9 + uVar4;
        } while (iVar2 != 6);
        sRam200adc2e = (short)iVar6;
        sRam200adc2c = sRam200adc2e + -0x3c;
        sRam200adc2e = sRam200adc2e + 0x3c;
        uRam200adc30 = 0x5a0;
      }
      iVar2 = FUN_0c03b094(0,auStack_28);
      if (iVar2 == 0) {
        iVar2 = FUN_0c0712b4(auStack_28);
        if (iVar2 != 0) {
          uRam200d6d3a = FUN_0c3d15fc();
          FUN_0c3d80f8(iVar7,1);
          return;
        }
        uVar3 = 0x2c752b06;
      }
      else {
        uVar3 = 0x2c752ac7;
      }
    }
  }
  FUN_0c06b0e8(3,uVar3,0x2c69dc67,0x2c753f87);
  return;
}


