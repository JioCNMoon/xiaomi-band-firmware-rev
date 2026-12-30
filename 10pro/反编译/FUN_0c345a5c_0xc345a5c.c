// FUN_0c345a5c @ 0xc345a5c  (thumb)

int FUN_0c345a5c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = uRam2cd08f34;
  if (param_4 < param_3) {
    uVar2 = 0x4e;
  }
  *(uint *)(param_1 + 0x2c) = param_4;
  *(undefined1 *)(param_1 + 0x30) = uVar2;
  iVar1 = FUN_0c345590(param_1,0x31);
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_0c0ee7f0(8000);
  return 0;
}


