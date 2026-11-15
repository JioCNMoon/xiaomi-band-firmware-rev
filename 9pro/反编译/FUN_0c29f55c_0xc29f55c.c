//  @ 0xc29f55c  (thumb)

void FUN_0c29f55c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined4 *puStack_164;
  
  iVar3 = iRam200c91e4;
  func_0x0c4349c0(auStack_178,0,0x150);
  iVar1 = iVar3 * 0x14;
  auStack_178[0] = 0xa1408;
  uStack_170 = 0xc;
  uStack_168 = (undefined2)iVar3;
  iVar4 = iVar1;
  func_0x0c06b0e8(3,0x2c6cd794,0x2c6cd783,0x2c6cf1e1,iVar1,iVar3);
  if (iVar1 != 0) {
    puStack_164 = (undefined4 *)func_0x0c1d78e8(iVar1);
    if (puStack_164 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6cd7b6,0x2c6cd783,0x2c6cf1e1,iVar4,iVar3);
      goto LAB_0c29f59a;
    }
    iVar4 = 0x200c9238;
    puVar2 = puStack_164;
    for (iVar3 = 0; iVar3 < iRam200c91e4; iVar3 = iVar3 + 1) {
      func_0x0c4349f0(puStack_164 + iVar3 * 5,iVar4);
      iVar4 = iVar4 + 0x14;
      func_0x0c06b0e8(6,0x2c6cd7df,0x2c6d1b07,0x2c6cf1e1,*puVar2,puVar2[1],
                      *(undefined1 *)((int)puVar2 + 0xd),puVar2[2],*(undefined1 *)(puVar2 + 3));
      puVar2 = puVar2 + 5;
    }
  }
  func_0x0c44f53e(auStack_178);
LAB_0c29f59a:
  if (puStack_164 != (undefined4 *)0x0) {
    func_0x0c1d8498();
  }
  return;
}


