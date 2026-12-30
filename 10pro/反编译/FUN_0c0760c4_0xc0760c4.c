// FUN_0c0760c4 @ 0xc0760c4  (thumb)

void FUN_0c0760c4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  iVar1 = __emit_element__();
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c07ba8c(param_1,auStack_38,auStack_28);
    FUN_0c0786f0(param_1,auStack_38);
    FUN_0c0786f0(param_1,auStack_28);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & ~param_2;
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0c078744(param_1);
    iVar2 = __emit_element__(param_1);
    if (iVar2 != 0) {
      FUN_0c07c538(param_1);
      __type_getter();
      __type_getter(param_1);
    }
  }
  iVar2 = __emit_element__(param_1);
  if ((iVar2 != iVar1) || ((param_2 & 0x1800000) != 0)) {
    FUN_0c07c538(param_1);
    __type_getter();
  }
  return;
}


