// FUN_0c724630 @ 0xc724630  (thumb)

undefined4 FUN_0c724630(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc29b70,0x2cd9ef98,param_2);
  }
  if (param_2 < 0xd) {
    iVar2 = param_1 + param_2 * 0x30;
    *(int *)(iVar2 + 0x2c) = param_1;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x2f4) + 0xe);
    FUN_0c724f9c(iVar2,param_2);
  }
  else {
    iVar2 = FUN_0c714708(0x2cc29a30);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc29b98,0x2cd9ef98,param_2);
      return 0;
    }
  }
  return 0;
}


