// FUN_0c41cee0 @ 0xc41cee0  (thumb)

undefined4 FUN_0c41cee0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x1a0);
  *(int *)(param_1 + 0x1a0) = param_2;
  if ((param_2 != 0) && (cVar1 = func_0x0c596100(param_2,0,0x27), cVar1 != '\0')) {
    FUN_0c45f594(1,0x2cc1c688,0x2cc1c658);
    func_0x0c597700(param_2,0);
    return uVar2;
  }
  return uVar2;
}


