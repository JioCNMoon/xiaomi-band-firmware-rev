// miwear_sar_tx_rcvr_handler @ 0xc4da098  (thumb)

undefined8
miwear_sar_tx_rcvr_handler
          (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,ushort param_5,
          int param_6,int param_7)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  
  uVar7 = (uint)param_5;
  uVar2 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b94cc,param_2,uVar7);
  }
  if ((*(int *)(param_1 + 800) == 0) ||
     (piVar3 = (int *)hula_hoop(uVar7 + 0x18), piVar3 == (int *)0x0)) {
    return 0;
  }
  *(undefined1 *)((int)piVar3 + 9) = param_3;
  piVar3[3] = param_6;
  *(ushort *)(piVar3 + 5) = param_5;
  piVar3[4] = param_7;
  *(char *)(piVar3 + 2) = (char)param_2;
  func_0x0c4349f0((int)piVar3 + 0x16,param_4,uVar7);
  piVar6 = *(int **)(param_1 + 800);
  piVar9 = (int *)piVar6[1];
  piVar1 = (int *)piVar9[1];
  if (piVar6 != piVar9) {
    do {
      piVar8 = piVar1;
      iVar4 = FUN_0c4cc40c(param_2);
      iVar5 = FUN_0c4cc40c((char)piVar9[2]);
      if (iVar5 < iVar4) {
        *piVar3 = *piVar9;
        piVar3[1] = (int)piVar9;
        *(int **)(*piVar9 + 4) = piVar3;
        *piVar9 = (int)piVar3;
        goto LAB_0c4da11e;
      }
      piVar6 = *(int **)(param_1 + 800);
      piVar1 = (int *)piVar8[1];
      piVar9 = piVar8;
    } while (piVar8 != piVar6);
  }
  *piVar3 = *piVar6;
  piVar3[1] = (int)piVar6;
  *(int **)(*piVar6 + 4) = piVar3;
  *piVar6 = (int)piVar3;
LAB_0c4da11e:
  FUN_0c4d9cb0(param_1);
  return 1;
}


