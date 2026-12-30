// FUN_0c3fc2e0 @ 0xc3fc2e0  (thumb)

void FUN_0c3fc2e0(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x36);
    if (*(char *)(param_1 + 0x37) == -1) {
      *(undefined1 *)(param_1 + 0x37) = 0x3c;
    }
    bVar2 = *(byte *)(param_1 + 0x34);
    uVar4 = (uint)*(byte *)(param_1 + 0x37) + (uint)bVar1;
    *(char *)(param_1 + 0x37) = (char)uVar4;
    if (bVar2 < 3) {
      *(float *)(param_1 + 0x3c) =
           *(float *)(param_1 + 0x3c) + (float)(longlong)(int)((uint)bVar1 * (uint)bVar2);
    }
    else {
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x38) +
           (float)(longlong)((int)(short)(char)bVar2 * (int)(short)(ushort)bVar1);
      *(byte *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + bVar1;
    }
    if (0x3b < (uVar4 & 0xff)) {
      if (*(byte *)(param_1 + 0x40) < 0x1e) {
        uVar4 = (uint)(*(float *)(param_1 + 0x3c) / 60.0 + 0.5);
        uVar3 = (undefined1)uVar4;
        if (1 < (uVar4 & 0xff)) {
          uVar3 = 2;
        }
      }
      else {
        uVar4 = (uint)(*(float *)(param_1 + 0x38) / 60.0 + 0.5);
        uVar3 = (undefined1)uVar4;
        if ((uVar4 & 0xff) < 3) {
          uVar3 = 3;
        }
      }
      *(undefined1 *)(param_1 + 0x35) = uVar3;
      if (*(code **)(param_1 + 0x58) != (code *)0x0) {
        (**(code **)(param_1 + 0x58))();
      }
      *(undefined1 *)(param_1 + 0x37) = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  return;
}


