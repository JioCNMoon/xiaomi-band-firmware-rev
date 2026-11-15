/* data_proxy_cb @ 0xc6077c2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void data_proxy_cb(char param_1)

{
  *_DAT_0c6077e4 = param_1;
  if ((param_1 == '\x01') && (*pcRam0c6077e8 == '\0')) {
    *pcRam0c6077e8 = '\x01';
  }
  return;
}

