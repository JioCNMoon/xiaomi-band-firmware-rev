// alipay_index_5_key @ 0xc6c87dc  (thumb)

void alipay_index_5_key(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam20108eb4;
  if (iRam20108eb4 != 0) {
    iVar3 = iRam20108eb4 + 0x70;
    iVar2 = FUN_0c6c6cfc(iVar3,param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_0c6c6158();
      if (((iVar2 != 0) && (*(code **)(iVar2 + 0x28) != (code *)0x0)) &&
         (iVar2 = (**(code **)(iVar2 + 0x28))(), iVar2 != 0)) {
        *(undefined1 *)(iVar1 + 0x9a) = 1;
        return;
      }
      iVar2 = FUN_0c6c70e0(iVar1 + 0x80);
      if (iVar2 != 0) {
        FUN_0c6c70d0(iVar3,1);
        *(undefined1 *)(iVar1 + 0x9a) = 0;
        return;
      }
    }
  }
  return;
}


