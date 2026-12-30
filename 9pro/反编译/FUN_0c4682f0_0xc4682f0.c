// FUN_0c4682f0 @ 0xc4682f0  (thumb)

void FUN_0c4682f0(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  ushort *puVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar8;
  
  *(undefined1 *)(unaff_r5 + 7) = param_2;
  *(undefined1 *)(unaff_r5 + 8) = param_2;
  *(undefined1 *)(unaff_r5 + 9) = param_2;
  *(undefined1 *)(unaff_r5 + 10) = param_2;
  *(undefined1 *)(unaff_r5 + 0xb) = param_2;
  *(undefined1 *)(unaff_r5 + 0xc) = param_2;
  *(undefined1 *)(unaff_r5 + 0xd) = param_2;
  *(undefined1 *)(unaff_r5 + 0xe) = param_2;
  *(undefined1 *)(unaff_r5 + 0xf) = param_2;
  *(undefined1 *)(unaff_r5 + 0x12) = param_2;
  *(undefined1 *)(unaff_r5 + 0x13) = param_2;
  piVar7 = *(int **)(unaff_r4 + 0x34);
  uVar2 = *(ushort *)((int)piVar7 + 0x12);
  puVar6 = *(ushort **)((int)piVar7 + 0x16);
  if (uVar2 == 0) {
    *piVar7 = unaff_r6;
    piVar7[1] = unaff_r9;
    *puVar6 = uVar2;
  }
  else {
    uVar8 = unaff_r6 - piVar7[2];
    iVar5 = (int)uVar8 >> 0x1f;
    if ((int)(iVar5 + (uint)(0xffff7fff < uVar8)) < 0 !=
        (SCARRY4(iVar5,0) != SCARRY4(iVar5,(uint)(0xffff7fff < uVar8)))) {
      iVar5 = -1;
      uVar8 = 0xffff8000;
    }
    if ((int)(uint)(uVar8 < 0x8000) <= iVar5) {
      uVar8 = 0x7fff;
    }
    puVar6[(uint)uVar2 * 3] = (ushort)uVar8;
  }
  piVar7[3] = unaff_r9;
  piVar7[2] = unaff_r6;
  puVar6[(uint)*(ushort *)((int)piVar7 + 0x12) * 3 + 2] = (ushort)unaff_r7;
  puVar6[(uint)*(ushort *)((int)piVar7 + 0x12) * 3 + 1] = (ushort)((uint)unaff_r7 >> 0x10);
  sVar4 = *(short *)((int)piVar7 + 0x12);
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 != 0) {
    iVar5 = 0;
    do {
      iVar3 = iVar5 + (uint)(ushort)((ushort)bVar1 * sVar4);
      *(short *)(*(int *)((int)piVar7 + 0x1a) + iVar3 * 4 + 2) =
           (short)*(undefined4 *)(unaff_r8 + (short)iVar5 * 4);
      *(short *)(*(int *)((int)piVar7 + 0x1a) + iVar3 * 4) =
           (short)((uint)*(undefined4 *)(unaff_r8 + (short)iVar5 * 4) >> 0x10);
      iVar5 = (int)(char)((char)iVar5 + '\x01');
    } while (iVar5 < (int)(uint)*(byte *)(unaff_r4 + 2));
    sVar4 = *(short *)((int)piVar7 + 0x12);
  }
  *(short *)((int)piVar7 + 0x12) = sVar4 + 1;
  return;
}


