// FUN_0c3bc788 @ 0xc3bc788  (thumb)

void FUN_0c3bc788(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0xb0),unaff_r7 + 4,*(undefined2 *)(param_4 + 4));
  bVar2 = *(byte *)(unaff_r7 + 8);
  if (bVar2 != 0) {
    uVar3 = *(int *)(unaff_r5 + 0x88) + (uint)bVar2;
    uVar1 = *(int *)(unaff_r5 + 0x8c) + 1;
    *(uint *)(unaff_r5 + 0x88) = uVar3;
    *(uint *)(unaff_r5 + 0x8c) = uVar1;
    *(byte *)(unaff_r5 + 0x42) = bVar2;
    *(char *)(unaff_r5 + 0x4e) = (char)(uVar3 / uVar1);
    FUN_0c130d20(6,0x2cb7aaa0,0x2cb79628);
  }
  uVar4 = unaff_r4[2];
  *(undefined4 *)(unaff_r5 + 200) = uVar4;
  *(char *)(unaff_r5 + 0x22) = (char)uVar4;
  bVar2 = *(byte *)(unaff_r4 + 2);
  if (*(byte *)(unaff_r5 + 0x4c) < bVar2) {
    *(byte *)(unaff_r5 + 0x4c) = bVar2;
    uVar4 = FUN_0c67e7f8(*unaff_r4,unaff_r4[1],1000000,0);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar4;
    FUN_0c130d20(6,0x2cb7aae0,0x2cb79628,bVar2);
    bVar2 = *(byte *)(unaff_r4 + 2);
    if (*(byte *)(unaff_r5 + 0x4d) <= bVar2) goto LAB_0c3bc6fa;
  }
  else if (*(byte *)(unaff_r5 + 0x4d) <= bVar2) goto LAB_0c3bc6fa;
  *(byte *)(unaff_r5 + 0x4d) = bVar2;
  uVar4 = FUN_0c67e7f8(*unaff_r4,unaff_r4[1],1000000,0);
  *(undefined4 *)(unaff_r5 + 0x48) = uVar4;
  FUN_0c130d20(6,0x2cb7aafc,0x2cb79628,bVar2);
  bVar2 = *(byte *)(unaff_r4 + 2);
LAB_0c3bc6fa:
  *(byte *)(unaff_r5 + 0xcc) = bVar2;
  return;
}


