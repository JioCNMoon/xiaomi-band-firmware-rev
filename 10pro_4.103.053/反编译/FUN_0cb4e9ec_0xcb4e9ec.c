// FUN_0cb4e9ec @ 0xcb4e9ec  (thumb)

undefined4 FUN_0cb4e9ec(int param_1,ushort param_2)

{
  undefined *puVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  uVar2 = param_2 & 0xf;
  param_2 = param_2 & 0xf0;
  if (uVar2 == 4) {
    puVar6 = &UNK_0cb4f729;
    puVar5 = &UNK_0cb4f739;
    puVar4 = &UNK_0cb4f73d;
    puVar3 = &UNK_0cb4f779;
    puVar1 = &UNK_0cb4f841;
  }
  else if (uVar2 == 2) {
    puVar6 = &UNK_0cb4f881;
    puVar5 = &UNK_0cb4f891;
    puVar4 = &UNK_0cb4f895;
    puVar3 = &UNK_0cb4f8b9;
    puVar1 = &UNK_0cb4f8f1;
  }
  else {
    if (uVar2 != 1) {
      return 0xffffffff;
    }
    puVar6 = &UNK_0cb4f92d;
    puVar5 = &UNK_0cb4f93d;
    puVar4 = &UNK_0cb4f941;
    puVar3 = &UNK_0cb4f971;
    puVar1 = &UNK_0cb4f9b5;
  }
  *(undefined **)(param_1 + 0x3f0) = puVar5;
  *(undefined **)(param_1 + 0x3f4) = puVar4;
  *(undefined **)(param_1 + 0x3f8) = puVar3;
  *(undefined **)(param_1 + 0x3fc) = puVar1;
  *(ushort *)(param_1 + 1000) = uVar2;
  *(undefined **)(param_1 + 0x3ec) = puVar6;
  if (param_2 == 0x80) {
    *(undefined2 *)(param_1 + 0x400) = 0x80;
    *(undefined **)(param_1 + 0x404) = &UNK_0cb4f9ed;
    puVar4 = &UNK_0cb4f9fd;
    puVar1 = &UNK_0cb4fa01;
    puVar3 = &UNK_0cb4fe5d;
  }
  else {
    if (param_2 == 0x20) {
      *(undefined **)(param_1 + 0x404) = &UNK_0cb50229;
      *(undefined2 *)(param_1 + 0x400) = 0x20;
      *(undefined **)(param_1 + 0x40c) = &UNK_0cb50231;
      *(undefined **)(param_1 + 0x414) = &UNK_0cb50379;
      *(undefined **)(param_1 + 0x408) = &UNK_0cb5022d;
      *(undefined **)(param_1 + 0x410) = &UNK_0cb50241;
      *(undefined **)(param_1 + 0x418) = &UNK_0cb50389;
      *(undefined **)(param_1 + 0x41c) = &UNK_0cb5038d;
      *(undefined **)(param_1 + 0x420) = &UNK_0cb503cd;
      return 0;
    }
    if (param_2 != 0x40) {
      if (param_2 == 0x10) {
        *(undefined2 *)(param_1 + 0x400) = 0x10;
        *(undefined **)(param_1 + 0x404) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x408) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x40c) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x410) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x414) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x418) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x41c) = &UNK_0cb505d9;
        *(undefined **)(param_1 + 0x420) = &UNK_0cb505d9;
        return 0;
      }
      return 0xffffffff;
    }
    *(undefined2 *)(param_1 + 0x400) = 0x40;
    *(undefined **)(param_1 + 0x404) = &UNK_0cb50229;
    puVar4 = &UNK_0cb5022d;
    puVar1 = &UNK_0cb50231;
    puVar3 = &UNK_0cb50241;
  }
  *(undefined **)(param_1 + 0x408) = puVar4;
  *(undefined **)(param_1 + 0x40c) = puVar1;
  *(undefined **)(param_1 + 0x410) = puVar3;
  *(undefined **)(param_1 + 0x414) = &UNK_0cb505d9;
  *(undefined **)(param_1 + 0x418) = &UNK_0cb505d9;
  *(undefined **)(param_1 + 0x41c) = &UNK_0cb505d9;
  *(undefined **)(param_1 + 0x420) = &UNK_0cb505d9;
  return 0;
}


