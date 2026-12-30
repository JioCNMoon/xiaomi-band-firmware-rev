// FUN_0c0de1dc @ 0xc0de1dc  (thumb)

int FUN_0c0de1dc(void)

{
  int *unaff_r4;
  int *unaff_r5;
  uint uVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  int unaff_r11;
  
  (**(code **)*unaff_r5)();
  unaff_r4[7] = unaff_r11;
  if (unaff_r4[8] == 0) {
    if (*(int *)(unaff_r7 + 0x40) == 0) {
      *(undefined4 *)(*unaff_r5 + 0x14) = 0x16;
      (**(code **)*unaff_r5)();
      goto LAB_0c0de222;
    }
  }
  else {
    iVar2 = unaff_r4[6];
    iVar3 = unaff_r4[2];
    for (uVar1 = unaff_r8 - iVar2; uVar1 < (uint)(unaff_r11 - iVar2); uVar1 = uVar1 + 1) {
      FUN_0c066740(*(undefined4 *)(*unaff_r4 + uVar1 * 4),iVar3);
    }
    if (*(int *)(unaff_r7 + 0x40) == 0) goto LAB_0c0de222;
  }
  unaff_r4[9] = 1;
LAB_0c0de222:
  return *unaff_r4 + (unaff_r8 - unaff_r4[6]) * 4;
}


