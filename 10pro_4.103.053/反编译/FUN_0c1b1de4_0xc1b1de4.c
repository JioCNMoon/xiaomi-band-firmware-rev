// FUN_0c1b1de4 @ 0xc1b1de4  (thumb)

void FUN_0c1b1de4(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (*(int *)(param_2 + 0x14) != 0) {
    FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x10),0x18 << (uint)*(byte *)(param_2 + 7));
  }
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = (uint)*(char *)(param_2 + 5);
  if (((int)uVar2 < 0) && (uVar2 = uVar1 - 1, (uVar2 & uVar1) != 0)) {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    uVar1 = (uVar1 | uVar1 >> 0x10) + 1;
  }
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0xc),uVar1 << 4);
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  (*(code *)*puVar3)(puVar3[1],param_2,0x20,0,uVar2,unaff_r4,unaff_r5);
  puVar3[3] = puVar3[3] + -0x20;
  return;
}


