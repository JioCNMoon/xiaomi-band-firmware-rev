// uorb_listener @ 0xc015e9c  (thumb)

int uorb_listener(int param_1)

{
  int iVar1;
  
  iVar1 = cst9217_ts_getstate(48000,0x3c0,0);
  return (*(int *)(iVar1 + 4) * param_1 + param_1 * 0x400 + 0x3b + param_1 * *(int *)(iVar1 + 8) * 2
         ) * 4;
}


