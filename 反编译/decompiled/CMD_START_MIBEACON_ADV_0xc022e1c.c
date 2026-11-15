/* CMD_START_MIBEACON_ADV @ 0xc022e1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMD_START_MIBEACON_ADV(void)

{
  if (*_DAT_0c022e2c == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c0295a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c0295ac)(*puRam0c022e30);
    return;
  }
  return;
}

