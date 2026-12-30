// FUN_0c33687c @ 0xc33687c  (thumb)

void FUN_0c33687c(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar5;
  
  *param_1 = *(undefined4 *)(unaff_r7 + 0xc);
  bVar1 = *(byte *)(unaff_r9 + 3);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  *(byte *)(param_1 + 1) = bVar1;
  uVar3 = (ushort)*(undefined4 *)(unaff_r7 + 4);
  if (iVar4 == 3) {
    uVar3 = (ushort)*(byte *)(unaff_r9 + 4);
  }
  *(char *)((int)param_1 + 5) = (char)uVar3;
  bVar5 = (int)((uint)bVar1 << 0x1e) < 0;
  if (bVar5) {
    uVar3 = *(ushort *)((int)unaff_r5 + 10);
  }
  iVar4 = *(int *)(unaff_r7 + 0x14);
  if (bVar5) {
    uVar3 = uVar3 | 0x20;
  }
  if (bVar5) {
    *(ushort *)((int)unaff_r5 + 10) = uVar3;
  }
  if (iVar4 == 0) {
    *(ushort *)((int)unaff_r5 + 10) = *(ushort *)((int)unaff_r5 + 10) | 4;
  }
  else {
    *(ushort *)((int)unaff_r5 + 10) = *(ushort *)((int)unaff_r5 + 10) | 0x18;
    FUN_0c331c72();
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    uVar2 = 10;
  }
  else {
    uVar2 = 9;
  }
  FUN_0c331300(*unaff_r5,uVar2);
  if (((*(uint *)(unaff_r7 + 8) & 0x1e) != 0x1e) &&
     ((*(ushort *)((int)unaff_r5 + 10) & 0x1e) == 0x1e)) {
    FUN_0c336430();
    FUN_0c331798();
  }
  if (unaff_r8 != 0) {
    FUN_0c331f98();
  }
  FUN_0c070790();
  return;
}


