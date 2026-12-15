// alipay_index_6_key @ 0xc6c8739  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_6_key(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c6c8784;
  if (iVar2 != 0) {
    iVar1 = func_0x0c6c6d6c(iVar2 + 0x70,param_1);
    if (iVar1 != 0) {
      iVar1 = func_0x0c6c6158();
      if (((iVar1 != 0) && (*(code **)(iVar1 + 0x28) != (code *)0x0)) &&
         (iVar1 = (**(code **)(iVar1 + 0x28))(), iVar1 != 0)) {
        *(undefined1 *)(iVar2 + 0x9a) = 1;
        return;
      }
      iVar1 = func_0x0c6c70e0(iVar2 + 0x80);
      if (iVar1 != 0) {
        func_0x0c6c70d0(iVar2 + 0x70,1);
        *(undefined1 *)(iVar2 + 0x9a) = 0;
        return;
      }
    }
  }
  return;
}


