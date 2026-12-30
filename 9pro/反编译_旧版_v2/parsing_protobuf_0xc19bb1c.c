// parsing_protobuf @ 0xc19bb1c  (thumb)

void parsing_protobuf(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = (uint)uRam200a1ab8;
  uVar2 = create_worldclock_list();
  *(undefined8 *)(param_1 + 0x440) = uVar2;
  if (*(char *)(param_1 + 0x4af) == '\0') {
    *(char *)(param_1 + 0x448) = (char)*(undefined4 *)(param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x1a8);
    *(short *)(param_1 + 0x44a) = (short)*(undefined4 *)(param_1 + 0x68);
    *(undefined1 *)(param_1 + 0x44c) = 1;
    *(undefined1 *)(param_1 + 0x454) = 1;
    *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0xc0);
  }
  else if (*(char *)(param_1 + 0x4af) == '\x01') {
    *(short *)(param_1 + 0x44a) = (short)*(undefined4 *)(param_1 + 0x68);
    *(undefined1 *)(param_1 + 0x44c) = 1;
    *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x94);
    *(undefined1 *)(param_1 + 0x454) = 1;
    *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x98);
    if (uVar1 == 6) {
      *(undefined1 *)(param_1 + 0x46c) = 1;
      *(ushort *)(param_1 + 0x46e) = (ushort)*(byte *)(param_1 + 0x91);
    }
    else if (uVar1 - 1 < 3) {
      *(undefined1 *)(param_1 + 0x472) = 1;
      *(char *)(param_1 + 0x473) = (char)*(undefined4 *)(param_1 + 0x84);
      *(undefined1 *)(param_1 + 0x46c) = 1;
      *(ushort *)(param_1 + 0x46e) = (ushort)*(byte *)(param_1 + 0x91);
      *(undefined1 *)(param_1 + 0x461) = 1;
      *(short *)(param_1 + 0x462) = (short)*(undefined4 *)(param_1 + 0x9c);
      *(undefined1 *)(param_1 + 0x474) = 1;
      *(short *)(param_1 + 0x476) = (short)*(undefined4 *)(param_1 + 0x88);
      *(undefined1 *)(param_1 + 0x470) = 1;
      *(undefined1 *)(param_1 + 0x47e) = 1;
      *(undefined1 *)(param_1 + 0x471) = *(undefined1 *)(param_1 + 0x92);
      *(undefined4 *)(param_1 + 0x480) = *(undefined4 *)(param_1 + 0xa0);
    }
  }
  FUN_0c187aaa(0x2c674cb8,*(undefined4 *)(param_1 + 0x18));
  return;
}


