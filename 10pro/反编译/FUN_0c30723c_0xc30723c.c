// FUN_0c30723c @ 0xc30723c  (thumb)

undefined4
FUN_0c30723c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = param_3[1];
    *puVar2 = param_1;
    uVar1 = FUN_0c12bcd8(uVar3);
    *(undefined2 *)((int)puVar2 + 10) = uVar1;
    FUN_0c2e8fd4(*param_3,puVar2 + 1);
    FUN_0c12a810(0x2cb5a290,0x2cd00408,*param_3,*(undefined2 *)((int)puVar2 + 10),param_4);
    FUN_0c2ea5ec(0x20104ea8,&UNK_0c3c7299,puVar2);
    return 0;
  }
  return 0xfffffff7;
}


