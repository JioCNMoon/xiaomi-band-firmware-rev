//  @ 0xc341550  (thumb)

void FUN_0c341550(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  if (param_1 != 9) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6fdb78;
LAB_0c341566:
    func_0x0c06b0e8(3,uVar3);
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6fdbaa;
    goto LAB_0c341566;
  }
  iVar1 = func_0x0c339a68(param_2[1],param_2,9);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c3415ba;
    uVar4 = 0x2c6fdbd0;
    goto code_r0x0c341596;
  }
  switch(*param_2) {
  case 0:
    if ((*(undefined4 **)(iVar1 + 0x14) != (undefined4 *)0x0) &&
       (pcVar5 = (code *)**(undefined4 **)(iVar1 + 0x14), pcVar5 != (code *)0x0)) {
      (*pcVar5)(*(undefined4 *)(iVar1 + 0x18));
      goto LAB_0c3415ba;
    }
    iVar1 = FUN_0c3413d0(3,*(undefined4 *)(param_2 + 8));
    if (iVar1 == 0) goto LAB_0c3415ba;
    uVar4 = 0x2c6fdbf9;
    break;
  case 1:
    if ((*(int *)(iVar1 + 0x14) != 0) &&
       (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 != (code *)0x0)) {
      (*pcVar5)(*(undefined4 *)(iVar1 + 0x18),*(undefined1 *)(iVar1 + 8));
      goto LAB_0c3415ba;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c3415ba;
    uVar4 = 0x2c6fdc21;
    break;
  case 2:
    if ((*(int *)(iVar1 + 0x14) == 0) ||
       (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc), pcVar5 == (code *)0x0)) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c6fdc49,0x2c7049b0);
      }
    }
    else {
      (*pcVar5)(*(undefined4 *)(iVar1 + 0x18));
    }
    func_0x0c339a88(iVar1);
  case 3:
    goto LAB_0c3415ba;
  default:
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) goto LAB_0c3415ba;
    uVar3 = 4;
    uVar4 = 0x2c6fdc71;
    goto LAB_0c341598;
  }
code_r0x0c341596:
  uVar3 = 3;
LAB_0c341598:
  func_0x0c06b0e8(uVar3,uVar4);
LAB_0c3415ba:
  if (*(int *)(param_2 + 4) != 0) {
    func_0x0c070790(*(undefined4 *)(param_2 + 8));
  }
  func_0x0c070790(param_2);
  return;
}


