// FUN_0c77a2bc @ 0xc77a2bc  (thumb)

void FUN_0c77a2bc(int param_1)

{
  int iVar1;
  
  FUN_0c72a0f0(0x2cc82f2c,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x10),
               *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0xe));
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfeff;
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 1:
  case 2:
    if (*(short *)(param_1 + 0x1a) != 3) {
      *(undefined2 *)(param_1 + 0x1a) = 3;
      return;
    }
    break;
  case 4:
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x19) < 0) {
      *(undefined2 *)(param_1 + 0xe) = 1;
      iVar1 = FUN_0c72afbc(1,0xc);
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined1 *)(iVar1 + (uint)*(ushort *)(iVar1 + 2) + 4) = 0x15;
      CHARSET_REGISTRY(iVar1,*(undefined2 *)(param_1 + 0x10));
    }
  case 3:
    *(undefined2 *)(param_1 + 0x1a) = 7;
    break;
  case 5:
    *(undefined2 *)(param_1 + 0xe) = 2;
    *(undefined2 *)(param_1 + 0x1a) = 3;
    iVar1 = FUN_0c72afbc(1,0xc);
    *(undefined1 *)(iVar1 + 8) = 1;
    *(undefined1 *)(iVar1 + (uint)*(ushort *)(iVar1 + 2) + 4) = 0x15;
    CHARSET_REGISTRY(iVar1,*(undefined2 *)(param_1 + 0x10));
    return;
  default:
    FUN_0c77c2d8(5,param_1,*(undefined4 *)(param_1 + 8),1);
    FUN_0c77bc54(param_1,1);
  }
  return;
}


