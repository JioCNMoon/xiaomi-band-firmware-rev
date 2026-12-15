// FUN_0c9f48c8 @ 0xc9f48c8  (thumb)

undefined4 FUN_0c9f48c8(int param_1)

{
  uint uVar1;
  undefined1 *extraout_r1;
  uint uVar2;
  undefined4 uVar3;
  byte in_lr;
  
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf7938,0x285);
  uVar1 = (uint)in_lr;
  if (uVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf7938,0x261,0);
  }
  else {
    uVar2 = (uint)*(ushort *)(uVar1 + 10);
    if (uVar2 < *(ushort *)(uVar1 + 0xc)) {
      uVar3 = *(undefined4 *)((uVar2 % 3) * 8 + 0x2ce258b8);
      *extraout_r1 = 8;
      FUN_0ca46938(extraout_r1 + 1,0x61,0x2cc2fad0,uVar3,uVar2 / 3);
      *(short *)(uVar1 + 10) = *(short *)(uVar1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


