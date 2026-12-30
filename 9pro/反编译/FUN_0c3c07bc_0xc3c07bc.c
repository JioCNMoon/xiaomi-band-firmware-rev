// FUN_0c3c07bc @ 0xc3c07bc  (thumb)

void FUN_0c3c07bc(undefined4 param_1,short param_2,int param_3,short param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int unaff_r4;
  short unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  
  iVar3 = param_3 / 5;
  iVar4 = (int)(short)(unaff_r5 - (short)(((short)((param_4 + 1) - param_2) - param_3) / 2));
  if (iVar3 < iVar4) {
    iVar3 = 8;
  }
  else {
    iVar3 = (uint)(iVar4 + iVar3 < 0 != SBORROW4(iVar4,-iVar3)) << 2;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined1 *)(unaff_r7 + 0x1c) = 1;
  if ((0x104U >> iVar3 & 1) == 0) {
    if ((-1 < (int)((0x12U >> iVar3) << 0x1f)) || (iVar3 = FUN_0c3bec22(), iVar3 == -1))
    goto LAB_0c3c0704;
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 4;
    FUN_0c3bfe44();
    bVar1 = *(byte *)(unaff_r4 + 0x69);
  }
  else {
    iVar3 = FUN_0c3bebf8();
    if (iVar3 == -1) goto LAB_0c3c0704;
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 4;
    FUN_0c3bfd68();
    bVar1 = *(byte *)(unaff_r4 + 0x69);
  }
  *(byte *)(unaff_r4 + 0x69) = bVar1 & 0xfb;
  FUN_0c3ddc68(unaff_r7 + 0x1c);
LAB_0c3c0704:
  iVar3 = *(int *)(unaff_r6 + 0x10);
  if (iVar3 != 0) {
    iVar4 = (int)*(short *)(iVar3 + 0x14);
    if (iVar4 < 0) {
      iVar4 = (int)(short)(*(short *)(iVar3 + 0x14) + -1);
    }
    if (0 < iVar4) {
      iVar4 = (int)(short)((short)iVar4 + 1);
    }
    *(short *)(iVar3 + 0x14) = (short)(iVar4 / 2);
    iVar4 = (int)*(short *)(iVar3 + 0x16);
    if (iVar4 < 0) {
      iVar4 = (int)(short)(*(short *)(iVar3 + 0x16) + -1);
    }
    if (0 < iVar4) {
      iVar4 = (int)(short)((short)iVar4 + 1);
    }
    uVar2 = (undefined2)((uint)((iVar4 - (iVar4 >> 0x1f)) * 0x8000) >> 0x10);
    *(undefined2 *)(iVar3 + 0x16) = uVar2;
    if ((*(char *)(unaff_r4 + 0x5a) == '\0') &&
       ((int)((uint)*(byte *)(unaff_r4 + 0x69) << 0x1e) < 0)) {
      *(undefined2 *)(iVar3 + 0x14) = uVar2;
      *(undefined2 *)(iVar3 + 0x16) = 0;
      *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar3 + 0x1a);
      *(undefined2 *)(iVar3 + 0x1a) = 0;
    }
  }
  return;
}


