// FUN_0c89bdac @ 0xc89bdac  (thumb)

int FUN_0c89bdac(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c595fc8(0x2cdfadf0,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x3c) = param_2;
    func_0x0c596460();
  }
  return iVar1;
}


