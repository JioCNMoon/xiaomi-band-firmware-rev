// FUN_0c6e476c @ 0xc6e476c  (thumb)

void FUN_0c6e476c(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint in_r12;
  uint uVar3;
  
  pbVar2 = (byte *)(param_1 + -1);
  uVar1 = in_r12;
  do {
    uVar3 = uVar1;
    pbVar2 = pbVar2 + 1;
    *(undefined1 *)(param_3 + -2 + uVar3 * 2) = *(undefined1 *)((*pbVar2 >> 4) + 0x2cbe2884);
    *(undefined1 *)(param_3 + -1 + uVar3 * 2) = *(undefined1 *)((*pbVar2 & 0xf) + 0x2cbe2884);
    if (uVar3 == param_2) {
      *(undefined1 *)(param_3 + uVar3 * 2) = 0;
      return;
    }
    uVar1 = uVar3 + 1;
  } while ((param_4 - 3U >> (in_r12 & 0xff)) + 2 != uVar3 + 1);
  *(undefined1 *)(param_3 + uVar3 * 2) = 0;
  return;
}


