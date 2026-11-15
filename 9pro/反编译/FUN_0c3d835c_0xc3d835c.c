//  @ 0xc3d835c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3d8376) */

void FUN_0c3d835c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  short *psVar7;
  uint uVar8;
  undefined1 auStack_28 [16];
  int iStack_18;
  
  iVar2 = iRam00000016;
  for (; unaff_r4 < 0x75; unaff_r4 = unaff_r4 + -0x84) {
  }
  iStack_18 = unaff_r4;
  if ((iRam00000016 == 0) || (pcRam00000012 == (char *)0x0)) {
    uVar4 = 0x2c752183;
  }
  else {
    if (*(short *)(iRam00000016 + 0x18) != 0x1320) {
      return;
    }
    if ((*pcRam00000012 == '\0') ||
       (((pcRam00000012[0x82] == 0 && pcRam00000012[0x83] == 0) && pcRam00000012[0x84] == 0) &&
        pcRam00000012[0x85] == 0)) {
      uRam200adc1c = 0;
    }
    else {
      iVar3 = (short)(ushort)(byte)pcRam00000012[0x82] * 0x3c + (uint)(byte)pcRam00000012[0x83];
      iVar6 = (short)(ushort)(byte)pcRam00000012[0x84] * 0x3c + (uint)(byte)pcRam00000012[0x85];
      uRam200adc1c = 0x3f800000;
      sVar1 = (short)iVar3;
      sRam200adc20 = sVar1 + -0x3c;
      sVar1 = sVar1 + 0x3c;
      uVar5 = (iVar6 + -0x78) - iVar3;
      iVar3 = 2;
      psVar7 = (short *)0x200adc22;
      uVar8 = uVar5;
      sRam200adc22 = sVar1;
      do {
        iVar3 = iVar3 + 1;
        psVar7 = psVar7 + 1;
        *psVar7 = (short)(uVar8 / 5) + sVar1;
        uVar8 = uVar8 + uVar5;
      } while (iVar3 != 6);
      sRam200adc2e = (short)iVar6;
      sRam200adc2c = sRam200adc2e + -0x3c;
      sRam200adc2e = sRam200adc2e + 0x3c;
      uRam200adc30 = 0x5a0;
    }
    iVar3 = func_0x0c03b094(0,auStack_28);
    if (iVar3 == 0) {
      iVar3 = func_0x0c0712b4(auStack_28);
      if (iVar3 != 0) {
        uRam200d6d3a = func_0x0c3d15fc();
        FUN_0c3d80f8(iVar2,1);
        return;
      }
      uVar4 = 0x2c752b06;
    }
    else {
      uVar4 = 0x2c752ac7;
    }
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c753f87);
  return;
}


