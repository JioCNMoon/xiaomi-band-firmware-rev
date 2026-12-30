// FUN_0c89f010 @ 0xc89f010  (thumb)

undefined4 *
FUN_0c89f010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[0xa8];
  *param_1 = param_4;
  if (iVar4 != 0) {
    iVar2 = param_1[0xa9];
    if (iVar4 != iVar2) {
      do {
        while( true ) {
          iVar1 = *(int *)(iVar2 + -0x10);
          iVar3 = iVar2 + -0x1c;
          if (iVar1 == 0) break;
          *(int *)(iVar2 + -0xc) = iVar1;
          FUN_0c688864(iVar1,*(int *)(iVar2 + -8) - iVar1);
          iVar2 = iVar3;
          if (iVar4 == iVar3) goto LAB_0c89f03a;
        }
        iVar2 = iVar3;
      } while (iVar4 != iVar3);
LAB_0c89f03a:
      iVar2 = param_1[0xa8];
    }
    param_1[0xa9] = iVar4;
    FUN_0c688864(iVar2,param_1[0xaa] - iVar2);
  }
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


