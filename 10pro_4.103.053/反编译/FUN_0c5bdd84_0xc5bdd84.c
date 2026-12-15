// FUN_0c5bdd84 @ 0xc5bdd84  (thumb)

void FUN_0c5bdd84(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x30);
    if ((uVar2 & 1) == 0) {
      FUN_0c54f124(param_1,uRam2cdbc548,0,0);
      FUN_0c54f124(param_1,uRam2cdbc544,0,0);
      uVar1 = *(uint *)(param_1 + 0x2c) & 0xfffffffe;
      uVar2 = *(uint *)(param_1 + 0x30) | 1;
      *(uint *)(param_1 + 0x2c) = uVar1;
      *(uint *)(param_1 + 0x30) = uVar2;
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc39488,0x2cc39260,uVar1,uVar2);
  }
  return;
}


