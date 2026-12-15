// FUN_0c6451a4 @ 0xc6451a4  (thumb)

void FUN_0c6451a4(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iStack_24;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if ((iVar1 != 0) && (param_2 < 4)) {
    iStack_24 = 0;
    (**(code **)(iVar1 + 0x54))(iVar1,&iStack_24);
    if ((iStack_24 != 0) &&
       ((puVar8 = (undefined4 *)(iStack_24 + param_2 * 4), *(int *)(iStack_24 + param_2 * 4) != 0 &&
        (piVar2 = (int *)FUN_0c861b2c(), piVar2 != (int *)0x0)))) {
      for (piVar7 = (int *)*piVar2; piVar2 != piVar7; piVar7 = (int *)*piVar7) {
        iVar1 = func_0x0c597140(*puVar8,piVar7 + 2);
        if (iVar1 == 0) {
          iVar1 = FUN_0c20010c();
          if (iVar1 == 0) {
            return;
          }
          iVar3 = FUN_0c1ffbe0(iVar1,0x2cc52ae8,piVar7 + 2);
          if (iVar3 == 0) {
LAB_0c645276:
            FUN_0c1feff0(iVar1);
            return;
          }
          if (*(char *)(param_1 + 0x7f8) != '\0') {
            iVar3 = FUN_0c644ea8(param_1,1);
            if (iVar3 == 0) goto LAB_0c645276;
            *(undefined4 *)(param_1 + 0x7fc) = 0;
            *(undefined1 *)(param_1 + 0x7fa) = 1;
          }
          iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc527b0,0x2cc52af4,iVar1);
          uVar4 = FUN_0c1ff808(iVar1,0x2cc52b0c);
          iVar5 = FUN_0c1ff808(iVar1,0x2cc52b18);
          if (((iVar3 != 0) && (iVar6 = FUN_0c200248(uVar4), iVar6 != 0)) &&
             (iVar6 = FUN_0c200298(iVar5), iVar6 != 0)) {
            uVar4 = *(undefined4 *)(iVar5 + 0x20);
            uVar9 = *(undefined4 *)(iVar5 + 0x24);
            iVar6 = FUN_0ca9d8dc(uVar4,uVar9,0,0x3ff00000);
            if ((iVar6 != 0) || (iVar6 = FUN_0ca9d8dc(uVar4,uVar9,0,0x40000000), iVar6 != 0)) {
              if (*(int *)(iVar5 + 0x18) == 1 && *(int *)(iVar5 + 0x1c) == 0) {
                uVar4 = 0x52;
              }
              else {
                uVar4 = 0;
              }
              goto LAB_0c645248;
            }
          }
          iVar3 = 0;
          uVar4 = 0;
LAB_0c645248:
          FUN_0c1feff0(iVar1);
          FUN_0c6450d8(param_1,iVar3,uVar4);
          return;
        }
      }
    }
  }
  return;
}


