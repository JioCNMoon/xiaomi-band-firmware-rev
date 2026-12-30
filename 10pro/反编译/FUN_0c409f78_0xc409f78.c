// FUN_0c409f78 @ 0xc409f78  (thumb)

int FUN_0c409f78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_20;
  
  iVar2 = func_0x0c4c91f8(0x2cd1ac6c,param_1);
  func_0x0c4c7d40(iVar2,0);
  FUN_0c409eb4(iVar2,param_2,param_3);
  *(char *)(iVar2 + 0x74) = (char)param_3;
  piVar3 = (int *)func_0x0c4c91a8(0x200ced8c);
  *piVar3 = iVar2;
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c8cb8(iVar2,uStack_20,0);
  func_0x0c4c83f8(iVar2,0xff,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 != '\x01') {
    return iVar2;
  }
  __proto__(iVar2);
  return iVar2;
}


