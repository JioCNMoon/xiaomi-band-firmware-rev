// FUN_0c31380c @ 0xc31380c  (thumb)

void FUN_0c31380c(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  while (in_r3 = *(int *)(in_r3 + -8), in_r3 != 0) {
    *(byte *)(in_r3 + 1) = *(byte *)(in_r3 + 1) & 0xfb;
  }
  if ((((*(ushort *)(unaff_r6 + 0x14) & 0xfc00) == 0xfc00) && (unaff_r9 == 0x41)) &&
     (*(char *)(unaff_r5 + 0x149) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x149) = 1;
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0x17) << 0x1d) < 0) {
    FUN_0c070790();
  }
  else {
    FUN_0c30fba8();
  }
  FUN_0c312884();
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    if (*(int *)(unaff_r6 + 8) != 0) {
      for (iVar2 = *(int *)(unaff_r5 + 0x48); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        if (*(int *)(unaff_r6 + 8) == *(int *)(iVar2 + 8)) {
          *(int *)(iVar2 + 0xc) = *(int *)(unaff_r6 + 0xc);
          goto LAB_0c313570;
        }
      }
    }
    uVar1 = FUN_0c30f2d0();
    (**(code **)(unaff_r6 + 0xc))
              (0,*(undefined4 *)(unaff_r6 + 8),uVar1,*(undefined2 *)(unaff_r7 + 6));
  }
LAB_0c313570:
  FUN_0c070790(*(undefined4 *)(unaff_r6 + 4));
  FUN_0c070790(unaff_r6 + -8);
  return;
}


