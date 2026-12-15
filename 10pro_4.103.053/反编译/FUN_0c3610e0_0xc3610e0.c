// FUN_0c3610e0 @ 0xc3610e0  (thumb)

void FUN_0c3610e0(uint param_1)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  
  if (param_1 < 0x19) {
    unaff_r5 = *(int *)(param_1 * 8 + 0x20102c80);
    unaff_r4 = param_1;
    if ((unaff_r5 != 0) && (*(code **)(unaff_r5 + 0x34) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c3610fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r5 + 0x34))();
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbff180,0xd6,0);
  }
  iVar1 = FUN_0c367338(3);
  if (iVar1 != 0) goto LAB_0c36111c;
  do {
    FUN_0ca3dfe4(0x2cbff180,0xda,0);
LAB_0c36111c:
    FUN_0ca4ef40(3,0,0x2cbff36c,0x2cda11ac,unaff_r4,unaff_r5);
  } while( true );
}


