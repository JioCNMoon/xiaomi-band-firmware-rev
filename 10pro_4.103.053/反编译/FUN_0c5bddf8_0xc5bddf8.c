// FUN_0c5bddf8 @ 0xc5bddf8  (thumb)

void FUN_0c5bddf8(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar5 = *(uint *)(param_1 + 0x28);
  FUN_0ca4ef40(6,0,0x2cc394a0,0x2cc39260,uVar5,uVar4,uVar3);
  uVar2 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x2c) & 1;
    if (uVar6 == 0) {
      FUN_0c54f0a8(param_1,uRam2cdbc544,0,0,0);
      uVar5 = FUN_0c54f0a8(param_1,uRam2cdbc548,0,0,0);
      if ((int)uVar5 < 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uVar4 = *puVar1;
        uVar6 = uVar5;
        FUN_0ca4ef40(3,0,0x2cc393d4,0x2cc39260,uVar5,uVar4,uVar3);
      }
      uVar2 = *(uint *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x48) = uVar5;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      uVar5 = uVar6;
    }
    *(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffe;
    FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260,uVar5,uVar4,uVar3);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
    FUN_0c54f124(param_1,0x2cdbc30c,0);
    FUN_0ca4ef40(6,0,0x2cc394c0,0x2cc39260,*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x30));
    FUN_0ca4ef40(6,0,0x2cc394d8,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),
                 *(undefined1 *)(param_1 + 0x58),0,*(undefined4 *)(param_1 + 0x1a4),
                 *(undefined4 *)(param_1 + 0x1a8));
  }
  return;
}


