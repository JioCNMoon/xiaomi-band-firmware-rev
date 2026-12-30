// FUN_0c80f984 @ 0xc80f984  (thumb)

void FUN_0c80f984(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0xa0);
    if (0 < iVar1) {
      if (*(int *)(param_2 + 0x9c) != 0) {
        FUN_0c21c868(*(int *)(param_2 + 0x9c));
        iVar1 = FUN_0c21b98c(*(undefined4 *)(param_2 + 0x9c));
        if (iVar1 == 0) {
          FUN_0c21b874(*(undefined4 *)(param_2 + 0x9c),&UNK_0c8cb62d);
        }
        iVar1 = *(int *)(param_2 + 0xa0);
      }
      CURLOPT_PROXY_SSLCERTTYPE(iVar1);
    }
    return;
  }
  return;
}


