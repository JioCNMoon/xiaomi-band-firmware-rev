// FUN_0c898a60 @ 0xc898a60  (thumb)

undefined4 FUN_0c898a60(int param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  
  pcVar2 = *(code **)(unaff_r4 + 0xc);
  iVar1 = *(int *)(unaff_r4 + 0x10) >> 1;
  if (*(int *)(unaff_r4 + 0x10) << 0x1f < 0) {
    pcVar2 = *(code **)(pcVar2 + *(int *)(param_1 + iVar1));
  }
  (*pcVar2)(param_1 + iVar1);
  return 0;
}


