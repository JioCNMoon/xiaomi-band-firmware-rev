// FUN_0c2388bc @ 0xc2388bc  (thumb)

void FUN_0c2388bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  func_0x0c4349c0(auStack_170,0,0x150);
  auStack_170[0] = 0x640411;
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10); iVar2 = iVar2 + 1) {
    iVar1 = FUN_0c238854(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 4));
    if (iVar1 < 0) {
      FUN_0c06b0e8(6,0x2c6a55eb,0x2c6a544b,0x2c6a83a8,
                   *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 4));
      uStack_168 = 0xff;
    }
  }
  FUN_0c44f53e(auStack_170);
  return;
}


