// FUN_0c76097c @ 0xc76097c  (thumb)

void FUN_0c76097c(int param_1)

{
  undefined4 *puVar1;
  
  FUN_0c72af30(*piRam2013c3bc + 0x30,param_1);
  while (puVar1 = (undefined4 *)FUN_0c72aee8(param_1), puVar1 != (undefined4 *)0x0) {
    status_init(*puVar1);
    status_init(puVar1 + -1);
  }
  status_init(param_1 + -4);
  return;
}


