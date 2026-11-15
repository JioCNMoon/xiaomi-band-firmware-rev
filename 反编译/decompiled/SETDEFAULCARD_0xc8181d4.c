/* SETDEFAULCARD @ 0xc8181d4 */

void SETDEFAULCARD(void)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *unaff_r4;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int unaff_r8;
  undefined4 *puVar7;
  
  (**(code **)(*unaff_r4 + 8))();
  func_0x0c15cab4();
  puVar7 = *(undefined4 **)(unaff_r8 + 0x28);
  if (puVar7 != (undefined4 *)0x0) {
    puVar6 = *(undefined4 **)(unaff_r8 + 0x2c);
    if (puVar7 != puVar6) {
      do {
        puVar6 = puVar6 + -1;
        piVar4 = (int *)*puVar6;
        *puVar6 = 0;
        if (piVar4 != (int *)0x0) {
          iVar2 = *piVar4;
          while (iVar2 != 0) {
            if (piVar4[2] == iVar2) {
              *(undefined4 *)(iVar2 + 4) = 0;
              break;
            }
            iVar2 = *(int *)(iVar2 + 8);
            func_0x0c13904c();
            *piVar4 = iVar2;
          }
          if (piVar4[4] != 0) {
            func_0x0c6888b8(piVar4[4],1);
          }
          func_0x0c6888b8(piVar4,0x14);
        }
      } while (puVar7 != puVar6);
      puVar6 = *(undefined4 **)(unaff_r8 + 0x28);
    }
    *(undefined4 **)(unaff_r8 + 0x2c) = puVar7;
    func_0x0c6888b8(puVar6,*(int *)(unaff_r8 + 0x30) - (int)puVar6);
  }
  puVar5 = *(uint **)(unaff_r8 + 0x1c);
  if (puVar5 != (uint *)0x0) {
    puVar3 = *(uint **)(unaff_r8 + 0x20);
    if (puVar5 != puVar3) {
      do {
        while (puVar1 = puVar3 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          func_0x0c6888b8(puVar3[-1],*puVar1 & 0xfffffffe);
          puVar3 = puVar1;
          if (puVar5 == puVar1) goto LAB_0c81817a;
        }
        puVar3 = puVar1;
      } while (puVar5 != puVar1);
LAB_0c81817a:
      puVar3 = *(uint **)(unaff_r8 + 0x1c);
    }
    *(uint **)(unaff_r8 + 0x20) = puVar5;
    func_0x0c6888b8(puVar3,*(int *)(unaff_r8 + 0x24) - (int)puVar3);
  }
  if (*(int *)(unaff_r8 + 0x14) != 0) {
    func_0x0c818bac();
  }
  return;
}

