// FUN_0c617d60 @ 0xc617d60  (thumb)

void FUN_0c617d60(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x200);
  uVar2 = (uint)*(byte *)(param_1 + 0x1f1);
  FUN_0ca4ef40(6,0,0x2cc4b068,0x2cc4a27c,0x2cdc67c8,uVar2,uVar1);
  if (*(char *)(param_1 + 0x1f1) == '\x01') {
    *(undefined1 *)(param_1 + 0x1f1) = 5;
    auStack_19[0] = 5;
    FUN_0ca4ef40(6,0,0x2cc4b0a4,0x2cc4a27c,0x2cdc67c8,uVar2,uVar1);
    if (iRam201057e0 != 0) {
      FUN_0c5f5820(iRam201057e0,1,auStack_19);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c,0x2cdc6858,uVar2,uVar1);
      FUN_0c9862c8(*(undefined4 *)(param_1 + 0xb4),1,0);
      return;
    }
  }
  return;
}


