// FUN_0c233852 @ 0xc233852  (thumb)

void FUN_0c233852(undefined4 param_1,ushort param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  byte *pbVar9;
  int in_lr;
  
  uVar6 = (uint)param_2;
  uVar8 = param_4 + 4;
  pbVar9 = (byte *)0x2ccf5858;
  uVar4 = 0x10;
  *(uint *)(unaff_r5 + 0x6bc) = uVar8;
  while( true ) {
    uVar1 = *(ushort *)(unaff_r4 + uVar4 * 4 + 0xa7e);
    uVar3 = (ushort)uVar6 | uVar1 << (uVar8 & 0xff);
    uVar6 = (uint)uVar3;
    *(ushort *)(unaff_r5 + 0x6b8) = uVar3;
    if ((int)uVar8 < 0xe) {
      *(uint *)(unaff_r5 + 0x6bc) = uVar8 + 3;
      uVar8 = uVar8 + 3;
    }
    else {
      iVar7 = *(int *)(unaff_r4 + 0x14);
      *(int *)(unaff_r4 + 0x14) = iVar7 + 1;
      *(char *)(*(int *)(unaff_r4 + 8) + iVar7) = (char)uVar3;
      iVar7 = *(int *)(unaff_r4 + 0x14);
      uVar2 = *(undefined2 *)(unaff_r5 + 0x6b8);
      *(int *)(unaff_r4 + 0x14) = iVar7 + 1;
      *(char *)(*(int *)(unaff_r4 + 8) + iVar7) = (char)((ushort)uVar2 >> 8);
      uVar4 = (int)(uint)uVar1 >> (0x10U - *(int *)(unaff_r5 + 0x6bc) & 0xff);
      uVar6 = uVar4 & 0xffff;
      uVar8 = *(int *)(unaff_r5 + 0x6bc) - 0xd;
      *(short *)(unaff_r5 + 0x6b8) = (short)uVar4;
      *(uint *)(unaff_r5 + 0x6bc) = uVar8;
    }
    if ((byte *)(in_lr + 0x2ccf5858) == pbVar9) break;
    pbVar9 = pbVar9 + 1;
    uVar4 = (uint)*pbVar9;
  }
  uVar5 = FUN_0c232050();
  uVar5 = FUN_0c232050(uVar5,unaff_r4 + 0x988);
  FUN_0c232474(uVar5,unaff_r4 + 0x94,unaff_r4 + 0x988);
  iVar7 = unaff_r4;
  do {
    *(undefined2 *)(iVar7 + 0x94) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != unaff_r4 + 0x478);
  iVar7 = unaff_r4;
  do {
    *(undefined2 *)(iVar7 + 0x988) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != unaff_r4 + 0x78);
  iVar7 = unaff_r4;
  do {
    *(undefined2 *)(iVar7 + 0xa7c) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != unaff_r4 + 0x4c);
  *(undefined2 *)(unaff_r4 + 0x494) = 1;
  *(undefined4 *)(unaff_r4 + 0x16a8) = 0;
  *(undefined4 *)(unaff_r4 + 0x16ac) = 0;
  *(undefined4 *)(unaff_r5 + 0x6b0) = 0;
  *(undefined4 *)(unaff_r5 + 0x6a0) = 0;
  if (unaff_r6 != 0) {
    if (*(int *)(unaff_r5 + 0x6bc) < 9) {
      if (0 < *(int *)(unaff_r5 + 0x6bc)) {
        iVar7 = *(int *)(unaff_r4 + 0x14);
        uVar2 = *(undefined2 *)(unaff_r5 + 0x6b8);
        *(int *)(unaff_r4 + 0x14) = iVar7 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar7) = (char)uVar2;
      }
    }
    else {
      iVar7 = *(int *)(unaff_r4 + 0x14);
      uVar2 = *(undefined2 *)(unaff_r5 + 0x6b8);
      *(int *)(unaff_r4 + 0x14) = iVar7 + 1;
      *(char *)(*(int *)(unaff_r4 + 8) + iVar7) = (char)uVar2;
      uVar2 = *(undefined2 *)(unaff_r5 + 0x6b8);
      iVar7 = *(int *)(unaff_r4 + 0x14);
      *(int *)(unaff_r4 + 0x14) = iVar7 + 1;
      *(char *)(*(int *)(unaff_r4 + 8) + iVar7) = (char)((ushort)uVar2 >> 8);
    }
    *(undefined2 *)(unaff_r5 + 0x6b8) = 0;
    *(undefined4 *)(unaff_r5 + 0x6bc) = 0;
    return;
  }
  return;
}


