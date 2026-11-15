//  @ 0xc3d846c  (thumb)

void FUN_0c3d846c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  bool bVar8;
  uint uVar9;
  uint uStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    uVar3 = 0x2c69a446;
  }
  else {
    psVar7 = *(short **)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    if ((iVar6 != 0) && (psVar7 != (short *)0x0)) {
      if ((sRam200adbf4 != *psVar7) ||
         ((fRam200adc18 != *(float *)(psVar7 + 0x12) ||
          (iVar4 = func_0x0c434c78(0x200adbf6,psVar7 + 1), iVar4 != 0)))) {
        func_0x0c0669c8(0x200adbf6,psVar7 + 1,0x20);
        fRam200adc18 = *(float *)(psVar7 + 0x12);
        sRam200adbf4 = *psVar7;
      }
      sRam200d6d30 = sRam200adbf4 << 8;
      uStack_20 = 0;
      iStack_1c = 0;
      func_0x0c06b470(&uStack_20);
      uVar9 = (uint)(fRam200adc18 * 3600.0);
      bVar8 = CARRY4(uStack_20,uVar9);
      uStack_20 = uStack_20 + uVar9;
      iStack_1c = iStack_1c + ((int)uVar9 >> 0x1f) + (uint)bVar8;
      piVar2 = (int *)func_0x0c06e718(&uStack_20);
      iRam200d6d58 = (*piVar2 % 0x3c) * 0x100;
      iRam200d6d54 = ((*piVar2 << 8) / 0x3c & 0xffU) + piVar2[1] * 0x100;
      iVar5 = piVar2[2];
      uVar1 = (ushort)((piVar2[1] << 8) / 0x3c) & 0xff;
      sRam200d6d22 = uVar1 + (short)(iVar5 << 8);
      iVar4 = iVar5 % 0xc;
      if (iVar4 == 0) {
        iVar4 = 0xc;
      }
      sRam200d6d2a = uVar1 + (short)iVar4 * 0x100;
      sRam200d6d28 = (ushort)(0xb < iVar5) << 8;
      sRam200d6d2c = sRam200d6d22;
      FUN_0c3d80f8(iVar6,1);
      return;
    }
    uVar3 = 0x2c752183;
  }
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c753c73);
  return;
}


