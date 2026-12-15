// FUN_0c9fd620 @ 0xc9fd620  (thumb)

int FUN_0c9fd620(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf7eb4,0x2eb,0);
  }
  else {
    unaff_r4 = FUN_0ca58054(0x90);
    if (unaff_r4 == 0) {
      return 0;
    }
    unaff_r8 = unaff_r4 + 0x78;
    FUN_0ca42574(unaff_r8);
    *(int *)(unaff_r4 + 0x88) = param_2;
    iVar1 = FUN_0ca4e89c(param_1);
    *(int *)(unaff_r4 + 0x74) = iVar1;
    if (iVar1 == 0) goto LAB_0c9fd6b8;
    iVar1 = FUN_0c9ffbfc(param_1,0x2ce25e5c,0x1b6,unaff_r4);
    if (-1 < iVar1) {
      if (*(char *)(unaff_r4 + 0x70) == '\0') {
        *(undefined4 *)(unaff_r4 + 0x10) = 0xc9fd225;
        piVar3 = *(int **)(unaff_r4 + 0x88);
        FUN_0c9f3e00(0,unaff_r4);
        *(undefined1 *)(unaff_r4 + 0x70) = 1;
        puVar2 = (undefined4 *)*piVar3;
        if ((code *)puVar2[4] != (code *)0x0) {
          (*(code *)puVar2[4])(piVar3,240000);
          puVar2 = (undefined4 *)*piVar3;
        }
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(piVar3);
          return unaff_r4;
        }
      }
      return unaff_r4;
    }
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r4 + 0x74));
LAB_0c9fd6b8:
  FUN_0ca67c64(unaff_r8);
  FUN_0ca57f88(unaff_r4);
  return 0;
}


