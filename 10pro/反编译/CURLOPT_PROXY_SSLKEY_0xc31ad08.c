// CURLOPT_PROXY_SSLKEY @ 0xc31ad08  (thumb)

uint CURLOPT_PROXY_SSLKEY(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_14 [4];
  
  uVar1 = CURLOPT_SSL_EC_CURVES();
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    iVar2 = FUN_0c13d64c(uVar1,0x2cb329ec,1,0);
    if ((iVar2 < 0) || (uVar3 = Initials(uVar1,auStack_14,4,0), uVar3 < 4)) {
      piVar4 = (int *)FUN_0c1245bc();
      uVar3 = -*piVar4;
    }
    FUN_0c0f9e48(uVar1);
  }
  return uVar3;
}


