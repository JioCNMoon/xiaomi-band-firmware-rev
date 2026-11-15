//  @ 0xc09e514  (thumb)

int FUN_0c09e514(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c07110c(1,0xe8,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c0a64b0(iVar1,0x40);
    func_0x0c0a64b0(iVar1 + 0x40);
    *(undefined4 *)(iVar1 + 0x80) = 0x40;
    func_0x0c0a64b0(iVar1 + 0x84,0x48);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined4 *)(iVar1 + 0xdc) = 0;
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined1 *)(iVar1 + 0xe4) = 0;
  }
  return iVar1;
}


