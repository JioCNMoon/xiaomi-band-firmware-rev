/* spp_proxy_connection_callback @ 0xc5f2c30 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 spp_proxy_connection_callback(void)

{
  undefined4 uVar1;
  int iVar2;
  char in_OV;
  undefined4 auStack_14 [2];
  
  if (in_OV == '\0') {
    iVar2 = func_0x0c12abe4(0x12,uRam0c5f2c70,auStack_14);
    if (iVar2 < 0) {
      func_0x0c130d74(3,uRam0c5f2c80,uRam0c5f2c7c,0x12);
    }
    uVar1 = uRam0c5f2c78;
    *puRam0c5f2c74 = auStack_14[0];
    func_0x0c5ed2f0(uVar1);
    return 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

