// FUN_0c6e29a0 @ 0xc6e29a0  (thumb)

undefined4 FUN_0c6e29a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c9147ec(0x2cc7350c,0x2cc73504,param_3,param_4,param_4);
  if (iRam2010988c != 0) {
    FUN_0ca4584c(iRam2010988c + 0x3e28);
    iVar1 = iRam2010988c;
    *(undefined1 *)(iRam2010988c + 0x3de4) = 0;
    *(undefined1 *)(iVar1 + 0x3e24) = 0;
    FUN_0ca458a8(iVar1 + 0x3e28);
  }
  return uVar2;
}


