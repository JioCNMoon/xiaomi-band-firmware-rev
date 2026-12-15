// FUN_0c7602dc @ 0xc7602dc  (thumb)

undefined4 FUN_0c7602dc(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0x42) {
    iVar1 = 0;
  }
  else if (param_2 == 99) {
    iVar1 = 1;
  }
  else if (param_2 == 0x65) {
    iVar1 = 2;
  }
  else if (param_2 == 0x67) {
    iVar1 = 3;
  }
  else if (param_2 == 0x6f) {
    iVar1 = 4;
  }
  else if (param_2 == 0x72) {
    iVar1 = 5;
  }
  else {
    if (param_2 != 0x76) {
      return param_3;
    }
    iVar1 = 6;
  }
  if ((1 << *(sbyte *)(iVar1 * 0xc + 0x2cddb675) & param_1) != 0) {
    param_3 = *(undefined4 *)(iVar1 * 0xc + 0x2cddb678);
  }
  return param_3;
}


