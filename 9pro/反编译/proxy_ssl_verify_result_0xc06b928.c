// proxy_ssl_verify_result @ 0xc06b928  (thumb)

int proxy_ssl_verify_result(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_19 [5];
  
  iVar1 = func_0x0c06f4ac();
  iVar4 = iVar1 + 0x138;
  FUN_0c069e40(iVar1 + 0x13c);
  iVar2 = FUN_0c06b8c8(param_1,iVar4);
  if (0 < iVar2) {
    auStack_19[0] = 10;
    iVar3 = FUN_0c06b6d0(auStack_19,1,iVar4);
    if (0 < iVar3) {
      iVar2 = iVar2 + 1;
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x1a6) << 0x1d)) ||
         (iVar1 = FUN_0c064a9e(iVar4,1), -1 < iVar1)) goto LAB_0c06b97a;
    }
  }
  iVar2 = -1;
LAB_0c06b97a:
  iVar1 = func_0x0c06f4ac();
  FUN_0c069ed4(iVar1 + 0x13c);
  return iVar2;
}


