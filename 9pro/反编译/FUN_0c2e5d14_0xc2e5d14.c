//  @ 0xc2e5d14  (thumb)

void FUN_0c2e5d14(undefined4 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  ushort uStack_16c;
  undefined1 auStack_16a [101];
  undefined1 uStack_105;
  
  uVar1 = *(undefined1 *)(unaff_r7 + 0xc);
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c066740(auStack_178,0x150);
  auStack_178[0] = 0xf080d;
  uStack_170 = 9;
  func_0x0c4349f0(&uStack_16c,uVar1,0x68);
  uStack_16c = *(ushort *)(iRam200c8d2c + 2);
  func_0x0c06b0e8(6,0x2c6e7b54,0x2c6e6851,0x2c6e8b99,uStack_16c);
  iVar3 = 0;
  puVar2 = auStack_178;
  while( true ) {
    if ((int)(uint)uStack_16c <= iVar3) break;
    func_0x0c4349f0((int)puVar2 + 0xe,iVar3 * 2 + 4 + iRam200c8d2c,2);
    func_0x0c06b0e8(6,0x2c6e7b6d,0x2c6e6851,0x2c6e8b99,*(undefined1 *)((int)puVar2 + 0xe),
                    *(undefined1 *)((int)puVar2 + 0xf));
    iVar3 = iVar3 + 1;
    puVar2 = (undefined4 *)((int)puVar2 + 2);
  }
  uStack_105 = param_2;
  func_0x0c44f53e(auStack_178);
  return;
}


