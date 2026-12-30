// FUN_0c3a0e64 @ 0xc3a0e64  (thumb)

void FUN_0c3a0e64(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined1 auStack_28 [12];
  byte *pbStack_1c;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(auStack_28,param_2,uVar1);
  pbStack_1c = (byte *)0x0;
  pbStack_18 = (byte *)0x0;
  uStack_14 = 0;
  FUN_0c394774(auStack_28,&pbStack_1c);
  if (pbStack_18 != pbStack_1c) {
    if ((int)((uint)*pbStack_1c << 0x1f) < 0) {
      pbVar2 = *(byte **)(pbStack_1c + 8);
    }
    else {
      pbVar2 = pbStack_1c + 1;
    }
    uVar1 = FUN_0c065b16(pbVar2);
    *(undefined4 *)(param_1 + 0x28c) = uVar1;
  }
  if (0xc < (uint)((int)pbStack_18 - (int)pbStack_1c)) {
    if ((int)((uint)pbStack_1c[0xc] << 0x1f) < 0) {
      pbVar2 = *(byte **)(pbStack_1c + 0x14);
    }
    else {
      pbVar2 = pbStack_1c + 0xd;
    }
    uVar1 = FUN_0c065b16(pbVar2);
    *(undefined4 *)(param_1 + 0x290) = uVar1;
  }
  recover_dnd_mode(&pbStack_1c);
  FUN_0c0761d8(auStack_28);
  return;
}


