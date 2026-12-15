// FUN_0cbb2ffc @ 0xcbb2ffc  (thumb)

void FUN_0cbb2ffc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  uStack_18 = 0xcbb1c7d;
  _uStack_14 = CONCAT13(1,CONCAT12((char)*(undefined4 *)(param_1 + 8),
                                   *(undefined2 *)(param_1 + 0x10)) & 0x1fffff | 0x600000);
  if (param_3 != 0) {
    puVar1 = (undefined4 *)FUN_0cb5fdb4(8);
    *puVar1 = uStack_18;
    puVar1[1] = _uStack_14;
    FUN_0cb5fdd0(param_1 + 0x68,puVar1,&stack0xfffffff0);
    FUN_0cb98ca8(&uStack_18,param_2);
    return;
  }
  FUN_0cb98c70(&uStack_18);
  return;
}


