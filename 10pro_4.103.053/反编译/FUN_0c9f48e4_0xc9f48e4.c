// FUN_0c9f48e4 @ 0xc9f48e4  (thumb)

undefined4 FUN_0c9f48e4(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf7938,0x261,0);
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 10);
    if (uVar1 < *(ushort *)(param_1 + 0xc)) {
      uVar2 = *(undefined4 *)((uVar1 % 3) * 8 + 0x2ce258b8);
      *param_2 = 8;
      FUN_0ca46938(param_2 + 1,0x61,0x2cc2fad0,uVar2,uVar1 / 3);
      *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


