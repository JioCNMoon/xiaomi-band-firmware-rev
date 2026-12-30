// FUN_0c292930 @ 0xc292930  (thumb)

void FUN_0c292930(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_158;
  
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0x130d11;
  uStack_160 = 0xd;
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10); iVar2 = iVar2 + 1) {
    iVar1 = FUN_0c292894(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 4));
    if (iVar1 < 0) {
      uStack_158 = 1;
    }
  }
  FUN_0c44f53e(auStack_168);
  return;
}


