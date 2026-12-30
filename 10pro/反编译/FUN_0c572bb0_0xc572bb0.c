// FUN_0c572bb0 @ 0xc572bb0  (thumb)

void FUN_0c572bb0(void)

{
  undefined1 *puVar1;
  undefined4 unaff_r5;
  undefined4 in_r12;
  
  puVar1 = &stack0x000001d0;
  software_bkpt(0x60);
  software_bkpt(0x8c);
  software_bkpt(0x9c);
  software_bkpt(0x38);
  software_bkpt(0x50);
  software_bkpt(0x24);
  software_bkpt(0x78);
  if (puVar1 < (undefined1 *)0xbd) {
    unaff_r5 = 0x2cd380c4;
    puVar1 = (undefined1 *)0x2cbdac74;
    FUN_0c130d20(6,0x2cbdbff8,0x2cbdac74,0x2cd380c4);
    FUN_0c56d5f8();
    in_r12 = 0;
  }
  uRam2011d21c = in_r12;
  FUN_0c130d20(6,0x2cbdc02c,puVar1,unaff_r5);
  return;
}


