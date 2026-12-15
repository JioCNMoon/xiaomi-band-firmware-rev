// FUN_0c568cb0 @ 0xc568cb0  (thumb)

undefined4 FUN_0c568cb0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  *(undefined4 *)(param_1 + 0x6d) = *param_2;
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) & 0xf0 | *(byte *)(param_2 + 2) & 0xf;
  if (*(byte *)(param_2 + 2) == 2) {
    bVar2 = *(byte *)((int)param_2 + 0xb);
  }
  else {
    bVar2 = *(byte *)(param_2 + 2) & 0xfd;
  }
  if (bVar2 != 1) {
    return 0;
  }
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) & 0xf | 0x10;
  uVar1 = param_2[1];
  *(undefined2 *)(param_1 + 0x68) = 6;
  *(char *)(param_1 + 0x72) = (char)uVar1;
  *(undefined1 *)(param_1 + 0x52) = 1;
  return 1;
}


