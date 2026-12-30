// FUN_0c1c4748 @ 0xc1c4748  (thumb)

void FUN_0c1c4748(undefined4 param_1,undefined4 param_2,byte param_3,int *param_4)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  *(byte *)(unaff_r7 + 0x44) =
       param_3 & 0xfe | (byte)(((uint)*(byte *)(*param_4 + 0x10) << 0x1c) >> 0x1f);
  *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 2;
  if ((unaff_r6 & 2) != 0) {
    unaff_r8[2] = *unaff_r8;
    unaff_r8[3] = unaff_r8[1];
    sVar3 = *(short *)((int)unaff_r8 + 10) + *(short *)((int)unaff_r8 + 0x12) + -1;
    if (*(short *)((int)unaff_r8 + 6) <= sVar3) {
      sVar3 = *(short *)((int)unaff_r8 + 6);
    }
    *(short *)((int)unaff_r8 + 0xe) = sVar3;
  }
  while (*(short *)((int)unaff_r8 + 10) <= *(short *)(unaff_r7 + 0x16)) {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      if (unaff_r6 != 2) {
        iVar1 = FUN_0c1d7bd4(unaff_r8 + 2);
        if (iVar1 != 0) {
          *(undefined1 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r8 + 2;
          FUN_0c1c0ad4();
          if (*(char *)(unaff_r7 + 0x28) == '\0') goto LAB_0c1c47f8;
        }
        *(short *)((int)unaff_r8 + 0xe) =
             *(short *)((int)unaff_r8 + 10) + *(short *)(unaff_r8 + 4) + -1;
      }
LAB_0c1c47f8:
      if (*(short *)((int)unaff_r8 + 6) < *(short *)((int)unaff_r8 + 0xe)) {
        *(short *)((int)unaff_r8 + 0xe) = *(short *)((int)unaff_r8 + 6);
      }
      if (*(code **)(unaff_r4 + 0x40) != (code *)0x0) {
        (**(code **)(unaff_r4 + 0x40))();
      }
    }
    FUN_0c1c48f0();
    psVar2 = *(short **)(unaff_r4 + 8);
    *(short *)(unaff_r7 + 0x34) =
         (*(short *)(unaff_r5 + 0x14) + (short)*(undefined4 *)(unaff_r7 + 4)) - *psVar2;
    *(short *)(unaff_r7 + 0x36) =
         (*(short *)(unaff_r5 + 0x16) + (short)*(undefined4 *)(unaff_r7 + 8)) - psVar2[1];
    FUN_0c1c13e0();
    if (*(code **)(unaff_r4 + 0x44) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x44))();
    }
    if (*(int *)(unaff_r7 + 0xc) == 0) break;
    sVar3 = *(short *)((int)unaff_r8 + 0xe) + 1;
    *(short *)((int)unaff_r8 + 10) = sVar3;
    *(short *)((int)unaff_r8 + 0xe) = sVar3 + *(short *)((int)unaff_r8 + 0x12) + -1;
  }
  FUN_0c1c13e0();
  *(undefined4 *)(unaff_r4 + 4) = unaff_r8[8];
  *(undefined4 *)(unaff_r4 + 8) = unaff_r8[7];
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r8[6];
  *(byte *)(*(int *)*unaff_r10 + 0x10) =
       *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
       (byte)((*(byte *)((int)unaff_r8 + 0x25) & 1) << 6);
  if (*(code **)(unaff_r4 + 0x48) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x48))();
  }
  FUN_0c1d8498();
  return;
}


