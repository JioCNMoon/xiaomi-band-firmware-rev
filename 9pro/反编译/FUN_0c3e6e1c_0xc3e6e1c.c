//  @ 0xc3e6e1c  (thumb)

undefined4 FUN_0c3e6e1c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c417eb0();
  if (iVar1 == 0) {
    uVar2 = func_0x0c105334(param_1,1,0x2c759750);
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c0ffcbc(param_1,0xfff0b9d8);
      *(undefined4 *)(iVar3 + 4) = 0xfffffffe;
    }
    func_0x0c108804(param_1,iVar1);
    func_0x0c106ea8(param_1);
    func_0x0c109c44(param_1,0xfff0b9d8);
    uVar2 = 0;
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  return uVar2;
}


