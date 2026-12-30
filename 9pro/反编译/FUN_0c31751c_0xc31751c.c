// FUN_0c31751c @ 0xc31751c  (thumb)

void FUN_0c31751c(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  ushort uVar1;
  bool bVar2;
  
  *(undefined1 *)((int)param_1 + 0x21) = param_4;
  *(undefined1 *)(param_1 + 0x10) = 1;
  param_1[9] = -1;
  param_1[10] = -1;
  param_1[0xb] = -1;
  param_1[0xc] = 0x101ffff;
  *(undefined2 *)(param_1 + 0xd) = 0x2a0;
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x2b) << 0x1f)) {
    func_0x0c4349f0(param_1 + 0x11,param_1 + 6,0x2c);
  }
  *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  if ((int)((uint)*(byte *)(*param_1 + 0x2b) << 0x1f) < 0) {
    *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(param_2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x3e) = *(undefined2 *)(param_2 + 0x26);
    *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0x24);
    *(undefined1 *)((int)param_1 + 0x21) = 0xee;
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x1e);
    bVar2 = (int)((uint)uVar1 << 0x1f) < 0;
    if (bVar2) {
      uVar1 = *(ushort *)(param_2 + 0x1c);
    }
    if (bVar2) {
      *(ushort *)(param_1 + 0xd) = uVar1;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x1e) << 0x1c) < 0) {
      func_0x0c4349f0(param_1 + 6,param_2,0xc);
      *(undefined2 *)((int)param_1 + 0x1e) = 0x5d4;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x1e) << 0x1b) < 0) {
      *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x28);
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x1e) << 0x1a) < 0) {
      func_0x0c4349f0(param_1 + 9,param_2 + 0xc,0x10);
    }
  }
  return;
}


