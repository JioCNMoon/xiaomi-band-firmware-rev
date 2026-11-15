// miwear_activity_service @ 0xc7100fc  (FUN_0c3a2658)

undefined4
miwear_activity_service
          (undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_5 != 0) {
    func_0x0c70f540(auStack_2c,param_4);
    puVar1 = (undefined1 *)reminder_data_list_add(0x150);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      *(undefined2 *)(puVar1 + 2) = 100;
      func_0x0c4c8db0(puVar1 + 8,param_3,1);
      iVar2 = FUN_0c70fc74(auStack_2c,0x2cd9a76c,puVar1);
      if (iVar2 != 0) {
        func_0x0c5f9cf0(puVar1);
        return uStack_20;
      }
      func_0x0c5f9cf0(puVar1);
      if (iStack_1c == 0) {
        iStack_1c = 0x2cb77080;
      }
      func_0x0c12a810(0x2cc207ec,iStack_1c);
    }
  }
  return 0;
}


