/* CMD_GET_NONCE_FOR_SIGN @ 0xc022cdc */

bool CMD_GET_NONCE_FOR_SIGN(uint param_1)

{
  return (param_1 & 0xa000) == 0x2000;
}

