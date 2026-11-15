// miwear_crypto_aes_ctr @ 0xc051b60  (thumb)

void miwear_crypto_aes_ctr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  
  iVar1 = FUN_0c04b8a4(param_2 + 9);
  if (iVar1 == 0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd57,0xa4);
  }
  else {
    *(undefined1 *)(iVar1 + 1) = 0xb5;
    *(undefined1 *)(iVar1 + 2) = 0x62;
    *(char *)(iVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)(iVar1 + 4) = (char)param_1;
    *(char *)(iVar1 + 6) = (char)((uint)param_2 >> 8);
    *(char *)(iVar1 + 5) = (char)param_2;
    func_0x0c4349f0(iVar1 + 7,param_3,param_2);
    cVar4 = '\0';
    cVar2 = '\0';
    pcVar5 = (char *)(iVar1 + 2);
    do {
      cVar2 = pcVar5[1] + cVar2;
      pcVar3 = pcVar5 + (-1 - iVar1);
      cVar4 = cVar4 + cVar2;
      pcVar5 = pcVar5 + 1;
    } while ((int)pcVar3 <= param_2 + 3);
    *(char *)(iVar1 + param_2 + 7) = cVar2;
    *(char *)(iVar1 + param_2 + 8U) = cVar4;
    if (param_2 == 0xfff8) {
      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcfe6,0x96);
    }
    else {
      gap_smp_request_callback(iVar1,param_2 + 8U & 0xffff);
    }
    FUN_0c04b8ae(iVar1);
  }
  return;
}


