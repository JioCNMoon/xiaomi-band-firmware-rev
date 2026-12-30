// FUN_0c196ad0 @ 0xc196ad0  (thumb)

void FUN_0c196ad0(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int iVar3;
  
  iVar3 = unaff_r4 * 0x1000;
  FUN_0c06b0e8(6,0x2c673e35,0x2c670e35,0x2c6730f8);
  *(undefined **)(iVar3 + 0x14) = &UNK_0c215d2d;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  pcVar2 = *(code **)(iVar3 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x18) >> 1;
  if (*(int *)(iVar3 + 0x18) << 0x1f < 0) {
    pcVar2 = *(code **)(pcVar2 + *(int *)(iVar3 + iVar1));
  }
  (*pcVar2)(iVar3 + iVar1);
  return;
}


