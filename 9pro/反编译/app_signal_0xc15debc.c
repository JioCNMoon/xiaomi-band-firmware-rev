// app_signal @ 0xc15debc  (thumb)

void app_signal(void)

{
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r10;
  undefined8 uVar1;
  
  FUN_0c14c0d0();
  uVar1 = FUN_0c14c0d0();
  *(uint *)(unaff_r4 + -0x10) = (uint)(unaff_r5 != 0);
  *(undefined4 *)(unaff_r4 + -0xc) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))
            ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),unaff_r10 + 1);
  return;
}


