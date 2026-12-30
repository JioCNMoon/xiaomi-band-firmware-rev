// FUN_0c22596c @ 0xc22596c  (thumb)

undefined4 FUN_0c22596c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r10;
  
  uVar1 = 0xc;
  software_interrupt(0xd4);
  if (*(short *)(unaff_r7 + param_3) == 0x69) {
    uVar1 = FUN_0c453d54(unaff_r10 + 0x55c);
    *(undefined4 *)(unaff_r10 + 0x560) = uVar1;
  }
  return uVar1;
}


