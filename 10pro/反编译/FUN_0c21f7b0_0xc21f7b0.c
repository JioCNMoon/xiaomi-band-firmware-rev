// FUN_0c21f7b0 @ 0xc21f7b0  (thumb)

undefined4 FUN_0c21f7b0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
LAB_0c21faa0:
      FUN_0c21eee0();
      return 0xffffffea;
    }
    iVar2 = FUN_0c21ea38();
    iVar2 = FUN_0c112640(*(undefined4 *)(iVar2 + 0x324),unaff_r7 + 0xc,1);
    if (-1 < iVar2) {
      iVar2 = FUN_0c145078(3,unaff_r7 + 4,0);
      if (iVar2 == 0) {
        uVar3 = *(uint *)(unaff_r4 + 0x5c);
        *(undefined4 *)(unaff_r4 + 0x60) = unaff_r8;
        if ((-1 < (int)(uVar3 << 0x1d)) &&
           (*(uint *)(unaff_r4 + 0x5c) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
          *(int *)(*(int *)(unaff_r4 + 4) + 4) = *(int *)(*(int *)(unaff_r4 + 4) + 4) + 1;
        }
        return 0;
      }
      FUN_0c21eecc();
      FUN_0c124180(0x2cb3e9e4,0xdf,0);
      FUN_0c124180(0x2cb3e9e4,0x8d,0);
      goto LAB_0c21faa0;
    }
    piVar1 = (int *)FUN_0c1245bc();
    in_ZR = *piVar1 == 4;
  } while( true );
}


