// FUN_0c27b498 @ 0xc27b498  (thumb)

uint FUN_0c27b498(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  
  while( true ) {
    uVar1 = FUN_0c27b46c(param_1);
    iVar2 = (*unaff_r6)(unaff_r4,uVar1);
    if (iVar2 != 0) {
      unaff_r5 = unaff_r5 + 1 & 0xffff;
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x9e) break;
    param_1 = unaff_r4 & 0xff;
  }
  return unaff_r5;
}


