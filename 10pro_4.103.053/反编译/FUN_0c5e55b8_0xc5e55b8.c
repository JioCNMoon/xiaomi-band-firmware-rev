// FUN_0c5e55b8 @ 0xc5e55b8  (thumb)

void FUN_0c5e55b8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_58 [64];
  
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  iVar1 = iRam20104da8;
  uVar4 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iRam20104da8 + 0x1b4) = uVar4;
  *(undefined4 *)(iVar1 + 400) = uVar4;
  uStack_6c = uVar4;
  uStack_64 = uVar4;
  FUN_0ca4ef40(3,0,0x2cc3e68c,0x2cc3e42c,uVar4,uVar4);
  uVar5 = (uint)uRam2ce0a76c;
  auStack_70[0] = 0;
  uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x18c),auStack_70,uVar5);
  if (uVar2 != uVar5) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = *puVar3;
    FUN_0ca4ef40(3,0,0x2cc3e6b0,0x2cc3e42c,0xffffffff,uVar4,*(undefined4 *)(param_1 + 0x18c));
  }
  iVar1 = iRam20104da8;
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca46938(auStack_58,0x3f,0x2cc3e5b4,*(undefined4 *)(iVar1 + 400));
  FUN_0ca4ef40(6,0,0x2cc3e5d8,0x2cc3e42c,auStack_58,uVar4);
  return;
}


