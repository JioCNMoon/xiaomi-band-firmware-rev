// FUN_0c3bc6d0 @ 0xc3bc6d0  (thumb)

void FUN_0c3bc6d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  
  iVar5 = unaff_r4[2];
  if (iVar5 == 0) {
    FUN_0c130d20(7,0x2cb7aac8,0x2cb79628);
    return;
  }
  if ((*(char *)(unaff_r5 + 0xbf) != '\0') && (iVar5 != *(int *)(unaff_r5 + 200))) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 1;
    uVar1 = FUN_0c67e7f8(param_1,param_2,1000000,0);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    *(int *)(unaff_r7 + 8) = iVar5;
    FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0xb0),unaff_r7 + 4,uRam2cd46480);
    bVar3 = *(byte *)(unaff_r7 + 8);
    if (bVar3 != 0) {
      uVar4 = *(int *)(unaff_r5 + 0x88) + (uint)bVar3;
      uVar2 = *(int *)(unaff_r5 + 0x8c) + 1;
      *(uint *)(unaff_r5 + 0x88) = uVar4;
      *(uint *)(unaff_r5 + 0x8c) = uVar2;
      *(byte *)(unaff_r5 + 0x42) = bVar3;
      *(char *)(unaff_r5 + 0x4e) = (char)(uVar4 / uVar2);
      FUN_0c130d20(6,0x2cb7aaa0,0x2cb79628);
    }
    iVar5 = unaff_r4[2];
    *(int *)(unaff_r5 + 200) = iVar5;
  }
  *(char *)(unaff_r5 + 0x22) = (char)iVar5;
  bVar3 = *(byte *)(unaff_r4 + 2);
  if (*(byte *)(unaff_r5 + 0x4c) < bVar3) {
    *(byte *)(unaff_r5 + 0x4c) = bVar3;
    uVar1 = FUN_0c67e7f8(*unaff_r4,unaff_r4[1],1000000,0);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
    FUN_0c130d20(6,0x2cb7aae0,0x2cb79628,bVar3);
    bVar3 = *(byte *)(unaff_r4 + 2);
    if (*(byte *)(unaff_r5 + 0x4d) <= bVar3) goto LAB_0c3bc6fa;
  }
  else if (*(byte *)(unaff_r5 + 0x4d) <= bVar3) goto LAB_0c3bc6fa;
  *(byte *)(unaff_r5 + 0x4d) = bVar3;
  uVar1 = FUN_0c67e7f8(*unaff_r4,unaff_r4[1],1000000,0);
  *(undefined4 *)(unaff_r5 + 0x48) = uVar1;
  FUN_0c130d20(6,0x2cb7aafc,0x2cb79628,bVar3);
  bVar3 = *(byte *)(unaff_r4 + 2);
LAB_0c3bc6fa:
  *(byte *)(unaff_r5 + 0xcc) = bVar3;
  return;
}


