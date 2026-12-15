// FUN_0c0c45b8 @ 0xc0c45b8  (thumb)

undefined4 FUN_0c0c45b8(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_0c0c3b80();
  if (*(char *)(param_1 + 0x200b8ef2) != '\0') {
    FUN_0c0c3f40(param_1,0);
  }
  FUN_0c0c3b1c(param_1,param_2,0,param_4);
  FUN_0c0c3a42(param_1,param_4 & 0xff);
  puVar2 = param_3 + param_4;
  for (; param_3 != puVar2; param_3 = param_3 + 1) {
    uVar1 = FUN_0c0c39d4(param_1);
    *param_3 = uVar1;
  }
  if (*(char *)(param_1 + 0x200b8ef2) != '\0') {
    FUN_0c0c3f40(param_1,1);
  }
  return 0;
}


