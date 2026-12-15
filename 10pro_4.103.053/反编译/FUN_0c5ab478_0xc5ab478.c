// FUN_0c5ab478 @ 0xc5ab478  (thumb)

void FUN_0c5ab478(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((*(char *)(*(int *)(param_1 + 4) + 0x5fa) != '\0') &&
     (*(short *)(*(int *)(param_1 + 0xc) + 8) == 0xd0)) {
    uVar1 = (uint)(byte)(*(char *)(param_2 + 0x1a) - 1);
    uStack_14 = uRam2cdbead0;
    uStack_18 = uRam2cdbeacc;
    uStack_1c = uRam2cdbeac8;
    uStack_20 = uRam2cdbeac4;
    if (uVar1 < 8) {
      *(uint *)(*(int *)(param_1 + 4) + 0x600) = (uint)*(ushort *)((int)&uStack_20 + uVar1 * 2);
      FUN_0ca4ef40(6,0,0x2cc37a84,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 4) + 0x600));
    }
  }
  return;
}


