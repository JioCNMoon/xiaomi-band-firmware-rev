// FUN_0c32934c @ 0xc32934c  (thumb)

void FUN_0c32934c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  FUN_0c30ea04(*piRam200d513c + 0x20,param_1,param_3,piRam200d513c,param_4);
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
    FUN_0c33532c();
  }
  while (iVar1 = marginTop(param_1), iVar1 != 0) {
    FUN_0c3292b4();
  }
  iVar1 = FUN_0c328a7c(param_1);
  puVar2 = (undefined2 *)FUN_0c071170(4);
  if (param_3 == 0) {
    param_3 = iVar1;
  }
  func_0x0c4349c0(puVar2,0,4);
  *puVar2 = (short)param_3;
  *(char *)(puVar2 + 1) = (char)param_4;
  FUN_0c327780(param_1,puVar2,param_2,2);
  FUN_0c070790(param_1 + -4);
  return;
}


