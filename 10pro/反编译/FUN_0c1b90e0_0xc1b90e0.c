// FUN_0c1b90e0 @ 0xc1b90e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1b92cc) */
/* WARNING: Removing unreachable block (ram,0x0c1b91e4) */
/* WARNING: Removing unreachable block (ram,0x0c1b92be) */
/* WARNING: Removing unreachable block (ram,0x0c1b91aa) */
/* WARNING: Removing unreachable block (ram,0x0c1b91ca) */
/* WARNING: Removing unreachable block (ram,0x0c1b922a) */
/* WARNING: Removing unreachable block (ram,0x0c1b9230) */
/* WARNING: Removing unreachable block (ram,0x0c1b91b4) */
/* WARNING: Removing unreachable block (ram,0x0c1b92c6) */
/* WARNING: Removing unreachable block (ram,0x0c1b91ba) */
/* WARNING: Removing unreachable block (ram,0x0c1b91ce) */

uint FUN_0c1b90e0(uint param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int *unaff_r4;
  uint unaff_r5;
  char unaff_r6;
  undefined8 uVar10;
  
  piVar4 = *(int **)(param_2 + 0x48);
  uVar3 = param_1;
  if (piVar4 != (int *)0x0) {
    piVar2 = *(int **)(param_2 + 100);
    if (piVar2 == (int *)0x0) {
      iVar5 = FUN_0c124180(0x2cb3a3ec,0x4b1f);
      if (unaff_r5 + 0xb < 0x12) {
        if (unaff_r5 != 0) {
          if (unaff_r5 < 0xfffffff5) {
            return 0;
          }
          iVar8 = *unaff_r4;
          *unaff_r4 = iVar8 + -1;
          if (0 < iVar8 + -1) {
            return 0;
          }
          FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),unaff_r5 + 0xb,unaff_r4,unaff_r5);
          return 0;
        }
        uVar10 = FUN_0c67ddd8(unaff_r4);
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        unaff_r4 = (int *)uVar10;
      }
      else {
        iVar5 = unaff_r5 + 0x7ff8000c;
      }
      if (unaff_r6 != '\0') {
        iVar8 = FUN_0c67e3e0(piVar2,0x8c139548,unaff_r4,iVar5);
        if (iVar8 == 0) {
          if (unaff_r6 == '\x02') {
            uVar3 = FUN_0c67e37c(piVar2,0x8c139548,unaff_r4,iVar5);
            if (uVar3 != 0) {
              uVar3 = 1;
            }
          }
          else {
            uVar3 = (uint)(iVar5 == -0x73ec6ab8 && piVar2 == unaff_r4);
          }
        }
        else {
          iVar8 = FUN_0c67e3e0(piVar2,0x8c139548,piVar2,0x8c139548);
          iVar5 = FUN_0c67e3e0(unaff_r4,iVar5,unaff_r4,iVar5);
          bVar9 = iVar8 == 0;
          if (iVar5 != 0) {
            bVar9 = !bVar9;
          }
          uVar3 = (uint)bVar9;
        }
        return uVar3;
      }
      uVar3 = FUN_0c67e37c();
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    if (piVar4 < piVar2) {
      do {
        piVar6 = (int *)*piVar4;
        puVar1 = (uint *)(piVar4 + 1);
        piVar4 = piVar4 + 2;
        if (0xfffffff4 < *puVar1) {
          iVar5 = *piVar6 + -1;
          *piVar6 = iVar5;
          if (iVar5 < 1) {
            FUN_0c1b81e0(param_1);
          }
          piVar2 = *(int **)(param_2 + 100);
        }
      } while (piVar4 < piVar2);
      piVar4 = *(int **)(param_2 + 0x48);
    }
    uVar3 = (**(code **)(param_1 + 4))(param_1 + 0x10,piVar4);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if ((*(uint *)(param_2 + 0x44) < 0xfffffff5) ||
     (iVar5 = **(int **)(param_2 + 0x40) + -1, **(int **)(param_2 + 0x40) = iVar5, 0 < iVar5)) {
    piVar4 = *(int **)(param_2 + 0x10);
    uVar7 = *(uint *)(param_2 + 0x14);
  }
  else {
    uVar3 = FUN_0c1b81e0(param_1);
    piVar4 = *(int **)(param_2 + 0x10);
    uVar7 = *(uint *)(param_2 + 0x14);
  }
  if ((0xfffffff4 < uVar7) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
    uVar3 = FUN_0c1b81e0(param_1);
    return uVar3;
  }
  return uVar3;
}


