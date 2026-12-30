// FUN_0c03b960 @ 0xc03b960  (thumb)

uint FUN_0c03b960(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c03b75c(param_1,0,param_3,param_4,param_4);
  *(undefined1 *)(param_1 + 0x10) = param_2;
  uVar2 = FUN_0c03b590(param_1);
  if ((uVar1 != uVar2) && (iRam200b0e74 != 0)) {
    FUN_0c03b6f4();
  }
  return (uVar1 ^ uVar2) & 0xff;
}


