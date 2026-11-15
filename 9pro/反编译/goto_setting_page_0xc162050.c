// goto_setting_page @ 0xc162050  (thumb)

undefined4 *
goto_setting_page(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c14e194(param_1,0x198);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[4] = puVar1 + 4;
    puVar1[5] = puVar1 + 4;
    puVar1[1] = param_2;
    puVar1[2] = 0xffffffff;
    if (param_2 != 0) {
      iVar3 = *(int *)(param_2 + 0x10);
      *(undefined4 **)(iVar3 + 4) = puVar1 + 6;
      puVar1[6] = iVar3;
      puVar1[7] = (int *)(param_2 + 0x10);
      *(undefined4 **)(param_2 + 0x10) = puVar1 + 6;
      *(undefined1 *)((int)puVar1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
      puVar1[3] = *(undefined4 *)(param_2 + 0xbc);
    }
    puVar1[8] = param_3;
    puVar1[0xb] = param_4;
    FUN_0c14adb0(param_1,puVar1 + 0x40);
    puVar1[0x33] = puVar1 + 0x34;
    puVar1[0x24] = 0xffffffff;
    puVar1[0x25] = 0xffffffff;
    puVar1[0x31] = 4;
    puVar1[0x32] = 1;
    puVar1[0x26] = 0xffffffff;
    puVar1[0x27] = 0xffffffff;
    puVar1[0x28] = 0xffffffff;
    puVar1[0x29] = 0xffffffff;
    puVar1[0x2a] = 0xffffffff;
    puVar1[0x2b] = 0xffffffff;
    puVar1[0x2c] = 0xffffffff;
    puVar1[0x2d] = 0xffffffff;
    puVar1[0x34] = 0xffffffff;
    puVar1[0x35] = 0xffffffff;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0xffffffff;
    puVar1[0x46] = 0xffffffff;
    puVar1[0x1c] = 0;
    puVar1[0x3c] = 0xffffffff;
    uVar2 = FUN_0c14ea5a(param_1,param_5);
    puVar1[0x5b] = uVar2;
    puVar1[0x5c] = param_6;
    FUN_0c14adb0(param_1,puVar1 + 0x5d);
    puVar1[0x47] = param_6;
  }
  return puVar1;
}


