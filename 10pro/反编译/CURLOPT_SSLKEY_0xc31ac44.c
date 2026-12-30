// CURLOPT_SSLKEY @ 0xc31ac44  (thumb)

int CURLOPT_SSLKEY(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iStack_14;
  
  iVar1 = CURLOPT_SSL_EC_CURVES();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_0c13d64c(iVar1,0x2cc379f8,1,0);
    if ((iVar2 < 0) || (uVar3 = Initials(iVar1,&iStack_14,4,0), iVar2 = iStack_14, uVar3 < 4)) {
      piVar4 = (int *)FUN_0c1245bc();
      iVar2 = -*piVar4;
    }
    FUN_0c0f9e48(iVar1);
  }
  return iVar2;
}


