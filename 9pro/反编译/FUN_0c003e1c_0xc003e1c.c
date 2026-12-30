// FUN_0c003e1c @ 0xc003e1c  (thumb)

undefined4 FUN_0c003e1c(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_0c002b34();
  if (*(char *)(param_1 + 0x200819c6) != '\0') {
    ftl_mtd_erase(param_1,0);
  }
  show_tasks(param_1,param_2,0,param_4);
  FUN_0c0029d6(param_1,param_4 & 0xff);
  puVar2 = param_3 + param_4;
  for (; param_3 != puVar2; param_3 = param_3 + 1) {
    uVar1 = FUN_0c002948(param_1);
    *param_3 = uVar1;
  }
  if (*(char *)(param_1 + 0x200819c6) != '\0') {
    ftl_mtd_erase(param_1,1);
  }
  return 0;
}


