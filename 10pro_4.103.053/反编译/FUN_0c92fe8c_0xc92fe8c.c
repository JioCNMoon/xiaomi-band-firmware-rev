// FUN_0c92fe8c @ 0xc92fe8c  (thumb)

undefined4 FUN_0c92fe8c(void)

{
  undefined4 uVar1;
  
  if (iRam2011afa8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c92fe9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(iRam2011afa8 + 0x10) + 8) + 0x24))
                      (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),1);
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x3fe);
  if (iRam2011afa8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c92fec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(iRam2011afa8 + 0x10) + 8) + 0x24))
                      (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),0);
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x40f);
  if (iRam2011afa8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c92feec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(iRam2011afa8 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),1);
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x430);
  if (iRam2011afa8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c92ff14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(iRam2011afa8 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),0);
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x439);
  return uRam2011afb0;
}


