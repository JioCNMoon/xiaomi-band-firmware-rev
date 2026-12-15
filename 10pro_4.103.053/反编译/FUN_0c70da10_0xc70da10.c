// FUN_0c70da10 @ 0xc70da10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c70dac4) */

void FUN_0c70da10(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined1 auStack_b0 [112];
  int iStack_40;
  undefined4 uStack_3c;
  
  FUN_0ca4ef40(6,0,0x2cc7a044,0x2cc7b4b4);
  if (**(char **)(param_1 + 0x114) == '\a') {
    if ((*(char **)(param_1 + 0x114))[1] == '\x05') {
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc79f50,0x141,0);
  }
  FUN_0ca3dfe4(0x2cc79f50,0x142);
  uStack_3c = 0x2cdd5c88;
  iStack_40 = param_1;
  func_0x0c596e18(auStack_b0,0,0x70);
  uVar2 = FUN_0c8a24e8(0x24,0);
  FUN_0ca4ef40(6,0,0x2cc7a078,0x2cc7b4b4,0x2cdd5c3c);
  FUN_0c8a2504(auStack_b0,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = FUN_0ca41974(0x2cc7a0a4);
  FUN_0c8a2534(auStack_b0,uVar1);
  FUN_0c8a2574(auStack_b0,&UNK_0c70db70);
  uVar1 = FUN_0ca41974(0x2cc7a0b4);
  FUN_0c8a2524(auStack_b0,uVar1);
  FUN_0c8a2584(auStack_b0,0x2cc7a0c4);
  FUN_0c8a2768(auStack_b0);
  return;
}


