// FUN_0c13eabe @ 0xc13eabe  (thumb)

undefined4 FUN_0c13eabe(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  while( true ) {
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 0;
    }
    iVar2 = FUN_0c13c7b0();
    if (iVar2 != 0) break;
    iVar2 = FUN_0c069f94(unaff_r7 + 4,0x100);
    if (iVar2 == 0) {
      *unaff_r5 = *unaff_r7;
      return 0;
    }
    puVar1 = (undefined1 *)FUN_0c0667a4(unaff_r7 + 4,0xd);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    param_1 = (undefined1 *)FUN_0c0667a4(unaff_r7 + 4,10);
  }
  return 0xe;
}


