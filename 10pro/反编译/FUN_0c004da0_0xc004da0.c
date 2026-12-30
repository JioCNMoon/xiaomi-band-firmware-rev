// FUN_0c004da0 @ 0xc004da0  (thumb)

undefined4 FUN_0c004da0(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_0c004368();
  if (*(char *)(param_1 + 0x200b1062) != '\0') {
    FUN_0c004728(param_1,0);
  }
  FUN_0c004304(param_1,param_2,0,param_4);
  FUN_0c00422a(param_1,param_4 & 0xff);
  puVar2 = param_3 + param_4;
  for (; param_3 != puVar2; param_3 = param_3 + 1) {
    uVar1 = FUN_0c0041bc(param_1);
    *param_3 = uVar1;
  }
  if (*(char *)(param_1 + 0x200b1062) != '\0') {
    FUN_0c004728(param_1,1);
  }
  return 0;
}


