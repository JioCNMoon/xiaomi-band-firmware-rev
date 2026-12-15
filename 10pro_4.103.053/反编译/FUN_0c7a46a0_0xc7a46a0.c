// FUN_0c7a46a0 @ 0xc7a46a0  (thumb)

void FUN_0c7a46a0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 != 0) {
    if (*(char *)(param_1 + 0x378) == '\0') {
      FUN_0c77c5c0(0x4e);
      *(undefined1 *)(param_1 + 0x378) = 1;
    }
    FUN_0c77e0dc(param_3,0x4e,0xc7a3a61,param_1 + 0x178);
  }
  (*(code *)0x1c0655f5)(param_1 + 0x270,param_2,param_3,param_4);
  return;
}


