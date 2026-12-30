// FUN_0c710e7c @ 0xc710e7c  (thumb)

uint FUN_0c710e7c(void)

{
  uint unaff_r4;
  uint uVar1;
  undefined4 *unaff_r5;
  uint *puVar2;
  
  FUN_0c642850(unaff_r5[5]);
  uVar1 = unaff_r4 & 0xf0;
  if (uVar1 != 0) {
    puVar2 = (uint *)unaff_r5[1];
    if (uVar1 == 0x10) {
      puVar2 = (uint *)*unaff_r5;
    }
    FUN_0c642828(puVar2[1]);
    uVar1 = *puVar2;
    FUN_0c642850(puVar2[1]);
  }
  return uVar1;
}


