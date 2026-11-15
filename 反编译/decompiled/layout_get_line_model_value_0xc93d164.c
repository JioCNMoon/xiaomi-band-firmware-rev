/* layout_get_line_model_value @ 0xc93d164 */

void layout_get_line_model_value(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  
code_r0x0c93d164:
  iVar4 = (**(code **)(*param_1 + 8))();
  if (iVar4 == 0x3f) {
    func_0x0ca0073c(*(undefined4 *)(*unaff_r7 + 0x14),unaff_r9);
    return;
  }
  do {
    do {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r7[1] == unaff_r9) {
        return;
      }
      uVar1 = func_0x0c8ce024();
      uVar1 = func_0x0ca002b4(uVar1,unaff_r9);
      iVar4 = func_0x0ca0140c();
    } while (iVar4 == 0);
    iVar5 = 0;
    do {
      iVar2 = func_0x0ca00d54(uVar1,iVar5);
      iVar3 = func_0x0ca010cc();
      iVar5 = iVar5 + 1;
      if (unaff_r8 == iVar3) {
        param_1 = *(int **)(iVar2 + 4);
        if (param_1 != (int *)0x0) goto code_r0x0c93d164;
        break;
      }
    } while (iVar4 != iVar5);
  } while( true );
}

