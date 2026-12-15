// miwear_bind_key @ 0xc7fbaa1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_bind_key(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7fbada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*_LAB_0c7fbadc + 0x10) + 0x14))
              (*(int *)(*_LAB_0c7fbadc + 0x10),_LAB_0c7fbae0);
    return;
  }
  if (param_2 == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0c7fbac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*_LAB_0c7fbadc + 0x10) + 0xc))
              (*(int *)(*_LAB_0c7fbadc + 0x10),_LAB_0c7fbae0,0);
    return;
  }
  return;
}


