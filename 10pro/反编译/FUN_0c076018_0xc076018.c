// FUN_0c076018 @ 0xc076018  (thumb)

void FUN_0c076018(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = __emit_element__();
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0c078744(param_1);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | param_2;
    if ((((int)((uint)*(ushort *)(param_1 + 0x30) << 0x1e) < 0) && (*(int *)(param_1 + 8) != 0)) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 8) + 4), iVar2 != 0)) {
      FUN_0c075048(iVar2);
      iVar2 = FUN_0c075174(iVar2);
      if (iVar2 != 0) {
        FUN_0c078744();
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | param_2;
  }
  iVar2 = __emit_element__(param_1);
  if ((iVar2 != iVar1) || ((param_2 & 0x1800000) != 0)) {
    FUN_0c07c538(param_1);
    __type_getter();
    __type_getter(param_1);
  }
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c07ba8c(param_1,auStack_38,auStack_28);
    FUN_0c0786f0(param_1,auStack_38);
    FUN_0c0786f0(param_1,auStack_28);
    return;
  }
  return;
}


