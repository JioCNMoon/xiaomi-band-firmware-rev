// FUN_0c6e4a58 @ 0xc6e4a58  (thumb)

void FUN_0c6e4a58(uint param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar4;
  uint unaff_r7;
  bool bVar5;
  undefined4 unaff_s16;
  
  *(undefined2 *)(unaff_r4 + 0x80) = param_3;
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r4 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(unaff_r4 + 0x54);
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  iVar1 = *(int *)(unaff_r4 + 0x28);
  bVar5 = iVar2 < 0;
  if (bVar5) {
    iVar2 = 0;
  }
  if (bVar5) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  iVar3 = iVar2;
  if (iVar2 < iVar1) {
    iVar3 = iVar1;
  }
  if (iVar2 < iVar1) {
    *(int *)(unaff_r4 + 0x1c) = iVar1;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (param_4 == 2) {
    iVar3 = iVar3 << 1;
    iVar1 = iVar1 << 1;
    param_1 = param_1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar3;
  *(int *)(unaff_r5 + 8) = iVar1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar4;
  *(uint *)(unaff_r5 + 0x10) = param_1;
  if (unaff_r7 < param_1) {
    *(uint *)(unaff_r4 + 0x34) = param_1;
  }
  *unaff_r5 = (char)param_4;
  return;
}


