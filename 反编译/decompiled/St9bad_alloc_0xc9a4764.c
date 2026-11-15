/* St9bad_alloc @ 0xc9a4764 */

void St9bad_alloc(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  
  do {
    uVar1 = uRam0c9a47b0;
    if (*param_2 == unaff_r4) {
      *(int **)(unaff_r7 + 4) = param_2;
      func_0x0ca0069c(uVar1);
      func_0x0ca00924(*(undefined4 *)(unaff_r7 + 4));
      break;
    }
    param_2 = (int *)func_0x0ca0100c();
  } while (param_2 != (int *)0x0);
  iVar3 = func_0x0ca0049c(uRam0c9a47b0);
  piVar2 = piRam0c9a47b4;
  if (iVar3 == 0) {
    if (*piRam0c9a47b4 != 0) {
      func_0x0ca009e4();
      *piVar2 = 0;
    }
  }
  func_0x0ca0086c(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  return;
}

