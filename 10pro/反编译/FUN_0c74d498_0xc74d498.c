// FUN_0c74d498 @ 0xc74d498  (thumb)

void FUN_0c74d498(uint *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)param_1[4];
  puVar1 = (undefined4 *)ctrl_data_init(0x18);
  puVar1[1] = param_1;
  *(undefined1 *)((int)puVar1 + 0xf) = *(undefined1 *)((int)puVar5 + 0xe);
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)((int)puVar5 + 0xf);
  if ((int)(*puVar5 << 0x13) < 0) {
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(short *)(puVar1 + 2) = (short)puVar5[4];
    *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)puVar5 + 0x12);
    uVar4 = *param_1 & 0xf0ffffff | 0x8000000;
  }
  else {
    *(undefined1 *)((int)puVar1 + 0x11) = 2;
    uVar4 = *param_1 & 0xf0ffffff | 0x3000000;
  }
  *param_1 = uVar4;
  if ((*puVar5 & 0x10) == 0) {
    uVar2 = 0x33;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(puVar1 + 3) = uVar2;
  *(undefined1 *)((int)puVar1 + 0xd) = 0x8b;
  *(undefined1 *)((int)puVar1 + 0xe) = 0x9e;
  if ((int)(*puVar5 << 0x1a) < 0) {
    *(byte *)((int)puVar1 + 0x11) = *(byte *)((int)puVar1 + 0x11) | 0x80;
    *(char *)((int)puVar1 + 0x12) = (char)puVar5[1];
    *(char *)((int)puVar1 + 0x13) = (char)(puVar5[1] >> 8);
    *(char *)(puVar1 + 5) = (char)*(undefined2 *)((int)puVar5 + 6);
    if ((puVar5[1] & 0x1f00) == 0) {
      *(undefined1 *)((int)puVar1 + 0x16) = 0;
      uVar2 = 0;
      bVar3 = 0;
    }
    else {
      *(undefined1 *)((int)puVar1 + 0x16) = 0x1f;
      bVar3 = 0x1f;
      if ((puVar5[1] & 0xfc) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfc;
      }
    }
    *(undefined1 *)((int)puVar1 + 0x15) = uVar2;
    *(char *)((int)puVar1 + 0x17) = (char)*(undefined2 *)((int)puVar5 + 6);
    *(byte *)((int)puVar1 + 0x16) = (byte)(puVar5[1] >> 8) & 0xe0 | bVar3;
  }
  else if ((int)(*puVar5 << 0x19) < 0) {
    *(uint *)((int)puVar1 + 0x12) = puVar5[2];
    *(short *)((int)puVar1 + 0x16) = (short)puVar5[3];
    *(byte *)((int)puVar1 + 0x11) = *(byte *)((int)puVar1 + 0x11) | 0x40;
  }
  *puVar1 = &UNK_0c80ea9d;
  uVar4 = FUN_0c73ee7c();
  param_1[3] = uVar4;
  return;
}


