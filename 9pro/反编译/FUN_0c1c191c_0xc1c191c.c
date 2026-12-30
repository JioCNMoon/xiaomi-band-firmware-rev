// FUN_0c1c191c @ 0xc1c191c  (thumb)

int FUN_0c1c191c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x200bf410) == 0) {
      *(undefined4 *)(iVar1 * 8 + 0x200bf410) = param_1;
      *(undefined4 *)(iVar1 * 8 + 0x200bf414) = param_2;
      return (int)(short)((ushort)iVar1 & 0xff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  FUN_0c1d97ec(2,0x2c67db30,0x5a,0x2c67e0b0,0x2c67db4f);
  return -1;
}


