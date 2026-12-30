// FUN_0c77de0c @ 0xc77de0c  (thumb)

void FUN_0c77de0c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined *puStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  puStack_18 = &UNK_0c83ca95;
  _uStack_14 = CONCAT13(1,CONCAT12((char)*(undefined4 *)(param_1 + 8),
                                   *(undefined2 *)(param_1 + 0x10)) & 0x1fffff | 0x600000);
  if (param_3 != 0) {
    puVar1 = (undefined4 *)FUN_0c72add4(8);
    *puVar1 = puStack_18;
    puVar1[1] = _uStack_14;
    FUN_0c72adf0(param_1 + 0x68,puVar1,&stack0xfffffff0);
    FUN_0c763f10(&puStack_18,param_2);
    return;
  }
  FUN_0c763ed8(&puStack_18);
  return;
}


