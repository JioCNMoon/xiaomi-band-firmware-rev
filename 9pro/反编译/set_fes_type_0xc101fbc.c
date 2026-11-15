// set_fes_type @ 0xc101fbc  (thumb)

void set_fes_type(void)

{
  undefined4 *puVar1;
  undefined4 *in_r3;
  undefined4 uVar2;
  uint *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  puVar1 = (undefined4 *)func_0x0c0f88e4(*in_r3);
  if ((*(byte *)(puVar1 + 2) & 0xf) == 0) {
    *(uint **)(unaff_r9 + 0x10) = unaff_r5;
    *(undefined4 *)(unaff_r6 + 0xc) = *(undefined4 *)(unaff_r9 + 4);
    FUN_0c0ff0a8();
    unaff_r10 = *(int *)(unaff_r9 + 0x14);
  }
  else {
    uVar2 = puVar1[1];
    *unaff_r8 = *puVar1;
    unaff_r8[1] = uVar2;
    *(undefined1 *)(unaff_r8 + 2) = *(undefined1 *)(puVar1 + 2);
  }
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c102000 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


