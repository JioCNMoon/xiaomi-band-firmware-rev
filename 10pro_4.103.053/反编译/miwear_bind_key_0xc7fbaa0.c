// miwear_bind_key @ 0xc7fbaa0  (thumb)

void miwear_bind_key(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7fbada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20113eac + 0x10) + 0x14))(*(int *)(iRam20113eac + 0x10),0x2cca8d18);
    return;
  }
  if (param_2 != '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7fbac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam20113eac + 0x10) + 0xc))(*(int *)(iRam20113eac + 0x10),0x2cca8d18,0);
  return;
}


