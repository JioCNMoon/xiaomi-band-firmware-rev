// FUN_0c5f91d0 @ 0xc5f91d0  (thumb)

int FUN_0c5f91d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c595fc8(0x2cdc45ac,param_1);
  func_0x0c596460();
  FUN_0c5f8fbc(iVar2,param_2,0);
  *(undefined1 *)(iVar2 + 0x80) = 0;
  piVar3 = (int *)func_0x0c596f40(0x200d7ba4);
  *piVar3 = iVar2;
  cVar1 = func_0x0c596100(param_1,0,0x27);
  if (cVar1 != '\x01') {
    return iVar2;
  }
  FUN_0c5f8228(iVar2);
  return iVar2;
}


