// FUN_0c89f56c @ 0xc89f56c  (thumb)

void FUN_0c89f56c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar8;
  float in_s12;
  float fVar9;
  float fVar10;
  
  fVar10 = *(float *)(unaff_r10 + 0x24);
  fVar9 = *(float *)(unaff_r10 + 0x1c);
  uVar6 = *(undefined4 *)(unaff_r5 + 0x28);
  uVar2 = *(undefined4 *)(unaff_r9 + 0x10);
  *(int *)(unaff_r7 + 0x1c) = (int)(*(float *)(unaff_r6 + 0x88) - in_s12);
  *(int *)(unaff_r7 + 0x18) = (int)fVar9;
  *(int *)(unaff_r7 + 0x20) = (int)(fVar10 - in_s12);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
  func_0x0c4c8350(uVar2,unaff_r7 + 0xb4,unaff_r7 + 0x18);
  if (*(char *)(unaff_r4 + 0x294) != '\0') {
    iVar3 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 8) >> 2;
    iVar4 = (*(int *)(unaff_r4 + 0x268) - *(int *)(unaff_r4 + 0x264)) + 1;
    if (iVar3 <= iVar4) {
      iVar4 = iVar3;
    }
    if (*(int *)(unaff_r9 + 0xc) + 1 == iVar4) {
      func_0x0c4c8268(unaff_r7 + 0xb4);
      uVar5 = (uint)*(byte *)(unaff_r4 + 0x294);
      bVar8 = uVar5 == 2;
      if (bVar8) {
        uVar5 = 0x7fff;
      }
      if (bVar8) {
        *(uint *)(unaff_r7 + 0xd0) = uVar5;
      }
      uVar1 = *(undefined1 *)(unaff_r4 + 0x29c);
      *(undefined2 *)(unaff_r7 + 0xd5) = *(undefined2 *)(unaff_r4 + 0x29a);
      *(undefined1 *)(unaff_r7 + 0xd7) = uVar1;
      uVar1 = *(undefined1 *)(unaff_r4 + 0x29f);
      *(undefined2 *)(unaff_r7 + 0x140) = *(undefined2 *)(unaff_r4 + 0x29d);
      *(undefined1 *)(unaff_r7 + 0x142) = uVar1;
      *(uint *)(unaff_r7 + 0x144) = (uint)*(ushort *)(unaff_r4 + 0x298);
      iVar7 = *(int *)(unaff_r8 + 0x14);
      iVar3 = *(int *)(unaff_r8 + 0xc);
      uVar5 = (uint)(*(ushort *)(unaff_r4 + 0x296) >> 1);
      iVar4 = (*(int *)(unaff_r8 + 8) + *(int *)(unaff_r8 + 0x10)) / 2;
      *(uint *)(unaff_r7 + 0x30) = uVar5 + iVar4;
      iVar3 = (iVar3 + iVar7) / 2;
      *(uint *)(unaff_r7 + 0x34) = uVar5 + iVar3;
      *(uint *)(unaff_r7 + 0x28) = iVar4 - uVar5;
      *(uint *)(unaff_r7 + 0x2c) = iVar3 - uVar5;
      func_0x0c4c8350(*(undefined4 *)(unaff_r9 + 0x10),unaff_r7 + 0xb4,unaff_r7 + 0x28);
    }
  }
  return;
}


