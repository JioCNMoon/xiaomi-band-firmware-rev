// FUN_0c9a02dc @ 0xc9a02dc  (thumb)

void FUN_0c9a02dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x70)) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar1 + iVar5 * 4);
        iVar7 = iVar5 * 4;
        iVar8 = *(int *)(iVar1 + 0x28);
        if (iVar8 == 0) {
          pcVar3 = *(code **)(iVar1 + 0x10);
          if (pcVar3 == (code *)0x0) {
            func_0x0ca008d0(iVar1);
          }
          else {
LAB_0c9a0388:
            (*pcVar3)(iVar1,*(undefined4 *)(iVar1 + 0x24));
            func_0x0ca008d0(*(undefined4 *)(*(int *)(param_1 + 0x68) + iVar7));
            if (iVar8 != 0) {
              func_0x0ca008e8(iVar8);
            }
          }
        }
        else {
          pcVar3 = *(code **)(iVar1 + 4);
          if (pcVar3 == (code *)0x0) {
LAB_0c9a0384:
            pcVar3 = *(code **)(iVar1 + 0x10);
            if (pcVar3 != (code *)0x0) goto LAB_0c9a0388;
          }
          else {
            iVar2 = iVar8;
            if ((*(char *)(iVar1 + 0x2c) != '\0') &&
               (pcVar4 = *(code **)(iVar1 + 8), pcVar4 != (code *)0x0)) {
              (*pcVar4)(iVar8,*(undefined4 *)(iVar1 + 0x24),0,pcVar4,param_4);
              pcVar3 = *(code **)(iVar1 + 4);
              *(undefined1 *)(iVar1 + 0x2c) = 0;
              iVar2 = *(int *)(iVar1 + 0x28);
            }
            (*pcVar3)(iVar2,*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0;
            uVar6 = *(undefined4 *)(iVar1 + 0x28);
            func_0x0ca00d38(uVar6);
            func_0x0ca00200(uVar6);
            FUN_0c9882bc(uVar6);
            func_0x0ca00540(uVar6,0x10);
            func_0x0ca003b0(uVar6,0x20000064);
            func_0x0ca00f90(uVar6,0);
            *(undefined4 *)(iVar1 + 0x28) = 0;
            iVar1 = *(int *)(*(int *)(param_1 + 0x68) + iVar7);
            if (iVar1 != 0) goto LAB_0c9a0384;
          }
          func_0x0ca008d0(iVar1);
          func_0x0ca008e8(iVar8);
        }
        iVar5 = iVar5 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar7) = 0;
        iVar1 = *(int *)(param_1 + 0x68);
      } while (iVar5 < *(int *)(param_1 + 0x70));
    }
    func_0x0ca008d0();
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}


