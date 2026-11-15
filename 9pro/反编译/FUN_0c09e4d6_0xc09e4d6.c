//  @ 0xc09e4d6  (thumb)

int FUN_0c09e4d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c07110c(1,0x84,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c0a64b0(iVar1,0x40);
    func_0x0c0a64b0(iVar1 + 0x40);
    *(undefined4 *)(iVar1 + 0x80) = 0x40;
  }
  return iVar1;
}


