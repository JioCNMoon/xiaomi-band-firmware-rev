// FUN_0c30f0cc @ 0xc30f0cc  (thumb)

void FUN_0c30f0cc(void)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_r1;
  int *extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  if (unaff_r5 != 0) {
    iVar1 = FUN_0c30e6b0();
    if (iVar1 == 1) {
      FUN_0c070790();
      if (unaff_r8 == 0) {
        return;
      }
    }
    else {
      unaff_r8 = unaff_r5;
      if (iVar1 == 0) {
        *(uint *)(unaff_r5 + 4) = (uint)*(ushort *)(unaff_r4 + 8) << 0x10;
        if (*(char *)(unaff_r4 + 0x29) < '\0') {
          FUN_0c30ef08(uRam200d4e88,&UNK_0c39cbb1,&UNK_0c38e351);
          return;
        }
        uVar2 = FUN_0c30e73e(4);
        FUN_0c30e788(unaff_r4 + 0x14,uVar2);
        *extraout_r1_00 = unaff_r5;
        return;
      }
    }
    uVar2 = FUN_0c30e73e(4);
    FUN_0c30e788(unaff_r4 + 0x14,uVar2);
    *extraout_r1 = unaff_r8;
    *(byte *)(unaff_r4 + 0x2a) = *(byte *)(unaff_r4 + 0x2a) | 4;
  }
  return;
}


