// FUN_0c724b30 @ 0xc724b30  (thumb)

undefined8
FUN_0c724b30(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,ushort param_5,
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
  int iVar10;
  undefined4 uVar11;
  
  uVar7 = (uint)param_5;
  uVar11 = param_4;
  uVar2 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc29d9c,param_2,uVar7);
  }
  iVar10 = *(int *)(param_1 + 0x38);
  if (((iVar10 == 0) || (*(int *)(iVar10 + 0x2e8) == 0)) ||
     (piVar3 = (int *)hidd_receive_report_cb(uVar7 + 0x18), piVar3 == (int *)0x0)) {
    return 0;
  }
  *(undefined1 *)((int)piVar3 + 9) = param_3;
  piVar3[3] = param_6;
  *(ushort *)(piVar3 + 5) = param_5;
  piVar3[4] = param_7;
  *(char *)(piVar3 + 2) = (char)param_2;
  func_0x0c4c8db0((int)piVar3 + 0x16,param_4,uVar7,param_7,uVar11);
  piVar6 = *(int **)(iVar10 + 0x2e8);
  piVar9 = (int *)piVar6[1];
  piVar1 = (int *)piVar9[1];
  if (piVar6 != piVar9) {
    do {
      piVar8 = piVar1;
      iVar4 = FUN_0c716c34(param_2);
      iVar5 = FUN_0c716c34((char)piVar9[2]);
      if (iVar5 < iVar4) {
        *piVar3 = *piVar9;
        piVar3[1] = (int)piVar9;
        *(int **)(*piVar9 + 4) = piVar3;
        *piVar9 = (int)piVar3;
        goto LAB_0c724bbc;
      }
      piVar6 = *(int **)(iVar10 + 0x2e8);
      piVar1 = (int *)piVar8[1];
      piVar9 = piVar8;
    } while (piVar8 != piVar6);
  }
  *piVar3 = *piVar6;
  piVar3[1] = (int)piVar6;
  *(int **)(*piVar6 + 4) = piVar3;
  *piVar6 = (int)piVar3;
LAB_0c724bbc:
  FUN_0c724740(param_1);
  return 1;
}


