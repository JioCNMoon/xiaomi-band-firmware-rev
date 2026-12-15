// FUN_0c485970 @ 0xc485970  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c41f428) */
/* WARNING: Removing unreachable block (ram,0x0c41f4b4) */
/* WARNING: Removing unreachable block (ram,0x0c41f4bc) */
/* WARNING: Removing unreachable block (ram,0x0c41f430) */
/* WARNING: Removing unreachable block (ram,0x0c41f4d2) */
/* WARNING: Removing unreachable block (ram,0x0c41f460) */

void FUN_0c485970(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c43edd8(param_1,2);
  uVar6 = *(undefined4 *)(param_1 + 8);
  if ((*(char *)(param_1 + 0xbc) == '\0') || (*(char *)(param_1 + 0xbd) != '\0')) {
    iVar2 = func_0x0c596060();
    iVar3 = func_0x0c596ae8(uVar6);
  }
  else {
    iVar2 = func_0x0c5960f0(uVar6);
    iVar3 = func_0x0c596c40(uVar6);
  }
  if (iVar1 < iVar3) {
    *(undefined1 *)(param_1 + 0xe3) = 0;
  }
  else if (*(char *)(param_1 + 0xe3) == '\0') {
    *(undefined1 *)(param_1 + 0xe3) = 1;
    FUN_0c41f368(param_1,1,0x20000,0);
  }
  if (iVar1 < iVar2) {
    *(undefined1 *)(param_1 + 0xe2) = 0;
    return;
  }
  if (*(char *)(param_1 + 0xe2) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xe2) = 1;
  uVar5 = *(uint *)(param_1 + 0x48);
  if (uVar5 != 0) {
    uVar7 = uVar5 - 1;
    uVar8 = 0x353f81e1;
    if ((uVar5 & uVar7) == 0) {
      uVar8 = uVar7 & 0x353f81e1;
    }
    else if (uVar5 < 0x353f81e2) {
      uVar8 = 0x353f81e1 - uVar5 * (0x353f81e1 / uVar5);
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar5 & uVar7) == 0) {
        do {
          if (piVar4[1] == 0x353f81e1) {
            if (piVar4[3] == 0 && piVar4[2] == 0x40000) {
LAB_0c41f40a:
              uStack_30 = 0x40000;
              uStack_2c = 0;
              uStack_28 = 0;
              uStack_24 = 0;
              (*(code *)piVar4[6])(param_1,&uStack_30);
              return;
            }
          }
          else if (uVar8 != (uVar7 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar7 = piVar4[1];
        if (uVar7 == 0x353f81e1) goto LAB_0c41f3fa;
        while( true ) {
          if (uVar5 <= uVar7) {
            uVar7 = uVar7 - uVar5 * (uVar7 / uVar5);
          }
          if (uVar8 != uVar7) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
            uVar7 = piVar4[1];
            if (uVar7 != 0x353f81e1) break;
LAB_0c41f3fa:
            if (piVar4[3] == 0 && piVar4[2] == 0x40000) goto LAB_0c41f40a;
          }
        }
      }
    }
  }
  return;
}


