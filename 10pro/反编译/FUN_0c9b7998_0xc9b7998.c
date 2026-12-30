// FUN_0c9b7998 @ 0xc9b7998  (thumb)

undefined4 FUN_0c9b7998(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_120 [260];
  
  puVar1 = (undefined1 *)async_complete_screen_state_change(1,0x84);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2ccae648,0x2cb8991c,0x2cdbc844);
  }
  else {
    iVar2 = FUN_0c9b7030(param_1,puVar1,*(undefined1 *)(param_2 + 0x96));
    if (iVar2 < 0) {
      FUN_0c9b77fc(puVar1);
    }
    else {
      *(undefined4 *)(puVar1 + 0x1c) = 0xffffffff;
      func_0x0ca00c08(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),param_2 + 0x40,
         0x2ccae66c);
      iVar2 = FUN_0c9fe3bc(auStack_120);
      if (iVar2 != 0) {
        if ((int)((uint)*(byte *)(param_2 + 0x95) << 0x1d) < 0) {
          FUN_0c9d57a0(param_1,*puVar1,param_2 + 0x40);
        }
        FUN_0c9bfab0(auStack_120,puVar1);
        FUN_0c9b77fc(puVar1);
        return 0;
      }
      FUN_0c9b77fc(puVar1);
      FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc844,auStack_120);
    }
  }
  return 0xffffffff;
}


