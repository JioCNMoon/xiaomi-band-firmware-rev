// FUN_0c3134f4 @ 0xc3134f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c313516) */
/* WARNING: Removing unreachable block (ram,0x0c31351c) */

void FUN_0c3134f4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c30f2d0();
  if ((int)((uint)*(byte *)(unaff_r6 + 0x17) << 0x1d) < 0) {
    FUN_0c070790(uVar1);
  }
  else {
    FUN_0c30fba8();
  }
  if (unaff_r4 != 0x104) {
    FUN_0c312884();
  }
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


