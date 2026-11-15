//  @ 0xc2a9134  (thumb)

void FUN_0c2a9134(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (iRam200cf224 == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    FUN_0c2a3816(iRam200cf140,2,3);
    func_0x0c06b0e8(6,0x2c6d118a,0x2c6d5ab8,0x2c6d1df3);
    uVar3 = 2;
  }
  else {
    if (iVar5 == 1) {
      FUN_0c2a3816(iRam200cf140,3);
      func_0x0c06b0e8(6,0x2c6d11a0,0x2c6d5ab8,0x2c6d1df3);
      puVar1 = puRam200cf228;
      *puRam200cf228 = 1;
      *(undefined4 *)(puVar1 + 8) = 1;
      func_0x0c3bff20(uRam200cf268,1,0);
      iVar5 = iRam200cf140;
      FUN_0c2a30ec(&uStack_44,iRam200cf140);
      *(byte *)(*(int *)(puRam200cf228 + 4) + 0x14) =
           *(byte *)(*(int *)(puRam200cf228 + 4) + 0x14) & 0xfe;
      func_0x0c1d86bc();
      if (iRam200cf140 == 1) {
        uVar3 = 0x8ca;
      }
      else {
        uVar3 = 0x1194;
      }
      **(undefined4 **)(puRam200cf228 + 4) = uVar3;
      func_0x0c1dbae8(*(undefined4 *)(puRam200cf228 + 4));
      iVar4 = *(int *)(puRam200cf228 + 0x34);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
      }
      if (-1 < iRam200aa9b8) {
        func_0x0c3ddd24();
        iRam200aa9b8 = -1;
      }
      if (-1 < iRam200aad44) {
        func_0x0c3ddd24();
        iRam200aad44 = -1;
      }
      if (*(int *)(puRam200cf228 + 0x2c) != 0) {
        func_0x0c46e654();
        func_0x0c1c2784(*(undefined4 *)(puRam200cf228 + 0x2c));
        func_0x0c1c2784(*(undefined4 *)(puRam200cf228 + 0x18));
        if (*(int *)(puRam200cf228 + 0x1c) != 0) {
          func_0x0c1c2784();
          *(undefined4 *)(puRam200cf228 + 0x1c) = 0;
        }
        puVar1 = puRam200cf228;
        *(undefined4 *)(puRam200cf228 + 0x18) = 0;
        *(undefined4 *)(puVar1 + 0x2c) = 0;
      }
      if (*(int *)(puRam200cf228 + 0xc) != 0) {
        func_0x0c46e654();
        func_0x0c1c2784(*(undefined4 *)(puRam200cf228 + 0xc));
        *(undefined4 *)(puRam200cf228 + 0xc) = 0;
      }
      puVar1 = puRam200cf228;
      uVar3 = FUN_0c2a3a10();
      *(undefined4 *)(puVar1 + 0xc) = uVar3;
      func_0x0c1bafe2(*(undefined4 *)(puRam200cf228 + 0xc),2,0,0x4d);
      func_0x0c3b663c(*(undefined4 *)(puRam200cf228 + 0xc),0);
      func_0x0c472374(*(undefined4 *)(puRam200cf228 + 0xc));
      if (*(int *)(puRam200cf228 + 0x30) != 0) {
        if (*(int *)(puRam200cf228 + 0x14) != 0) {
          func_0x0c1c2784();
          *(undefined4 *)(puRam200cf228 + 0x14) = 0;
        }
        puVar1 = puRam200cf228;
        uVar3 = func_0x0c1debbc(*(undefined4 *)(puRam200cf228 + 0x30));
        puVar2 = puRam200cf228;
        *(undefined4 *)(puVar1 + 0x14) = uVar3;
        uVar6 = *(undefined4 *)(puVar2 + 0x14);
        uVar3 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar6,uVar3,0);
        func_0x0c1b913a(*(undefined4 *)(puRam200cf228 + 0x14),0x130);
        func_0x0c1c308a(*(undefined4 *)(puRam200cf228 + 0x14),2,0);
        func_0x0c1bafe2(*(undefined4 *)(puRam200cf228 + 0x14),5,0,0xffffffdc);
        uVar6 = *(undefined4 *)(puRam200cf228 + 0x14);
        uVar3 = FUN_0c2a34ec(iVar5);
        func_0x0c1e4450(uVar6,uVar3,uStack_44);
        func_0x0c1bbaba(*(undefined4 *)(puRam200cf228 + 0x14),1);
      }
      FUN_0c2a9074();
      return;
    }
    if (iVar5 != 2) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6d11ba,0x2c6d5ab8,0x2c6d1df3);
    uVar3 = 3;
  }
  func_0x0c3b466c(0x40001,uVar3,0);
  func_0x0c4349c0(&uStack_44,0,0x2c);
  uStack_40 = 0x40001;
  func_0x0c3cd6a8(&uStack_44);
  return;
}


