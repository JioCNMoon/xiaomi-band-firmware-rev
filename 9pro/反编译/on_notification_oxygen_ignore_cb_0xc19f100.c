// on_notification_oxygen_ignore_cb @ 0xc19f100  (thumb)

void on_notification_oxygen_ignore_cb(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(0.0 < *(float *)(param_1 + 0x10c)) * (int)*(float *)(param_1 + 0x10c);
  uVar1 = (undefined2)uVar2;
  if (0x3e < (uVar2 & 0xffff)) {
    uVar1 = 0x3f;
  }
  uVar2 = (uint)(0.0 < *(float *)(param_1 + 0x110)) * (int)*(float *)(param_1 + 0x110);
  *(undefined2 *)(param_1 + 0x16) = uVar1;
  uVar1 = (undefined2)uVar2;
  if (0x3e < (uVar2 & 0xffff)) {
    uVar1 = 0x3f;
  }
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  *(ushort *)(param_1 + 0x1c) =
       (ushort)(0.0 < *(float *)(param_1 + 0x114)) * (short)(int)*(float *)(param_1 + 0x114);
  uVar2 = *(uint *)(param_1 + 0x118);
  if (uVar2 < 0x4000) {
    *(uint *)(param_1 + 0x10) = uVar2;
  }
  if (0x3fff < uVar2) {
    *(undefined4 *)(param_1 + 0x10) = 0x3fff;
  }
  *(char *)(param_1 + 0x19) = (char)uRam200a1ab8;
  return;
}


