/* layout_set_focus @ 0xc93d138 */

void layout_set_focus(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  
  do {
    iVar2 = func_0x0ca0140c();
    if (iVar2 != 0) {
      iVar5 = 0;
      do {
        iVar3 = func_0x0ca00d54(unaff_r6,iVar5);
        iVar4 = func_0x0ca010cc();
        iVar5 = iVar5 + 1;
        if (unaff_r8 == iVar4) {
          if ((*(int **)(iVar3 + 4) != (int *)0x0) &&
             (iVar2 = (**(code **)(**(int **)(iVar3 + 4) + 8))(), iVar2 == 0x3f)) {
            func_0x0ca0073c(*(undefined4 *)(*unaff_r7 + 0x14),unaff_r9);
            return;
          }
          break;
        }
      } while (iVar2 != iVar5);
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r7[1] == unaff_r9) {
      return;
    }
    uVar1 = func_0x0c8ce024();
    unaff_r6 = func_0x0ca002b4(uVar1,unaff_r9);
  } while( true );
}

