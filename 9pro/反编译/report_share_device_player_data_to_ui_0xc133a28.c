// report_share_device_player_data_to_ui @ 0xc133a28  (thumb)

int report_share_device_player_data_to_ui
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*pcRam200a19c8)(1,0xd60,param_3,pcRam200a19c8,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xc0dedbad;
    iVar2 = (*pcRam200a19c8)(1,0x10);
    puVar1[0x248] = iVar2;
    if (iVar2 != 0) {
      iVar2 = func_0x0c06f4ac();
      puVar1[0x50] = iVar2 + 0x138;
      iVar2 = func_0x0c06f4ac();
      puVar1[0x51] = iVar2 + 0xc4;
      iVar2 = func_0x0c06f4ac();
      puVar1[0x5e] = &UNK_0c0eb7ab;
      puVar1[0x61] = &UNK_0c0e9f19;
      puVar1[0x59] = 0;
      puVar1[0x6e] = 0;
      *(undefined1 *)((int)puVar1 + 0x3c2) = 0;
      puVar1[0x4f] = 0;
      *(undefined1 *)((int)puVar1 + 0x3c1) = 0;
      puVar1[0x4c] = iVar2 + 0x1ac;
      puVar1[0x122] = 0x3c;
      puVar1[0x54] = 1;
      puVar1[0x55] = 1;
      puVar1[0x7c] = 0xffffffff;
      puVar1[0x7d] = 0xffffffff;
      puVar1[0x5a] = 0xffffffff;
      puVar1[0x5b] = 0xffffffff;
      puVar1[0x121] = 5;
      puVar1[0x56] = 5;
      *(ushort *)((int)puVar1 + 0x66a) = *(ushort *)((int)puVar1 + 0x66a) & 0xfbfe | 0x400;
      puVar1[0x57] = 0xffffffff;
      func_0x0c12bf00(puVar1 + 0x8a,puVar1);
      *(byte *)((int)puVar1 + 0x66f) = *(byte *)((int)puVar1 + 0x66f) & 0xcf | 0x30;
      *(byte *)((int)puVar1 + 0x3fd) = *(byte *)((int)puVar1 + 0x3fd) & 0xf4 | 0xb;
      puVar1[0x130] = 0xffffffff;
      func_0x0c4349f0(puVar1 + 0x109,puVar1 + 0xf1,0x60);
      puVar1[0x12e] = 0x1a4;
      puVar1[0x12f] = 0x1ed;
      puVar1[0x188] = 0xffffffff;
      puVar1[0x189] = 0;
      puVar1[0x18a] = 0xf;
      puVar1[0x18b] = 0;
      func_0x0c451fb0();
      if ((*pcRam200a1a08 != '\b') &&
         ((((iVar2 = on_resume(puVar1 + 0x14d,0x2c6556b2), iVar2 != 0 ||
            (iVar2 = on_resume(puVar1 + 0x14e,0x2c6556b2), iVar2 != 0)) ||
           (iVar2 = on_resume(puVar1 + 0x14b,0x2c6556a4), iVar2 != 0)) ||
          (iVar2 = on_resume(puVar1 + 0x14c,0x2c6556a4), iVar2 != 0)))) {
        func_0x0c1235e8(puVar1[0x248]);
        func_0x0c13bf3c(puVar1 + 0x209);
        alarm_choose_state(puVar1);
        (*pcRam200a19cc)(puVar1);
        return iVar2;
      }
      puVar1[399] = 0x3c;
      puVar1[0x18e] = 0x3c;
      puVar1[0x191] = 1000;
      puVar1[0x123] = 0x4000;
      puVar1[0x124] = 0x10000;
      puVar1[0x77] = 200;
      puVar1[0x194] = 60000;
      puVar1[400] = 5;
      puVar1[0x79] = 0x76;
      puVar1[0x7a] = 0;
      *(byte *)((int)puVar1 + 0x66a) = *(byte *)((int)puVar1 + 0x66a) | 2;
      puVar1[0x19b] = puVar1[0x19b] & 0x7ff8fbff | 0x40400;
      *(undefined1 *)((int)puVar1 + 0x3c3) = 2;
      puVar1[0x209] = 0;
      puVar1[0x20c] = 0x19000;
      puVar1[0x20a] = 0;
      puVar1[0x20b] = 0;
      func_0x0c475ab0(puVar1);
      puVar1[0x208] = 0xffffffff;
      puVar1[0x1ad] = puVar1[0x1ad] | 0x10;
      puVar1[0x210] = 0xffffffff;
      puVar1[0x211] = 0xffffffff;
      *param_1 = puVar1;
      return 0;
    }
    (*pcRam200a19cc)(puVar1);
  }
  return 0x1b;
}


