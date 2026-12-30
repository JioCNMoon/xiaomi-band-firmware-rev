// FUN_0c29fe58 @ 0xc29fe58  (thumb)

void FUN_0c29fe58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  bool bVar4;
  
  *(undefined4 *)(unaff_r4 + 0x14) = param_4;
  iVar1 = FUN_0c486984(unaff_r6 - unaff_r7[8],
                       (unaff_r8 - unaff_r7[9]) - (uint)(unaff_r6 < (uint)unaff_r7[8]),param_3,0);
  iVar3 = *unaff_r7;
  bVar4 = iVar3 == unaff_r7[2];
  if (bVar4) {
    iVar3 = 2;
  }
  uVar2 = (undefined1)iVar3;
  if (!bVar4) {
    uVar2 = 3;
  }
  *(undefined1 *)(unaff_r4 + 0x1c) = uVar2;
  *(int *)(unaff_r4 + 0x18) = iVar1 + 1;
  *(undefined1 *)(unaff_r4 + 0x1d) = 0;
  return;
}


