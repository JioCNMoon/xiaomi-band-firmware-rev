// FUN_0c5be060 @ 0xc5be060  (thumb)

void FUN_0c5be060(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if ((*(char *)(param_2 + 0x72) == '\0') || (uVar3 = (uint)*(byte *)(param_2 + 0x71), uVar3 != 0))
  {
    return;
  }
  if (1 < *(byte *)(param_1 + 0x58) - 1) {
    return;
  }
  if ((*(char *)(param_1 + 0x78) == '\x01') &&
     (uVar2 = *(uint *)(param_1 + 0x5c), uStack_20 = uVar3, uStack_1c = uVar3, uStack_18 = uVar3,
     uStack_14 = uVar3, FUN_0ca61a5c(2,&uStack_20), uVar2 == uStack_20)) {
    uVar3 = *(uint *)(param_1 + 0x54);
  }
  else {
    uVar3 = *(int *)(param_1 + 0x54) + 1;
    *(uint *)(param_1 + 0x54) = uVar3;
  }
  if (1 < uVar3) {
    if (*(int *)(param_1 + 0x28) << 0x1d < 0) {
      FUN_0ca4ef40(6,0,0x2cc39630,0x2cc39260);
      *(undefined1 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0xb0) = 0;
      FUN_0c5bdf00(param_1,2,param_1 + 0x70);
      uVar3 = *(uint *)(param_1 + 0x54);
    }
    if (4 < uVar3) {
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      uVar3 = *(uint *)(param_1 + 0x28);
      FUN_0ca4ef40(6,0,0x2cc394a0,0x2cc39260,uVar3,uVar5,uVar4);
      uVar2 = *(uint *)(param_1 + 0x30);
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar6 = *(uint *)(param_1 + 0x2c) & 1;
        if (uVar6 == 0) {
          FUN_0c54f0a8(param_1,uRam2cdbc544,0,0,0);
          uVar3 = FUN_0c54f0a8(param_1,uRam2cdbc548,0,0,0);
          if ((int)uVar3 < 0) {
            puVar1 = (undefined4 *)FUN_0ca40254();
            uVar5 = *puVar1;
            uVar6 = uVar3;
            FUN_0ca4ef40(3,0,0x2cc393d4,0x2cc39260,uVar3,uVar5,uVar4);
          }
          uVar2 = *(uint *)(param_1 + 0x30);
          *(uint *)(param_1 + 0x48) = uVar3;
          *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
          *(undefined1 *)(param_1 + 0x4c) = 1;
          uVar3 = uVar6;
        }
        *(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffe;
        FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260,uVar3,uVar5,uVar4);
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
        FUN_0c54f124(param_1,0x2cdbc30c,0);
        FUN_0ca4ef40(6,0,0x2cc394c0,0x2cc39260,*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + 0x30));
        uStack_20 = *(uint *)(param_1 + 0x1a8);
        FUN_0ca4ef40(6,0,0x2cc394d8,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),
                     *(undefined1 *)(param_1 + 0x58),0,*(undefined4 *)(param_1 + 0x1a4));
      }
      return;
    }
  }
  return;
}


