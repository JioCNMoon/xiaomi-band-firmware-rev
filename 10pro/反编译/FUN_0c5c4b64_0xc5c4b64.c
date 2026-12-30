// FUN_0c5c4b64 @ 0xc5c4b64  (thumb)

void FUN_0c5c4b64(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  char *unaff_r8;
  char *unaff_r9;
  
  if ((*unaff_r8 != '\x01') && (*unaff_r9 != '\x01')) {
    return;
  }
  FUN_0c130d20(6,0x2cbf11f4);
  iVar1 = FUN_0c5c66a4();
  (**(code **)(iVar1 + 0xc))();
  iVar1 = FUN_0c5cc430();
  (**(code **)(iVar1 + 0x1c))(0xc);
  *unaff_r6 = unaff_r4;
  unaff_r6[1] = unaff_r5;
  return;
}


