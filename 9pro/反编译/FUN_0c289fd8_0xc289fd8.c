// FUN_0c289fd8 @ 0xc289fd8  (thumb)

void FUN_0c289fd8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  func_0x0c4349c0(auStack_170,0,0x150);
  FUN_0c066740(auStack_170,0x150);
  iVar2 = 0;
  auStack_170[0] = 0x43d02;
  uStack_168 = 0x2b;
  uStack_160 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar2) {
LAB_0c28a024:
      FUN_0c44f53e(auStack_170);
      return;
    }
    iVar1 = FUN_0c289918(*(undefined1 *)(*(int *)(param_1 + 0x14) + iVar2));
    if (iVar1 < 0) {
      uStack_160 = 2;
      goto LAB_0c28a024;
    }
    uRam200c9670 = 1;
    uRam200a1e50 = 0;
    iVar2 = iVar2 + 1;
  } while( true );
}


