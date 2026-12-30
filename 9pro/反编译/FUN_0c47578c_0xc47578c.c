// FUN_0c47578c @ 0xc47578c  (thumb)

void FUN_0c47578c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x834) == 0) {
    iVar1 = (*pcRam200a19d0)(*(int *)(param_1 + 0x48c) + 1);
    *(int *)(param_1 + 0x834) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  if (param_2 != 0) {
    *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) & 0xdf;
    if (((int)((uint)*(byte *)(param_1 + 0xc8c) << 0x19) < 0) &&
       ((*(uint *)(*(int *)(param_2 + 0x230) + 0x4c) & 0x1000) == 0)) {
      *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0xbf;
    }
  }
  *(ushort *)(param_1 + 0xc8c) = *(ushort *)(param_1 + 0xc8c) & 0xf77f;
  if ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1c) < 0) {
    *(undefined1 *)(param_1 + 0xbfc) = 5;
  }
  FUN_0c1309d0(&uStack_30);
  *(undefined4 *)(param_1 + 0xb0) = uStack_30;
  *(undefined4 *)(param_1 + 0xb4) = uStack_2c;
  *(undefined4 *)(param_1 + 0xb8) = uStack_28;
  *(undefined4 *)(param_1 + 0xbc) = uStack_24;
  *(undefined4 *)(param_1 + 0xc0) = uStack_30;
  *(undefined4 *)(param_1 + 0xc4) = uStack_2c;
  *(undefined4 *)(param_1 + 200) = uStack_28;
  *(undefined4 *)(param_1 + 0xcc) = uStack_24;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0xf6 | 1;
  func_0x0c4349c0(param_1 + 0x810,0,0x10);
  *(undefined4 *)(param_1 + 0x6a0) = 0;
  *(undefined4 *)(param_1 + 0x6a4) = 0;
  *(undefined4 *)(param_1 + 0x698) = 0;
  *(undefined4 *)(param_1 + 0x69c) = 0;
  return;
}


