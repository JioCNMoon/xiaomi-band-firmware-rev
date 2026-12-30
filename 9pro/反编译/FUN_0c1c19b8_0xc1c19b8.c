// FUN_0c1c19b8 @ 0xc1c19b8  (thumb)

undefined4 FUN_0c1c19b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_2 = *(undefined4 *)(param_1 * 8 + 0x200bf410);
    *(undefined4 *)(param_1 * 8 + 0x200bf410) = param_3;
    param_4 = param_1 * 8 + 0x200bf410;
  }
  if (in_ZR == '\0') {
    *(undefined4 *)(param_4 + 4) = param_3;
  }
  return param_2;
}


