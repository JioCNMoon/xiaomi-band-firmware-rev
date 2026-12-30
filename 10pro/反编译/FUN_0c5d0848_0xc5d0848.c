// FUN_0c5d0848 @ 0xc5d0848  (thumb)

undefined4 FUN_0c5d0848(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    uVar2 = param_2;
    iVar1 = param_4 * 4;
    if (in_ZR != '\0') {
      return 1;
    }
    if (param_1 <= param_3) break;
    param_4 = uVar2 * 3;
    in_ZR = (*(byte *)(in_lr + (param_3 + iVar1) * 4 + 0x30) & 0x1c) == 4;
    param_2 = uVar2 + 1 & 0xff;
    param_3 = uVar2;
  }
  return 0;
}


