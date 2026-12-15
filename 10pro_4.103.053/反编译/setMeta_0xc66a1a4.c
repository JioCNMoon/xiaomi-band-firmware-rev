// setMeta @ 0xc66a1a4  (thumb)

void setMeta(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20107028;
  if (iRam20107028 != 0) {
    uVar2 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
  }
  return;
}


