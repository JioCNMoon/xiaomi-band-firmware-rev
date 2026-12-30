// FUN_0c124c04 @ 0xc124c04  (thumb)

undefined4 *
FUN_0c124c04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*pcRam200a19c8)(1,0xf0,param_3,pcRam200a19c8,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xbab1e;
    puVar1[0x14] = &UNK_0c1ad499;
    puVar1[0x15] = param_3;
    puVar1[0x16] = 0;
    puVar1[0x19] = &UNK_0c1a3609;
    puVar1[0x1c] = param_1;
    puVar1[0x1d] = 0;
    puVar1[0x1a] = &UNK_0c1a35f9;
    puVar1[0x11] = 0;
    puVar1[0x12] = &UNK_0c1ab731;
    puVar1[0x13] = &UNK_0c1b0371;
    puVar1[0x18] = 0;
    puVar1[0x1b] = &UNK_0c1a35e9;
    iVar2 = share_device_start_searching();
    puVar1[0x2a] = iVar2;
    if (iVar2 == 0) {
      FUN_0c124bd6(puVar1 + 0x18);
      silent_ota_file_is_exist(puVar1 + 0x11);
      silent_ota_file_is_exist(puVar1 + 0x1e);
      FUN_0c12d300(puVar1 + 5,0);
      FUN_0c12d300(puVar1 + 9,0);
      (*pcRam200a19cc)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[0x21] = &UNK_0c1b31a5;
      puVar1[0x1e] = 0;
      puVar1[0x1f] = &UNK_0c1ab731;
      puVar1[0x22] = param_2;
      puVar1[0x23] = 0;
      puVar1[0x20] = &UNK_0c1b0371;
      *(undefined4 **)(iVar2 + 0x808) = puVar1 + 0x1e;
      puVar1[0x36] = 100;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      *(undefined1 *)(puVar1 + 0x39) = 1;
      puVar1[0x2c] = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 0xe7) = 0;
      iVar2 = FUN_0c454968(1,1,0,puVar1 + 0x37);
      if (iVar2 < 0) {
        puVar1[0x37] = 0xffffffff;
        puVar1[0x38] = 0xffffffff;
      }
      else {
        iVar2 = FUN_0c451b20(puVar1[0x37]);
        if ((iVar2 < 0) || (iVar2 = FUN_0c451b20(puVar1[0x38]), iVar2 < 0)) {
          FUN_0c2fdba4(puVar1[0x37]);
          FUN_0c2fdba4(puVar1[0x38]);
          puVar1[0x37] = 0xffffffff;
          puVar1[0x38] = 0xffffffff;
        }
      }
    }
  }
  return puVar1;
}


