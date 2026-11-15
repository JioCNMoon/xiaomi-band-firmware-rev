// update_row_from_list @ 0xc13dbc2  (thumb)

int update_row_from_list(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int iVar8;
  int unaff_r11;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar9;
  
  if (in_CY && !in_ZR) {
    piVar7 = (int *)((int)unaff_r7 + 0x147U & 0xfffffff8);
    iVar4 = *piVar7;
    iVar8 = piVar7[1];
    FUN_0c13665c(unaff_r7 + 4,0x100,0x2c6578a8);
    uVar9 = FUN_0c138714();
    piVar7 = (int *)(uint)(iVar8 == 0 && iVar4 == 0);
    unaff_r6 = (int *)0x0;
    piVar2 = unaff_r7 + 4;
    iVar4 = 0;
  }
  else {
    piVar2 = (int *)unaff_r7[0x50];
    if (unaff_r8 < 20000) {
      if (piVar2 == (int *)0x0) goto LAB_0c13dbd2;
      if (param_2 == 0) {
        piVar5 = (int *)0x1;
        piVar2 = (int *)0x2c657894;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0x0;
        piVar5 = (int *)0x0;
      }
    }
    else if (piVar2 == (int *)0x0) {
LAB_0c13dbd2:
      piVar7 = (int *)0x1;
      piVar5 = piVar2;
      unaff_r6 = piVar2;
    }
    else {
      piVar7 = (int *)0x0;
      piVar5 = (int *)0x1;
      piVar2 = (int *)0x2c657883;
      unaff_r6 = piVar7;
    }
    *unaff_r7 = (int)piVar5;
    uVar9 = FUN_0c138714();
    iVar4 = *unaff_r7;
  }
  iVar1 = (int)uVar9;
  iVar8 = *(int *)(unaff_r11 + 0x20);
  if (iVar8 != 0) {
    if ((piVar7 == (int *)0x0) && (iVar1 == 0)) {
      if (iVar4 == 0) {
        if (unaff_r6 != (int *)0x0) {
          if (unaff_r8 == 0x271f) {
            uVar3 = *(undefined4 *)(unaff_r7[1] + 0x50);
            uVar6 = *(undefined4 *)(unaff_r7[1] + 0x54);
          }
          else {
            uVar3 = 0xffffffff;
            uVar6 = 0xffffffff;
          }
          iVar8 = hide_snapshot(piVar2,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6);
          if (iVar8 == 0) {
            iVar1 = 0x1b;
          }
          else {
            iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ce);
          }
          goto LAB_0c13dca0;
        }
        iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ef);
      }
      else {
        iVar1 = func_0x0c1433c6(0x200bd80c,0x2c6578b9);
      }
    }
    iVar8 = 0;
  }
LAB_0c13dca0:
  unaff_r7[1] = iVar1;
  func_0x0c070790(iVar8);
  return unaff_r7[1];
}


