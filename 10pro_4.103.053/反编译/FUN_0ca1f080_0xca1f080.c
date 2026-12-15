// FUN_0ca1f080 @ 0xca1f080  (thumb)

uint FUN_0ca1f080(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  undefined4 uVar4;
  uint unaff_r11;
  
  do {
    FUN_0ca1f7e0();
    iVar1 = FUN_0ca1f7a0();
    unaff_r9 = unaff_r9 + iVar1;
    if (unaff_r11 <= unaff_r9) {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar1 = *(int *)(unaff_r7 + 0x14);
LAB_0ca1eb2c:
      FUN_0ca668c4(uVar4);
      if (0 < (int)unaff_r9) {
        uVar3 = *(uint *)(iVar1 + 8);
        *(uint *)(iVar1 + 8) = uVar3 + unaff_r9;
        *(uint *)(iVar1 + 0xc) =
             *(int *)(iVar1 + 0xc) + ((int)unaff_r9 >> 0x1f) + (uint)CARRY4(uVar3,unaff_r9);
      }
      return unaff_r9;
    }
    if (unaff_r5 == (undefined4 *)0x0) {
      iVar1 = *(int *)(unaff_r7 + 0x14);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
      FUN_0ca1f7e0();
      iVar2 = FUN_0ca1f7a0();
      unaff_r9 = iVar2 + unaff_r9;
      goto LAB_0ca1eb2c;
    }
    unaff_r5 = (undefined4 *)*unaff_r5;
  } while( true );
}


