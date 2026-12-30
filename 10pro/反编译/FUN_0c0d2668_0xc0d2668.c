// FUN_0c0d2668 @ 0xc0d2668  (thumb)

undefined4 FUN_0c0d2668(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam200ec1f4 == 0) {
    connected(1,0xffffffff,0x7d4,0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined1 *)(iRam200ec1f4 + 0x654) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}


