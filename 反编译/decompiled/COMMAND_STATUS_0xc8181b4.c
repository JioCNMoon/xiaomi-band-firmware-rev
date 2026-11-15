/* COMMAND_STATUS @ 0xc8181b4 */

void COMMAND_STATUS(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int unaff_r8;
  undefined4 *puVar7;
  
  func_0x0c6888b8(param_1,param_1 << 4);
  if ((int)((uint)*(byte *)(unaff_r8 + 0x3c) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r8 + 0x44),*(uint *)(unaff_r8 + 0x3c) & 0xfffffffe);
  }
  piVar3 = *(int **)(unaff_r8 + 0x38);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c15cab4(piVar3);
  }
  puVar7 = *(undefined4 **)(unaff_r8 + 0x28);
  if (puVar7 != (undefined4 *)0x0) {
    puVar6 = *(undefined4 **)(unaff_r8 + 0x2c);
    if (puVar7 != puVar6) {
      do {
        puVar6 = puVar6 + -1;
        piVar3 = (int *)*puVar6;
        *puVar6 = 0;
        if (piVar3 != (int *)0x0) {
          iVar2 = *piVar3;
          while (iVar2 != 0) {
            if (piVar3[2] == iVar2) {
              *(undefined4 *)(iVar2 + 4) = 0;
              break;
            }
            iVar2 = *(int *)(iVar2 + 8);
            func_0x0c13904c();
            *piVar3 = iVar2;
          }
          if (piVar3[4] != 0) {
            func_0x0c6888b8(piVar3[4],1);
          }
          func_0x0c6888b8(piVar3,0x14);
        }
      } while (puVar7 != puVar6);
      puVar6 = *(undefined4 **)(unaff_r8 + 0x28);
    }
    *(undefined4 **)(unaff_r8 + 0x2c) = puVar7;
    func_0x0c6888b8(puVar6,*(int *)(unaff_r8 + 0x30) - (int)puVar6);
  }
  puVar5 = *(uint **)(unaff_r8 + 0x1c);
  if (puVar5 != (uint *)0x0) {
    puVar4 = *(uint **)(unaff_r8 + 0x20);
    if (puVar5 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar5 == puVar1) goto LAB_0c81817a;
        }
        func_0x0c6888b8(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar5 != puVar1);
LAB_0c81817a:
      puVar4 = *(uint **)(unaff_r8 + 0x1c);
    }
    *(uint **)(unaff_r8 + 0x20) = puVar5;
    func_0x0c6888b8(puVar4,*(int *)(unaff_r8 + 0x24) - (int)puVar4);
  }
  if (*(int *)(unaff_r8 + 0x14) != 0) {
    func_0x0c818bac();
  }
  return;
}

