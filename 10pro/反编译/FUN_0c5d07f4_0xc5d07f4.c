// FUN_0c5d07f4 @ 0xc5d07f4  (thumb)

undefined4 FUN_0c5d07f4(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int in_lr;
  
  do {
    iVar2 = param_3 * 4;
    param_3 = param_1 * 0xd;
    if ((*(byte *)(in_lr + iVar2 + 0x30) & 0x1c) == 0) {
      return 1;
    }
    bVar1 = param_1 < param_4;
    param_1 = param_1 + 1 & 0xff;
  } while (bVar1);
  return 0;
}


