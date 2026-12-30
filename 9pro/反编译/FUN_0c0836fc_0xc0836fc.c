// FUN_0c0836fc @ 0xc0836fc  (thumb)

undefined4 FUN_0c0836fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = proxy_request();
  iVar2 = FUN_0c452990(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    FUN_0c0834a4(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


