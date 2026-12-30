// FUN_0c37d120 @ 0xc37d120  (thumb)

void FUN_0c37d120(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  FUN_0c3b3e60();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar3 = unaff_r4 + 0xd9;
  }
  *unaff_r6 = iVar3;
  return;
}


