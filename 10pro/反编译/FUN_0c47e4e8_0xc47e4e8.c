// FUN_0c47e4e8 @ 0xc47e4e8  (thumb)

undefined4 FUN_0c47e4e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = param_2;
  FUN_0c130d20(6,0x2cba49ec,0x2cba48a8,0x2cd23354,param_1,param_2);
  if (iRam20111570 != 0) {
    if (param_1 == 0x28) {
      FUN_0c130d20(6,0x2cba4a08,0x2cba48a8,0x2cd23354,iVar1,uVar2);
      *(char *)(iRam20111570 + 0x1c) = (char)param_2;
      return 1;
    }
    *(undefined1 *)(iRam20111570 + 0x1c) = 0;
  }
  return 0;
}


