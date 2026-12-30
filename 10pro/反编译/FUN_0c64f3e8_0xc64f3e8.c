// FUN_0c64f3e8 @ 0xc64f3e8  (thumb)

undefined4 FUN_0c64f3e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam20126b38 == 0) || (iVar1 = FUN_0c2e8f28(0x20126b30), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cc1566c,0x2cb9da58,0x2cd4b1e8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = DRAW_POST(iRam20126b38,0x20126b30,0x21,param_1,param_2);
  }
  return uVar2;
}


