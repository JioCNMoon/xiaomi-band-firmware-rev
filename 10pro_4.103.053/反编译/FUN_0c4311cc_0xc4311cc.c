// FUN_0c4311cc @ 0xc4311cc  (thumb)

undefined4 FUN_0c4311cc(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((1 << (uVar1 & 0xff) & param_3) != 0 ||
        ((1 << (uVar1 - 0x20 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) & param_4) != 0) {
      (**(code **)(*param_1 + 0x90))(param_1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x28);
  return 0;
}


