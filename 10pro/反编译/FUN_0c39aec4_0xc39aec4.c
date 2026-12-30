// FUN_0c39aec4 @ 0xc39aec4  (thumb)

void FUN_0c39aec4(int param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 uStack_20;
  
  if (*(char *)(param_1 + 0x1e) != '\x1d') {
    return;
  }
  uVar2 = FUN_0c31afe0(0x2cb77874,0x1e);
  uVar4 = (uint)uVar2;
  *(ushort *)(param_1 + 0x142) = uVar2;
  FUN_0c130d20(6,0x2cb77920,0x2cb777d8,*(undefined1 *)(param_1 + 0x12e),
               *(undefined1 *)(param_1 + 0x12f),uVar4);
  if (((*(char *)(param_1 + 0x12e) == '\0') &&
      (uVar5 = (uint)*(byte *)(param_1 + 0x12f), uVar5 == 0)) && (*(short *)(param_1 + 0x142) != 0))
  {
    uStack_38 = uVar5;
    uStack_34 = uVar5;
    uStack_30 = uVar5;
    uStack_2c = uVar5;
    FUN_0c141fe0(0,&uStack_38);
    uVar1 = uStack_38;
    uVar3 = *(undefined4 *)(param_1 + 0x144);
    FUN_0c130d20(6,0x2cb77944,0x2cb777d8,uStack_38,uVar3,uVar4);
    if ((uint)*(ushort *)(param_1 + 0x142) <= (uVar1 - *(int *)(param_1 + 0x144)) / 0x3c) {
      *(uint *)(param_1 + 0x144) = uVar1;
      func_0x0c4c8980(&uStack_38,0,0x20);
      uStack_20 = *(undefined1 *)(param_1 + 0x12e);
      uStack_38 = CONCAT31(uStack_38._1_3_,10);
      uStack_48 = uVar5;
      uStack_44 = uVar5;
      uStack_40 = uVar5;
      uStack_3c = uVar5;
      FUN_0c141fe0(0,&uStack_48);
      uStack_2c = CONCAT31(uStack_2c._1_3_,3);
      uStack_30 = uStack_48;
      FUN_0c130d20(6,0x2cb77964,0x2cb777d8,3,uVar3);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0xf4),&uStack_38,uRam2cd46490);
    }
  }
  return;
}


