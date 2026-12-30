// FUN_0c394d98 @ 0xc394d98  (thumb)

void FUN_0c394d98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  char in_ZR;
  
  if ((in_ZR == '\0') && (*(short *)(param_2 + 0x1e) == 4)) {
    textDecoration(unaff_r7 + 0x44,param_2 + 0x10);
    for (iVar1 = thumbColor(*(undefined4 *)(unaff_r7 + 0x44));
        iVar2 = totalAngle(*(undefined4 *)(unaff_r7 + 0x44)), iVar1 != iVar2; iVar1 = iVar1 + 0x10)
    {
      FUN_0c394a30();
    }
  }
  return;
}


