// FUN_0c75ebec @ 0xc75ebec  (thumb)

void FUN_0c75ebec(uint param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  
  for (iVar2 = *(int *)*puRam2013c3bc; (iVar2 != 0 && (*(ushort *)(iVar2 + 0x28) != param_1));
      iVar2 = *(int *)(iVar2 + -4)) {
  }
  puVar1 = (undefined2 *)FUN_0c72add4(param_3 + 7);
  *puVar1 = param_2;
  puVar1[2] = param_4;
  FUN_0c72adf0(iVar2,puVar1);
  if (param_3 == 0) {
    return;
  }
  puVar1[1] = (short)param_3;
  func_0x0c4c8db0((int)puVar1 + 7,param_5,param_3);
  return;
}


