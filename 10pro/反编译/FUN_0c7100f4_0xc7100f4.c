// FUN_0c7100f4 @ 0xc7100f4  (thumb)

undefined4 FUN_0c7100f4(undefined1 param_1,undefined1 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  int iStack_1c;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_5 != 0) {
      FUN_0c70f540(auStack_2c,param_4);
      puVar1 = (undefined1 *)hidd_receive_report_cb(0x150);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = param_1;
        puVar1[1] = param_2;
        *(undefined2 *)(puVar1 + 2) = 100;
        func_0x0c4c8db0(puVar1 + 8,param_3,1);
        iVar2 = FUN_0c70fc74(auStack_2c,0x2cd9a76c,puVar1);
        if (iVar2 != 0) {
          FUN_0c5f9cf0(puVar1);
          return uStack_20;
        }
        FUN_0c5f9cf0(puVar1);
        if (iStack_1c == 0) {
          iStack_1c = 0x2cb77080;
        }
        FUN_0c12a810(0x2cc207ec,iStack_1c);
      }
    }
    return 0;
  }
  return 0;
}


