// FUN_0c0f0188 @ 0xc0f0188  (thumb)

undefined4 FUN_0c0f0188(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  if ((*(code **)(unaff_r4[3] + 0xc) != (code *)0x0) &&
     (iVar1 = (**(code **)(unaff_r4[3] + 0xc))(*unaff_r4), iVar1 != 0)) {
    unaff_r4[3] = unaff_r4[1];
    (**(code **)(unaff_r4[1] + 0xc))(*unaff_r4);
  }
  return 0;
}


