// FUN_0c4cc0ec @ 0xc4cc0ec  (thumb)

void FUN_0c4cc0ec(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_128 [260];
  
  if (puRam201148b4 == (undefined4 *)0x0) {
    puRam201148b4 = (undefined4 *)func_0x0c4c7a40(0x78);
  }
  puVar1 = puRam201148b4;
  uVar2 = FUN_0c4c3394(0x2cbb4b8c);
  if (uVar2 < 0x79) {
    iVar3 = FUN_0c4c3418(0x2cbb4b8c,puVar1,0x78);
    if (iVar3 == 0x78) goto LAB_0c4cc11a;
  }
  else {
    FUN_0c130d20(3,0x2cbb2a4c,0x2cb7aa24,0x2cd280d8,uVar2,0x78);
  }
  FUN_0c130d20(4,0x2cbb4c64,0x2cb7aa24,0x2cd280f0);
  puVar1 = puRam201148b4;
  puRam201148b4[0x1b] = 10;
  puVar1[0x12] = 7;
  puVar1[0x16] = 7;
  puVar1[8] = 0;
  puVar1[9] = 4;
  puVar1[0xb] = 0;
  puVar1[0xc] = 5;
  puVar1[5] = 0;
  puVar1[6] = 3;
  puVar1[0xe] = 0;
  puVar1[0xf] = 6;
  puVar1[0x17] = 0;
  puVar1[0x18] = 9;
  puVar1[0xd] = 4;
  puVar1[0x10] = 5;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 1;
  puVar1[4] = 1;
  puVar1[3] = 2;
  puVar1[7] = 2;
  puVar1[10] = 3;
  puVar1[0x13] = 6;
  puVar1[0x11] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 8;
  puVar1[0x19] = 8;
  puVar1[0x1c] = 9;
  puVar1[0x1a] = 0;
  puVar1[0x1d] = 0;
  func_0x0c4c8980(auStack_128,0,0x100);
  FUN_0c12a8bc(auStack_128,0x100,0x2cb4c494,0x2cbb2984,0x2cbb4b8c);
  binary_parse_get_animation(auStack_128);
LAB_0c4cc11a:
  FUN_0c4cbf2c(puRam201148b4);
  FUN_0c4cc04c();
  iVar3 = 0x200d4aec;
  do {
    uVar4 = FUN_0c125c38(*(undefined4 *)(iVar3 + 4));
    *(undefined4 *)(iVar3 + 8) = uVar4;
    uVar4 = FUN_0c125c38(*(undefined4 *)(iVar3 + 0xc));
    iVar5 = iVar3 + 0x14;
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    iVar3 = iVar5;
  } while (iVar5 != 0x200d4bb4);
  FUN_0c981450(3,&UNK_0c58c021,0);
  return;
}


