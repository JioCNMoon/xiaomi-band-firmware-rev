// FUN_0c70fff4 @ 0xc70fff4  (thumb)

undefined4 FUN_0c70fff4(undefined1 param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  int iStack_14;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    FUN_0c70f540(auStack_24,param_3,param_4);
    puVar1 = (undefined1 *)hidd_receive_report_cb(0x150);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = param_1;
      *puVar1 = 0xd;
      *(undefined2 *)(puVar1 + 2) = 0xf;
      func_0x0c4c8db0(puVar1 + 8,param_2,0x6c);
      iVar2 = FUN_0c70fc74(auStack_24,0x2cd9a76c,puVar1);
      if (iVar2 != 0) {
        FUN_0c5f9cf0(puVar1);
        return uStack_18;
      }
      FUN_0c5f9cf0(puVar1);
      if (iStack_14 == 0) {
        iStack_14 = 0x2cb77080;
      }
      FUN_0c12a810(0x2cc207ec,iStack_14);
    }
  }
  return 0;
}


