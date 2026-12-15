// FUN_0c8bd49e @ 0xc8bd49e  (thumb)

void FUN_0c8bd49e(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  
  uVar1 = (uint)bRam20117130;
  *(undefined1 *)(unaff_r4 + 8) = 0;
  uVar2 = FUN_0c8bda80(0x2728);
  *(undefined1 *)(unaff_r4 + 9) = uVar2;
  iVar3 = FUN_0c8b91b8((float)uVar1,0);
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r4 + 10) = 0;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    return;
  }
  *(float *)(unaff_r4 + 4) = (float)uVar1;
  *(undefined1 *)(unaff_r4 + 10) = 1;
  return;
}


